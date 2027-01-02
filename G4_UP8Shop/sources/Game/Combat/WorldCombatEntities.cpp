#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "Game/Combat/WorldCombatEntities.h"

#include <cfloat>
#include <cstring>

extern "C" {
float *g4r_8e48e0(float *g4p_a1, const void *g4p_a2);
float *g4r_8e47e0(float *g4p_a1, const void *g4p_a2);
int32_t g4r_643bb0(void *g4p_g4x0, int32_t g4p_a2);
}

namespace {

static uint32_t *GetGameObjectManagerSingleton()
{
    if (byte_20D4A50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50)) != 0)
    {
        sub_5B3AF0(&dword_20D4A60);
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
        sub_8DF400(&outVec, &found);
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
    sub_8E58E0(this);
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
            &m_coverVehicle,
            reinterpret_cast<uint8_t *>(m_coverVehicle.ptr) + 16);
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
    g4r_8e48e0(&out.x, this);
    return out;
}

// Binary VA: 0x8e47e0 (sret, g4r)
G4Vec3f CoverObject::GetFront() const
{
    G4Vec3f out{0.0f, 0.0f, 0.0f};
    g4r_8e47e0(&out.x, this);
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
    sub_91B470(this);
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
            &m_owner,
            reinterpret_cast<uint8_t *>(m_owner.ptr) + 16);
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
    sub_6235D0(this);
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
    sub_623B20(this);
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
    g4r_643bb0(this, dt);
}

// Binary VA: 0x64bf30
void Cannonball::grabSceneNode(bool /*load*/)
{
    sub_64B050(this);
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
#include "Game/CoreStates/PropertyAndPhysicsQuery.h"
#include "Core/Utils/G4SecureInt32.h"
#include "GrapherLegacyDecls.h"
#include "Game/Character/WantedLevelManager.h"
#include "GlfLegacyDecls.h"
#include "GlitchColladaLegacyDecls.h"
#include "Game/Rendering/GameColladaFactories.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchSceneLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "Game/Vehicle/TU04_VehicleCollisionEffects.h"
#include "Game/CoreStates/CoreSubManagers.h"
#include "Game/CoreStates/CoreUtilDebugTweaker.h"
#include "Game/CoreStates/GameStates.h"
#include "Game/CoreStates/StateBase.h"
#include "Game/Online/LargeCoreManagers.h"
#include "Game/Rendering/WorldAndRenderManagers.h"
#include "Game/Weapon/Projectile.h"
#include "Game/Weapon/Weapon.h"
#include "Game/Weapon/WeaponBehaviors.h"
#include <cstddef>
#include <new>
extern "C" void g4r_647100(void);
extern "C" void g4r_6476c0(void);
extern "C" void g4r_648720(void);
extern "C" void g4r_648b10(void);
extern "C" void g4r_64b050(void);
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

// ============================================================================
// Extracted from TU04 (Stage 1 Wave 3A Commit 3A-1 Pure Move)
// ============================================================================

// ----------------------------------------------------------------------------
// Function: sub_61ED30  (binary VA: 0x61ed30)
// Original: sub_61ED30
// ----------------------------------------------------------------------------
void *sub_61ED30(void *a1_raw, int a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint32_t *)(a1 + 8) += a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_61F220  (binary VA: 0x61f220)
// Original: sub_61F220
// ----------------------------------------------------------------------------
int sub_61F220(uint32_t *a1, uint32_t *a2)
{
  reinterpret_cast<Cannonball *>(a1)->Cannonball::CopyFromTemplate(reinterpret_cast<const Cannonball *>(a2));
  return static_cast<int>(a2[44]);
}

// ----------------------------------------------------------------------------
// Function: sub_61F290  (binary VA: 0x61f290)
// Original: sub_61F290
// ----------------------------------------------------------------------------
uint32_t * sub_61F290(int a1, uint32_t *a2)
{
  auto *self = reinterpret_cast<Arrow *>(static_cast<uintptr_t>(a1));
  self->Arrow::CopyFromTemplate(reinterpret_cast<const Arrow *>(a2));
  return reinterpret_cast<uint32_t *>(&self->m_boundingBoxes[15].minEdge);
}

// ----------------------------------------------------------------------------
// Function: sub_61F620  (binary VA: 0x61f620)
// Original: sub_61F620
// ----------------------------------------------------------------------------
int sub_61F620(int a1)
{
  return sub_61F630(a1 - 12);
}

// ----------------------------------------------------------------------------
// Function: sub_61F630  (binary VA: 0x61f630)
// Original: sub_61F630
// ----------------------------------------------------------------------------
int sub_61F630(uint32_t *a1)
{
  reinterpret_cast<Cannonball *>(a1)->Cannonball::~Cannonball();
  return static_cast<int>(reinterpret_cast<uintptr_t>(&off_204A768));
}

// ----------------------------------------------------------------------------
// Function: sub_61F6B0  (binary VA: 0x61f6b0)
// Original: sub_61F6B0
// ----------------------------------------------------------------------------
int sub_61F6B0(int a1)
{
  return sub_61F6C0(a1 - 12);
}

// ----------------------------------------------------------------------------
// Function: sub_61F6C0  (binary VA: 0x61f6c0)
// Original: sub_61F6C0
// ----------------------------------------------------------------------------
int sub_61F6C0(int a1)
{
  reinterpret_cast<Arrow *>(static_cast<uintptr_t>(a1))->Arrow::~Arrow();
  return static_cast<int>(reinterpret_cast<uintptr_t>(&off_204A768));
}

// ----------------------------------------------------------------------------
// Function: sub_61FBA0  (binary VA: 0x61fba0)
// Original: sub_61FBA0
// ----------------------------------------------------------------------------
void sub_61FBA0(int a1, int a2)
{
  reinterpret_cast<Arrow *>(static_cast<uintptr_t>(a1))->Arrow::Update(a2);
}

// ----------------------------------------------------------------------------
// Function: sub_621540  (binary VA: 0x621540)
// Original: sub_621540
// ----------------------------------------------------------------------------
int sub_621540(int a1)
{
  return ((sub_621550((void *)(a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_621550  (binary VA: 0x621550)
// Original: sub_621550
// ----------------------------------------------------------------------------
void sub_621550(char *a1)
{
  auto *self = reinterpret_cast<Arrow *>(a1);
  self->Arrow::~Arrow();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_6215C0  (binary VA: 0x6215c0)
// Original: sub_6215C0
// ----------------------------------------------------------------------------
int sub_6215C0(int a1)
{
  return ((sub_6215D0((void *)(a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6215D0  (binary VA: 0x6215d0)
// Original: sub_6215D0
// ----------------------------------------------------------------------------
void sub_6215D0(uint32_t *a1)
{
  auto *self = reinterpret_cast<Cannonball *>(a1);
  self->Cannonball::~Cannonball();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_6235D0  (binary VA: 0x6235d0)
// Original: Arrow::DeclareProperties
// ----------------------------------------------------------------------------
int sub_6235D0(const void *a1_ptr)
{
  auto *self = reinterpret_cast<Arrow *>(const_cast<void *>(a1_ptr));
  sub_C12D00(self);

  auto registerFloatProp = [self](const char *name, size_t fieldOffset, float defaultVal) {
    auto *prop = reinterpret_cast<uint32_t *>(
      static_cast<uintptr_t>(static_cast<uint32_t>(opNew(0x10u))));
    const char *symbolName = self->m_alwaysNeedSymbols ? name : "NonEmptyString";
    uint8_t allocDummy = 0;
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
    g4_std::string::construct_from_cstr(&prop[2], const_cast<char *>(symbolName), &allocDummy);
    prop[1] = static_cast<uint32_t>(fieldOffset);
    std::memcpy(&prop[3], &defaultVal, sizeof(float));
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A308));
    sub_A7A910(self, name, prop);
  };

  registerFloatProp("CenterOfMassPositionCoefficient", offsetof(Arrow, m_centerOfMassPosCoeff), 0.16f);
  registerFloatProp("HitGroundOffset", offsetof(Arrow, m_hitGroundOffset), 10.0f);
  registerFloatProp("HitVehicleOffset", offsetof(Arrow, m_hitVehicleOffset), 10.0f);
  registerFloatProp("ArrowVehiclePenetrating", offsetof(Arrow, m_arrowVehiclePenetrating), 20.0f);
  registerFloatProp("BodyRelativeCorrection", offsetof(Arrow, m_bodyRelativeCorrection), 0.7f);
  registerFloatProp("VehicleAbsoluteCorrection", offsetof(Arrow, m_vehicleAbsoluteCorrection), 10.0f);
  registerFloatProp("ArrowCapsulePenetrating", offsetof(Arrow, m_arrowCapsulePenetrating), 35.0f);
  registerFloatProp("ArrowMinBodyPenetrating", offsetof(Arrow, m_arrowMinBodyPenetrating), 5.0f);

  G4CowStringSlot emptyStr = { reinterpret_cast<char *>(&dword_213B814) };
  G4CowStringSlot defaultCopy;
  g4_std::string::construct_copy(&defaultCopy, &emptyStr);
  auto *pathProp = reinterpret_cast<uint32_t *>(
    static_cast<uintptr_t>(static_cast<uint32_t>(opNew(0x14u))));
  G4CowStringSlot valueCopy;
  g4_std::string::construct_copy(&valueCopy, &defaultCopy);
  const char *pathSymbol = self->m_alwaysNeedSymbols ? "BoundingBoxesBdaePath" : "NonEmptyString";
  uint8_t allocDummy = 0;
  pathProp[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
  g4_std::string::construct_from_cstr(&pathProp[2], const_cast<char *>(pathSymbol), &allocDummy);
  pathProp[1] = static_cast<uint32_t>(offsetof(Arrow, m_boundingBoxesBdaePath));
  pathProp[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A488));
  g4_std::string::construct_copy(&pathProp[3], &valueCopy);
  g4_std::string::Destroy(&valueCopy);
  pathProp[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A4C8));
  g4_std::string::construct_copy(&pathProp[4], &defaultCopy);
  sub_A7A910(self, "BoundingBoxesBdaePath", pathProp);
  g4_std::string::Destroy(&defaultCopy);
  g4_std::string::Destroy(&emptyStr);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_623B20  (binary VA: 0x623b20)
// Original: Cannonball::DeclareProperties
// ----------------------------------------------------------------------------
int sub_623B20(const void *a1_ptr)
{
  auto *self = reinterpret_cast<Cannonball *>(const_cast<void *>(a1_ptr));
  sub_C12D00(self);

  auto registerStringProp = [self](const char *name, size_t fieldOffset) {
    G4CowStringSlot emptyStr = { reinterpret_cast<char *>(&dword_213B814) };
    G4CowStringSlot defaultCopy;
    g4_std::string::construct_copy(&defaultCopy, &emptyStr);
    auto *prop = reinterpret_cast<uint32_t *>(
      static_cast<uintptr_t>(static_cast<uint32_t>(opNew(0x14u))));
    G4CowStringSlot valueCopy;
    g4_std::string::construct_copy(&valueCopy, &defaultCopy);
    const char *symbolName = self->m_alwaysNeedSymbols ? name : "NonEmptyString";
    uint8_t allocDummy = 0;
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
    g4_std::string::construct_from_cstr(&prop[2], const_cast<char *>(symbolName), &allocDummy);
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A488));
    prop[1] = static_cast<uint32_t>(fieldOffset);
    g4_std::string::construct_copy(&prop[3], &valueCopy);
    g4_std::string::Destroy(&valueCopy);
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A4C8));
    g4_std::string::construct_copy(&prop[4], &defaultCopy);
    sub_A7A910(self, name, prop);
    g4_std::string::Destroy(&defaultCopy);
    g4_std::string::Destroy(&emptyStr);
  };

  auto registerFloatProp = [self](const char *name, size_t fieldOffset, float defaultVal) {
    auto *prop = reinterpret_cast<uint32_t *>(
      static_cast<uintptr_t>(static_cast<uint32_t>(opNew(0x10u))));
    const char *symbolName = self->m_alwaysNeedSymbols ? name : "NonEmptyString";
    uint8_t allocDummy = 0;
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
    g4_std::string::construct_from_cstr(&prop[2], const_cast<char *>(symbolName), &allocDummy);
    prop[1] = static_cast<uint32_t>(fieldOffset);
    std::memcpy(&prop[3], &defaultVal, sizeof(float));
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A308));
    sub_A7A910(self, name, prop);
  };

  auto registerScalarProp = [self](const char *name, size_t fieldOffset, uint32_t defaultVal, const void *vtablePtr) {
    auto *prop = reinterpret_cast<uint32_t *>(
      static_cast<uintptr_t>(static_cast<uint32_t>(opNew(0x10u))));
    const char *symbolName = self->m_alwaysNeedSymbols ? name : "NonEmptyString";
    uint8_t allocDummy = 0;
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
    g4_std::string::construct_from_cstr(&prop[2], const_cast<char *>(symbolName), &allocDummy);
    prop[1] = static_cast<uint32_t>(fieldOffset);
    prop[3] = defaultVal;
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vtablePtr));
    sub_A7A910(self, name, prop);
  };

  registerStringProp("physicsFile", offsetof(Cannonball, m_physicsFile));
  registerFloatProp("restitution", offsetof(Cannonball, m_restitution), 0.5f);
  registerFloatProp("friction", offsetof(Cannonball, m_friction), 0.5f);
  registerFloatProp("collision_energy_soft", offsetof(Cannonball, m_collisionEnergySoft), 0.0f);
  registerFloatProp("collision_energy_hard", offsetof(Cannonball, m_collisionEnergyHard), 0.0f);
  registerScalarProp("soundSet", offsetof(Cannonball, m_soundSet), 0u, &off_204A188);
  registerFloatProp("mass", offsetof(Cannonball, m_mass), 0.0f);
  registerFloatProp("npc_mass", offsetof(Cannonball, m_npcMass), 0.0f);
  registerFloatProp("elasticity", offsetof(Cannonball, m_elasticity), 0.0f);
  registerFloatProp("energyAbsorbtion", offsetof(Cannonball, m_energyAbsorbtion), 0.0f);
  registerFloatProp("vfxMinEnergy", offsetof(Cannonball, m_vfxMinEnergy), 0.0f);
  registerStringProp("collisionSoftSound", offsetof(Cannonball, m_collisionSoftSound));
  registerStringProp("collisionHardsound", offsetof(Cannonball, m_collisionHardSound));
  registerFloatProp("maxAfterHitVelocity", offsetof(Cannonball, m_maxAfterHitVelocity), 2000.0f);
  registerFloatProp("speedReductionStep", offsetof(Cannonball, m_speedReductionStep), 2.0f);
  registerFloatProp("afterHitVelocitySameness", offsetof(Cannonball, m_afterHitVelocitySameness), 0.5f);
  registerScalarProp("timer", offsetof(Cannonball, m_timer), 0u, &off_204A3C8);
  registerFloatProp("force", offsetof(Cannonball, m_force), 0.0f);
  registerFloatProp("physicsInnerRadius", offsetof(Cannonball, m_physicsInnerRadius), 0.0f);
  registerFloatProp("physicsOuterRadius", offsetof(Cannonball, m_physicsOuterRadius), 0.0f);
  registerScalarProp("projectileOID", offsetof(Cannonball, m_projectileOID), 0u, &off_204A188);
  registerFloatProp("damage", offsetof(Cannonball, m_damage), 0.0f);
  registerFloatProp("AOEInnerRadius", offsetof(Cannonball, m_aoeInnerRadius), 0.0f);
  registerFloatProp("AOEOuterRadius", offsetof(Cannonball, m_aoeOuterRadius), 0.0f);

  auto *useAbilityProp = reinterpret_cast<uint32_t *>(
    static_cast<uintptr_t>(static_cast<uint32_t>(opNew(0x10u))));
  const char *useAbilitySymbol = self->m_alwaysNeedSymbols ? "useAbility" : "NonEmptyString";
  uint8_t allocDummy = 0;
  useAbilityProp[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
  g4_std::string::construct_from_cstr(&useAbilityProp[2], const_cast<char *>(useAbilitySymbol), &allocDummy);
  useAbilityProp[1] = static_cast<uint32_t>(offsetof(Cannonball, m_useAbility));
  *reinterpret_cast<uint8_t *>(&useAbilityProp[3]) = 0;
  useAbilityProp[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A448));
  return sub_A7A910(self, "useAbility", useAbilityProp);
}

// ----------------------------------------------------------------------------
// Function: sub_635F70  (binary VA: 0x635f70)
// Original: sub_635F70
// ----------------------------------------------------------------------------
uint32_t * sub_635F70(int a1, int a2)
{
  new (reinterpret_cast<Arrow *>(static_cast<uintptr_t>(a1))) Arrow(reinterpret_cast<const char *>(static_cast<uintptr_t>(a2)));
  return &dword_213B814;
}

// ----------------------------------------------------------------------------
// Function: sub_6363A0  (binary VA: 0x6363a0)
// Original: sub_6363A0
// ----------------------------------------------------------------------------
int sub_6363A0(int a1, glf::Self **a2)
{
  union {
    alignas(4) uint8_t _g4_raw[12];
    int _m0[2];
    struct { uint8_t _p[8]; uint8_t _m[4]; } _s1;
  } _g4_u0;
  int (&v3)[2] = _g4_u0._m0;
  uint8_t (&v4)[4] = _g4_u0._s1._m;

  sub_AB7AC0(v3, *a2);
  sub_C16270(a1, v3);
  sub_A6AA10(a1);
  sub_A7BB00(a1);
  sub_A7C410(a1, v3[1]);
  return ((g4_std::string::Destroy(v4)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6366B0  (binary VA: 0x6366b0)
// Original: sub_6366B0
// ----------------------------------------------------------------------------
int sub_6366B0(int a1, int a2)
{
  float down[3] = {0.0f, -1.0f, 0.0f};

  sub_654730(a1, a2 + 524, down);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_636710  (binary VA: 0x636710)
// Original: sub_636710
// ----------------------------------------------------------------------------
float * sub_636710(float *a1, float *a2)
{
  float v2; // xmm0_4
  float v4; // xmm4_4
  float v5; // xmm2_4
  float v6; // xmm1_4
  float v7; // xmm0_4
  float v8; // xmm3_4
  float v9; // xmm0_4
  float v10;
  alignas(8) float v11[6];

  v2 = a2[187] * a2[124];
  v11[3] = 0.0;
  v11[5] = 0.0;
  v10 = v2;
  v11[4] = -1.0;
  sub_654730(v11, a2 + 131, &v11[3]);
  v4 = a2[125];
  v5 = v11[0];
  v6 = v11[1];
  *a1 = v4;
  v7 = v2 * v11[2];
  v8 = a2[126];
  a1[1] = v8;
  v9 = v7 + a2[127];
  *a1 = (float)(v5 * v10) + v4;
  a1[1] = (float)(v6 * v10) + v8;
  a1[2] = v9;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6368E0  (binary VA: 0x6368e0)
// Original: sub_6368E0
// ----------------------------------------------------------------------------
int sub_6368E0(int a1, float *a2)
{
  float v3[6];

  v3[0] = 0.0;
  v3[2] = 0.0;
  v3[1] = -1.0;
  return sub_5EB5D0(a1 + 524, v3, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_636920  (binary VA: 0x636920)
// Original: sub_636920
// ----------------------------------------------------------------------------
float * sub_636920(float *a1, float *a2, float *a3, float a4, char a5)
{
  float *result;
  float v6; // xmm0_4
  float v7; // xmm3_4
  float v8; // xmm4_4
  float v9; // xmm1_4
  float v10; // xmm2_4
  float v11; // xmm6_4
  float v12; // xmm0_4
  float v13; // xmm6_4
  float v14; // xmm3_4
  float v15; // xmm1_4
  float v16; // xmm2_4
  float v17; // xmm1_4
  float v18;
  float v19;
  float v20;

  result = a1;
  v18 = a1[125];
  v19 = a1[126];
  v20 = a1[127];
  v6 = v19 - a3[1];
  v7 = a2[1];
  v8 = (float)(v6 * *a2) - (float)((float)(v18 - *a3) * v7);
  v9 = a2[2];
  v10 = (float)((float)(v18 - *a3) * v9) - (float)((float)(v20 - a3[2]) * *a2);
  v11 = (float)((float)(v20 - a3[2]) * v7) - (float)(v6 * v9);
  v12 = (float)(v10 * *a2) - (float)(v11 * v7);
  v13 = (float)(v11 * v9) - (float)(*a2 * v8);
  v14 = (float)(v7 * v8) - (float)(v9 * v10);
  if ( a5 == 0 )
  {
    v15 = (float)((float)(v13 * v13) + (float)(v14 * v14)) + (float)(v12 * v12);
    if ( v15 != 0.0 )
    {
      v16 = 1.0 / fsqrt(v15);
      v17 = (float)((float)((float)(v15 * v16) * v16) + -3.0) * (float)(v16 * -0.5);
      v14 = v14 * v17;
      v13 = v13 * v17;
      v12 = v12 * v17;
    }
  }
  a1[125] = (float)(v14 * a4) + v18;
  a1[126] = (float)(v13 * a4) + v19;
  a1[127] = (float)(v12 * a4) + v20;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_636A90  (binary VA: 0x636a90)
// Original: sub_636A90
// ----------------------------------------------------------------------------
float * sub_636A90(float *a1, float *a2, float *a3, float a4)
{
  float *result;
  float v5; // xmm6_4
  float v6; // xmm4_4
  float v7; // xmm5_4
  float v8; // xmm2_4
  float v9; // xmm3_4
  float v10; // xmm0_4
  float v11; // xmm0_4

  result = a1;
  v5 = a1[125];
  v6 = a1[126];
  v7 = a2[1];
  v8 = a1[127];
  v9 = a2[2];
  v10 = (float)((float)((float)(a3[1] - v6) * v7) + (float)((float)(*a3 - v5) * *a2))
      + (float)((float)(a3[2] - v8) * v9);
  if ( a4 > (float)-v10 )
  {
    v11 = v10 + a4;
    a1[125] = (float)(*a2 * v11) + v5;
    a1[126] = (float)(v7 * v11) + v6;
    a1[127] = (float)(v9 * v11) + v8;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_637360  (binary VA: 0x637360)
// Original: sub_637360
// ----------------------------------------------------------------------------
uint32_t * sub_637360(uint32_t *a1, int a2)
{
  new (reinterpret_cast<Cannonball *>(a1)) Cannonball(reinterpret_cast<const char *>(static_cast<uintptr_t>(a2)));
  return &dword_213B814;
}

// ----------------------------------------------------------------------------
// Function: sub_637420  (binary VA: 0x637420)
// Original: sub_637420
// ----------------------------------------------------------------------------
int sub_637420(int a1, glf::Self **a2)
{
  union {
    alignas(4) uint8_t _g4_raw[12];
    int _m0[2];
    struct { uint8_t _p[8]; uint8_t _m[4]; } _s1;
  } _g4_u0;
  int (&v3)[2] = _g4_u0._m0;
  uint8_t (&v4)[4] = _g4_u0._s1._m;

  sub_AB7AC0(v3, *a2);
  sub_C16270(a1, v3);
  sub_A6AA10(a1);
  sub_A7BB00(a1);
  sub_A7C410(a1, v3[1]);
  return ((g4_std::string::Destroy(v4)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_638E50  (binary VA: 0x638e50)
// Original: sub_638E50
// ----------------------------------------------------------------------------
uint32_t * sub_638E50(void **a1)
{
  int v1;
  uint32_t *result;
  int v3;
  int v4;
  void (*v5)(int, uint32_t **);
  uint32_t *v6;
  uint32_t *v7[4];

  if ( a1[293] != nullptr )
    opDelete(a1[293]);
  v1 = opNew(0x10u);
  *(uint8_t *)(v1 + 4) = 0;
  *(uint32_t *)(v1 + 8) = 0;
  *(uint32_t *)v1 = (uint32_t)(uintptr_t)(&off_204B828);
  a1[293] = (void *)v1;
  *(uint32_t *)(v1 + 12) = (uint32_t)(uintptr_t)(a1);
  result = (uint32_t *)(*((int (**)(void **))*a1 + 42))(a1);
  if ( result != nullptr )
  {
    v3 = sub_655B90();
    v4 = sub_5B9810(v3);
    v5 = *(void (**)(int, uint32_t **))(*(uint32_t *)v4 + 104);
    v6 = (uint32_t *)(*((int (**)(void **))*a1 + 42))(a1);
    sub_621930(v7, v6);
    v5(v4, v7);
    return sub_5EDFE0(v7);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6469C0  (binary VA: 0x6469c0)
// Original: Arrow::updateSceneNodeTransform
// ----------------------------------------------------------------------------
int sub_6469C0(float *a1)
{
  auto *self = reinterpret_cast<Arrow *>(a1);

  G4Vec3f pivotOffset;
  std::memcpy(&pivotOffset, &self->m_field1CC[6], sizeof(pivotOffset));

  G4Mat4f negPivotMat;
  std::memset(&negPivotMat, 0, sizeof(negPivotMat));
  negPivotMat.m[0] = 1.0f;
  negPivotMat.m[5] = 1.0f;
  negPivotMat.m[10] = 1.0f;
  negPivotMat.m[15] = 1.0f;
  negPivotMat.m[12] = -pivotOffset.x;
  negPivotMat.m[13] = -pivotOffset.y;
  negPivotMat.m[14] = -pivotOffset.z;

  float qx = self->m_quat20C.x;
  float qy = self->m_quat20C.y;
  float qz = self->m_quat20C.z;
  float qw = self->m_quat20C.w;

  float xx2 = (qx * qx) + (qx * qx);
  float negYy2 = -((qy * qy) + (qy * qy));
  float zz2 = (qz * qz) + (qz * qz);
  float xy2 = (qy * qx) + (qy * qx);
  float xz2 = (qx * qz) + (qx * qz);
  float yz2 = (qy * qz) + (qy * qz);
  float wx2 = (qx * qw) + (qx * qw);
  float wy2 = (qw * qy) + (qw * qy);
  float wz2 = (qz * qw) + (qz * qw);

  G4Mat4f rotMat;
  rotMat.m[0] = (negYy2 - zz2) + 1.0f;
  rotMat.m[1] = wz2 + xy2;
  rotMat.m[2] = xz2 - wy2;
  rotMat.m[3] = 0.0f;
  rotMat.m[4] = xy2 - wz2;
  rotMat.m[5] = 1.0f - (zz2 + xx2);
  rotMat.m[6] = wx2 + yz2;
  rotMat.m[7] = 0.0f;
  rotMat.m[8] = xz2 + wy2;
  rotMat.m[9] = yz2 - wx2;
  rotMat.m[10] = (negYy2 - xx2) + 1.0f;
  rotMat.m[11] = 0.0f;
  rotMat.m[12] = 0.0f;
  rotMat.m[13] = 0.0f;
  rotMat.m[14] = 0.0f;
  rotMat.m[15] = 1.0f;

  G4Mat4f rotPivotMat;
  sub_5F87C0(rotPivotMat.m, rotMat.m, negPivotMat.m);
  self->m_mat21C = rotPivotMat;

  G4Mat4f posMat;
  std::memset(&posMat, 0, sizeof(posMat));
  posMat.m[0] = 1.0f;
  posMat.m[5] = 1.0f;
  posMat.m[10] = 1.0f;
  posMat.m[15] = 1.0f;
  posMat.m[12] = self->m_currentPos.x;
  posMat.m[13] = self->m_currentPos.y;
  posMat.m[14] = self->m_currentPos.z;

  G4Mat4f worldMat;
  sub_5F87C0(worldMat.m, posMat.m, self->m_mat21C.m);
  self->m_mat21C = worldMat;

  auto *sceneNode = static_cast<glitch::scene::ISceneNode::Self *>(self->GetGlitchSceneNode());
  glitch::scene::ISceneNode::setAbsoluteTransformation(
    sceneNode,
    reinterpret_cast<const glitch::core::CMatrix4<float> *>(&self->m_mat21C));
  sceneNode = static_cast<glitch::scene::ISceneNode::Self *>(self->GetGlitchSceneNode());
  return static_cast<int>(reinterpret_cast<uintptr_t>(
    glitch::scene::ISceneNode::updateAbsolutePosition(sceneNode, true)));
}

// ----------------------------------------------------------------------------
// Function: sub_646F10  (binary VA: 0x646f10)
// Original: sub_646F10
// ----------------------------------------------------------------------------
int sub_646F10(int a1, int *a2)
{
  int v3;
  uint32_t *v4;
  int v5;
  uint32_t *v6;
  glitch::scene::ISceneNode::Self *v7;
  glitch::scene::ISceneNode::Self *v8;
  int result;
  void (*v10)(int, uint32_t **);
  union {
    alignas(4) uint8_t _g4_raw[80];
    uint32_t *_m0;
    struct { uint8_t _p[4]; uint32_t _m[19]; } _s1;
  } _g4_u0;
  uint32_t *&v11 = _g4_u0._m0;
  uint32_t (&v12)[19] = _g4_u0._s1._m;

  sub_6469C0((float *)a1);
  v3 = G4_VCALL<int>(a1, 168);
  v4 = (uint32_t *)G4_VCALL<int>(v3, 72);
  sub_622320(v12, v4);
  v5 = *a2;
  v10 = *(void (**)(int, uint32_t **))(*(uint32_t *)*a2 + 104);
  v6 = (uint32_t *)G4_VCALL<int>(a1, 168);
  sub_621930(&v11, v6);
  v10(v5, &v11);
  sub_5EDFE0(&v11);
  v7 = (glitch::scene::ISceneNode::Self *)G4_VCALL<int>(a1, 168);
  glitch::scene::ISceneNode::setAbsoluteTransformation(v7, (const glitch::core::CMatrix4<float> *)v12);
  v8 = (glitch::scene::ISceneNode::Self *)G4_VCALL<int>(a1, 168);
  result = (int)(uintptr_t)(glitch::scene::ISceneNode::updateAbsolutePosition(v8, true));
  *(uint8_t *)(a1 + 744) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_647010  (binary VA: 0x647010)
// Original: sub_647010
// ----------------------------------------------------------------------------
int sub_647010(int a1, int *a2)
{
  int v4;
  uint32_t *v5;
  int v6;
  uint32_t *v7;
  glitch::scene::ISceneNode::Self *v8;
  glitch::scene::ISceneNode::Self *v9;
  int result;
  void (*v11)(int, uint32_t **);
  union {
    alignas(4) uint8_t _g4_raw[80];
    uint32_t *_m0;
    struct { uint8_t _p[4]; uint32_t _m[19]; } _s1;
  } _g4_u0;
  uint32_t *&v12 = _g4_u0._m0;
  uint32_t (&v13)[19] = _g4_u0._s1._m;

  sub_6469C0((float *)a1);
  v4 = G4_VCALL<int>(a1, 168);
  v5 = (uint32_t *)G4_VCALL<int>(v4, 72);
  sub_622320(v13, v5);
  v6 = *a2;
  v11 = *(void (**)(int, uint32_t **))(*(uint32_t *)v6 + 104);
  v7 = (uint32_t *)G4_VCALL<int>(a1, 168);
  sub_621930(&v12, v7);
  v11(v6, &v12);
  sub_5EDFE0(&v12);
  v8 = (glitch::scene::ISceneNode::Self *)G4_VCALL<int>(a1, 168);
  glitch::scene::ISceneNode::setAbsoluteTransformation(v8, (const glitch::core::CMatrix4<float> *)v13);
  v9 = (glitch::scene::ISceneNode::Self *)G4_VCALL<int>(a1, 168);
  result = (int)(uintptr_t)(glitch::scene::ISceneNode::updateAbsolutePosition(v9, true));
  *(uint8_t *)(a1 + 744) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_647100  (binary VA: 0x647100)
// Original: sub_647100
// ----------------------------------------------------------------------------
uint32_t * sub_647100(int a1, float *a2, uint32_t *a3)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_647100)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_6476C0  (binary VA: 0x6476c0)
// Original: sub_6476C0
// ----------------------------------------------------------------------------
int sub_6476C0(int a1, float *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_6476c0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_648720  (binary VA: 0x648720)
// Original: sub_648720
// ----------------------------------------------------------------------------
int * sub_648720(int a1, int a2)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_648720)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_648B10  (binary VA: 0x648b10)
// Original: sub_648B10
// ----------------------------------------------------------------------------
int sub_648B10(int a1, float *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_648b10)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_64A950  (binary VA: 0x64a950)
// Original: sub_64A950
// ----------------------------------------------------------------------------
int sub_64A950(int a1, uint32_t *a2)
{
  alignas(16) uint32_t v3[16];
  alignas(16) float v4[32];
  alignas(16) float v5[19];

  *(uint8_t *)(a1 + 728) = 0;
  *(uint32_t *)(a1 + 540) = *a2;
  *(uint32_t *)(a1 + 544) = a2[1];
  *(uint32_t *)(a1 + 548) = a2[2];
  *(uint32_t *)(a1 + 552) = a2[3];
  *(uint32_t *)(a1 + 556) = a2[4];
  *(uint32_t *)(a1 + 560) = a2[5];
  *(uint32_t *)(a1 + 564) = a2[6];
  *(uint32_t *)(a1 + 568) = a2[7];
  *(uint32_t *)(a1 + 572) = a2[8];
  *(uint32_t *)(a1 + 576) = a2[9];
  *(uint32_t *)(a1 + 580) = a2[10];
  *(uint32_t *)(a1 + 584) = a2[11];
  *(uint32_t *)(a1 + 588) = a2[12];
  *(uint32_t *)(a1 + 592) = a2[13];
  *(uint32_t *)(a1 + 596) = a2[14];
  *(uint32_t *)(a1 + 600) = a2[15];
  memset(v3, 0, sizeof(v3));
  memset(v4, 0, 0x40u);
  v4[0] = 1.0;
  v4[5] = 1.0;
  v4[10] = 1.0;
  v4[15] = 1.0;
  v4[12] = *(float *)(a1 + 484);
  v4[13] = *(float *)(a1 + 488);
  v4[14] = *(float *)(a1 + 492);
  sub_5F87C0(v5, (float *)(a1 + 540), v4);
  std::memcpy(v3, v5, sizeof(v3));
  *(float *)(a1 + 500) = v5[12];
  *(uint32_t *)(a1 + 504) = v3[13];
  *(uint32_t *)(a1 + 508) = v3[14];
  sub_6544F0(a1 + 524, a1 + 540);
  return sub_6469C0((float *)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_64B050  (binary VA: 0x64b050)
// Original: sub_64B050
// ----------------------------------------------------------------------------
int sub_64B050(const void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_64b050)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_64BF30  (binary VA: 0x64bf30)
// Original: sub_64BF30
// ----------------------------------------------------------------------------
int sub_64BF30(int a1)
{
  reinterpret_cast<Cannonball *>(static_cast<uintptr_t>(a1))->Cannonball::grabSceneNode(false);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_64BF50  (binary VA: 0x64bf50)
// Original: Cannonball::Cannonball(const Cannonball&)
// ----------------------------------------------------------------------------
int sub_64BF50(int a1, int a2)
{
  auto *self = reinterpret_cast<Cannonball *>(static_cast<uintptr_t>(a1));
  auto *src = reinterpret_cast<const Cannonball *>(static_cast<uintptr_t>(a2));

  sub_C1A3E0(a1, static_cast<int>(reinterpret_cast<uintptr_t>("LevelObject")));
  *reinterpret_cast<uint32_t *>(self) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204BA48));
  *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(self) + 12) =
    static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204BBC4));

  self->m_physicsBody = nullptr;
  g4_std::string::construct_copy(&self->m_physicsFile, const_cast<G4CowStringSlot *>(&src->m_physicsFile));
  self->m_restitution = src->m_restitution;
  self->m_friction = src->m_friction;
  self->m_field1DC = src->m_field1DC;

  self->m_emitter.m_emitterId = -1;
  self->m_emitter.m_groupId = -1;
  for ( int i = 0; i < 5; ++i )
    self->m_emitter.m_data[i] = 0;
  self->m_emitter.m_vptr = const_cast<void *>(reinterpret_cast<const void *>(&off_208D8A8));

  self->m_collisionEnergySoft = src->m_collisionEnergySoft;
  self->m_collisionEnergyHard = src->m_collisionEnergyHard;
  self->m_soundSet = src->m_soundSet;
  self->m_mass = src->m_mass;
  self->m_npcMass = src->m_npcMass;
  self->m_elasticity = src->m_elasticity;
  self->m_collisionSoftSound.data = reinterpret_cast<char *>(&dword_213B814);
  self->m_collisionHardSound.data = reinterpret_cast<char *>(&dword_213B814);
  self->m_maxAfterHitVelocity = src->m_maxAfterHitVelocity;
  self->m_speedReductionStep = src->m_speedReductionStep;
  self->m_afterHitVelocitySameness = src->m_afterHitVelocitySameness;
  self->m_timer = src->m_timer;
  self->m_useAbility = src->m_useAbility;
  self->m_force = src->m_force;
  self->m_physicsInnerRadius = src->m_physicsInnerRadius;
  self->m_physicsOuterRadius = src->m_physicsOuterRadius;
  self->m_projectileOID = src->m_projectileOID;
  self->m_damage = src->m_damage;
  self->m_aoeInnerRadius = src->m_aoeInnerRadius;
  self->m_aoeOuterRadius = src->m_aoeOuterRadius;

  self->m_objManager = src->m_objManager;
  self->m_type = src->m_type;
  g4_std::string::assign_str(&self->m_id, const_cast<G4CowStringSlot *>(&src->m_id));
  self->m_flags = src->m_flags;

  uint32_t *clonedNodeRef = nullptr;
  auto *srcNode = static_cast<uint32_t *>(src->m_sceneNode);
  (*(void (**)(uint32_t **, int))(*srcNode + 224))(
    &clonedNodeRef,
    static_cast<int>(reinterpret_cast<uintptr_t>(srcNode)));

  uint32_t *newNode = nullptr;
  uint32_t *swapNode = clonedNodeRef;
  if ( clonedNodeRef != nullptr )
  {
    __sync_add_and_fetch(
      reinterpret_cast<volatile int32_t *>(
        reinterpret_cast<char *>(clonedNodeRef) + *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*clonedNodeRef - 16)) + 4),
      1u);
    newNode = swapNode;
  }
  auto *prevNode = static_cast<uint32_t *>(self->m_sceneNode);
  self->m_sceneNode = newNode;
  swapNode = prevNode;
  sub_5EDFE0(&swapNode);
  sub_5EDFE0(&clonedNodeRef);

  sub_64B050(self);
  if ( byte_20D4D70 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D70)) != 0 )
  {
    sub_5BEF40(&unk_20D4D80);
    _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D70));
    __cxa_atexit((void (*)(void *))sub_5BEE10, &unk_20D4D80, &unk_20D1280);
  }
  void *worldSceneMgr = (byte_20D4D84 == 0) ? &unk_20D4D80 : nullptr;
  int rootSceneNode = sub_5B9810(worldSceneMgr);
  auto addChildFn = *reinterpret_cast<void (**)(int, uint32_t **)>(
    static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(rootSceneNode)) + 104));
  auto *ownSceneNode = reinterpret_cast<uint32_t *>(const_cast<void *>(sub_C11040(self)));
  uint32_t *childRef = nullptr;
  sub_621930(reinterpret_cast<uint32_t *>(&childRef), ownSceneNode);
  addChildFn(rootSceneNode, &childRef);
  sub_5EDFE0(&childRef);
  return sub_C10F90(a1, 3, 1);
}

// ----------------------------------------------------------------------------
// Function: sub_653170  (binary VA: 0x653170)
// Original: sub_653170
// ----------------------------------------------------------------------------
int * sub_653170()
{
  return const_cast<int *>(static_cast<const int *>(Arrow::GetRttiStatic()));
}

// ----------------------------------------------------------------------------
// Function: sub_653190  (binary VA: 0x653190)
// Original: sub_653190
// ----------------------------------------------------------------------------
int sub_653190()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: nullsub_106  (binary VA: 0x6531a8)
// Original: nullsub_106
// ----------------------------------------------------------------------------
void nullsub_106()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_107  (binary VA: 0x6531b8)
// Original: nullsub_107
// ----------------------------------------------------------------------------
void nullsub_107()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_6531C0  (binary VA: 0x6531c0)
// Original: sub_6531C0
// ----------------------------------------------------------------------------
int sub_6531C0(uint8_t *a1)
{
  reinterpret_cast<Arrow *>(a1)->Arrow::OnReturnToPool();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6531F0  (binary VA: 0x6531f0)
// Original: sub_6531F0
// ----------------------------------------------------------------------------
int * sub_6531F0()
{
  return const_cast<int *>(static_cast<const int *>(Cannonball::GetRttiStatic()));
}

// ----------------------------------------------------------------------------
// Function: nullsub_108  (binary VA: 0x653218)
// Original: nullsub_108
// ----------------------------------------------------------------------------
void nullsub_108()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_109  (binary VA: 0x653228)
// Original: nullsub_109
// ----------------------------------------------------------------------------
void nullsub_109()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_653230  (binary VA: 0x653230)
// Original: sub_653230
// ----------------------------------------------------------------------------
int sub_653230(int a1)
{
  reinterpret_cast<Cannonball *>(static_cast<uintptr_t>(a1))->Cannonball::OnReturnToPool();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_653250  (binary VA: 0x653250)
// Original: sub_653250
// ----------------------------------------------------------------------------
int sub_653250(int a1)
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      reinterpret_cast<const Cannonball *>(static_cast<uintptr_t>(a1))->Cannonball::GetPhysicsBody()));
}

