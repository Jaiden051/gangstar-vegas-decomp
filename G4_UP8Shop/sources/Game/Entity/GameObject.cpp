#include "Core/Utils/DecompTypes.h"
#include "GlitchSceneLegacyDecls.h"
#include "VoxLegacyDecls.h"
#include "Game/Entity/GameObject.h"

#include <cstring>

extern "C" {
uint32_t *g4r_8ffeb0(int32_t g4p_a1);
void      g4r_8e3f30(uint32_t *g4p_a1);
}

void GameObject::VerifyLayout()
{
    static_assert(sizeof(GameObject) == 0x230, "GameObject size mismatch");
    static_assert(alignof(GameObject) == 4, "GameObject align mismatch");
    static_assert(offsetof(GameObject, m_skinMesh) == 0x1cc, "GameObject::m_skinMesh offset mismatch");
    static_assert(offsetof(GameObject, m_physicsBody) == 0x1d4, "GameObject::m_physicsBody offset mismatch");
    static_assert(offsetof(GameObject, m_physicsFile) == 0x1d8, "GameObject::m_physicsFile offset mismatch");
    static_assert(offsetof(GameObject, m_restitution) == 0x1dc, "GameObject::m_restitution offset mismatch");
    static_assert(offsetof(GameObject, m_visibilityDistance) == 0x1e4, "GameObject::m_visibilityDistance offset mismatch");
    static_assert(offsetof(GameObject, m_goFlags) == 0x1e8, "GameObject::m_goFlags offset mismatch");
    static_assert(offsetof(GameObject, m_isDestroyed) == 0x208, "GameObject::m_isDestroyed offset mismatch");
    static_assert(offsetof(GameObject, m_isPersistent) == 0x209, "GameObject::m_isPersistent offset mismatch");
    static_assert(offsetof(GameObject, m_hasCollision) == 0x20a, "GameObject::m_hasCollision offset mismatch");
    static_assert(offsetof(GameObject, m_threatFactor) == 0x20c, "GameObject::m_threatFactor offset mismatch");
    static_assert(offsetof(GameObject, m_visibleStartTime) == 0x21c, "GameObject::m_visibleStartTime offset mismatch");
    static_assert(offsetof(GameObject, m_visibilityDistEnabled) == 0x224, "GameObject::m_visibilityDistEnabled offset mismatch");
    static_assert(offsetof(GameObject, m_animator) == 0x22c, "GameObject::m_animator offset mismatch");
}

// ============================================================================
// Construction / Destruction
// ============================================================================

// Binary VA: 0x8ebf50
GameObject::GameObject(const char *className)
    : LevelObject(className)
    , m_skinMesh(nullptr)
    , m_field1D0(0)
    , m_physicsBody(nullptr)
    , m_physicsFile{ reinterpret_cast<char *>(&dword_213B814) }
    , m_restitution(-1.0f)
    , m_friction(-1.0f)
    , m_visibilityDistance(0.0f)
    , m_goFlags(0)
    , m_field1EC{ 0, 0, 0, 0, 0, 0, 0 }
    , m_isDestroyed(false)
    , m_isPersistent(false)
    , m_hasCollision(true)
    , m_threatFactor(0)
    , m_field210(-1)
    , m_field214(0)
    , m_flag218(false)
    , m_visibleStartTime(-1.0f)
    , m_visibleEndTime(-1.0f)
    , m_visibilityDistEnabled(true)
    , m_field228(-1)
    , m_animator(nullptr)
{
}

// Binary VA: 0x912f70 (D1) / 0x912e90 (D0) + -12 thunks (0x912f60 / 0x912e80)
GameObject::~GameObject()
{
    int *soundMgr = sub_5F28E0();
    sub_AB2FA0(static_cast<int>(reinterpret_cast<uintptr_t>(soundMgr)),
               2,
               reinterpret_cast<vox::EmitterHandle::Self *>(&m_ambientEmitter),
               0); // G4_PTR32
    G4_VCALL<void>(this, 360);
    if (m_physicsBody != nullptr)
        G4_VCALL<void>(m_physicsBody, 4);
    m_physicsBody = nullptr;
    m_goFlags = 0;

    if (dword_20D7070 != 0)
    {
        auto **slot = reinterpret_cast<GameObject **>(static_cast<uintptr_t>(dword_20D7070) + 4996u); // G4_PTR32
        if (*slot == this)
            *slot = nullptr;
    }

    g4_std::string::Destroy(&m_physicsFile);
    // Base ~LevelObject() runs automatically.
}

const void *GameObject::GetRttiStatic()
{
    return &dword_20D70D4;
}

// ============================================================================
// Virtual Overrides (LevelObject Slots)
// ============================================================================

// [0] Binary VA: 0x91b080 (kept intact in TU16)
void GameObject::DeclareProperties()
{
    sub_91B080(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [1] Binary VA: 0x8dd950
void GameObject::PostLoadProperties()
{
    LevelObject::PostLoadProperties();
    sub_C180F0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), 3); // G4_PTR32
}

// [4] Binary VA: 0x95ece0
const void *GameObject::GetRtti() const
{
    return &dword_20D70D4;
}

// [5] Binary VA: 0x8e2690
void GameObject::WarmUp()
{
    if (G4_VCALL<int>(this, 168) != 0 && (m_flags & 1u) != 0)
        G4_VCALL<void>(this, 64);

    m_animator = nullptr;
    if (G4_VCALL<int>(this, 168) != 0)
    {
        auto *node = reinterpret_cast<glitch::scene::ISceneNode::Self *>(
            static_cast<uintptr_t>(G4_VCALL<int>(this, 168))); // G4_PTR32
        uint32_t *animList = reinterpret_cast<uint32_t *>(glitch::scene::ISceneNode::getAnimators(node));
        if (reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*animList)) != animList)
        {
            uint32_t firstNode = *animList;
            uint32_t animObj = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(firstNode) + 8u); // G4_PTR32
            uint32_t *ctrlPtr = reinterpret_cast<uint32_t *>(
                static_cast<uintptr_t>(G4_VCALL<int>(animObj, 68))); // G4_PTR32
            void *animator = reinterpret_cast<void *>(static_cast<uintptr_t>(*ctrlPtr)); // G4_PTR32
            m_animator = animator;
            G4_VCALL<void>(animator, 80, 1065353216);
            G4_VCALL<void>(animator, 24, m_isDestroyed ? "destroyed" : "idle");
            *reinterpret_cast<uint32_t *>(static_cast<uint8_t *>(animator) + 8) =
                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sub_8E0160)); // G4_PTR32
            *reinterpret_cast<uint32_t *>(static_cast<uint8_t *>(animator) + 12) =
                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)); // G4_PTR32
            G4_VCALL<int>(animator, 96, sub_9FE1A0, 0);
        }
    }
    m_visibilityDistance *= m_visibilityDistance;
}

// [6] Binary VA: 0x90c1f0 (kept intact in TU16)
void GameObject::Update(int32_t dt)
{
    sub_90C1F0(reinterpret_cast<int *>(this), dt);
}

// [16] Binary VA: 0x8ffeb0 (g4r-backed)
void GameObject::init()
{
    g4r_8ffeb0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [17] Binary VA: 0x90f010 (kept intact in TU16)
void GameObject::clean()
{
    sub_90F010(reinterpret_cast<uint32_t *>(this));
}

// [18] Binary VA: 0x90f5d0 (kept intact in TU16)
void GameObject::UpdateAmbient3dSound()
{
    sub_90F5D0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [20] Binary VA: 0x8e27b0 (kept intact in TU16)
void GameObject::grabSceneNode(bool load)
{
    sub_8E27B0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), load ? 1u : 0u); // G4_PTR32
}

// [21] Binary VA: 0x8dd250
void GameObject::dropSceneNode()
{
    LevelObject::dropSceneNode();
    m_animator = nullptr;
}

// [22] Binary VA: 0x8ddd90
void GameObject::DoOnSpawn(bool flag)
{
    if (G4_VCALL<int>(this, 168) == 0)
    {
        G4_VCALL<void>(this, 80, 1);
        sub_C1BB90(reinterpret_cast<uint32_t *>(this));
    }
    LevelObject::DoOnSpawn(flag);
    if (flag)
        G4_VCALL<void>(this, 64, 1);
}

// [24] Binary VA: 0x8dc2e0
void GameObject::OnDespawn()
{
    LevelObject::OnDespawn();
    G4_VCALL<void>(this, 392, 0);
    G4_VCALL<void>(this, 68);
}

// [25] Binary VA: 0x8dca20
void GameObject::enable()
{
    uint8_t wasEnabled = static_cast<uint8_t>(sub_C170A0(static_cast<int>(reinterpret_cast<uintptr_t>(this)))); // G4_PTR32
    LevelObject::enable();
    if (wasEnabled == 0)
    {
        G4_VCALL<void>(this, 64);
        if (m_hasCollision && m_physicsBody != nullptr)
        {
            if (G4_VCALL<uint8_t>(m_physicsBody, 56) == 0)
                G4_VCALL<void>(m_physicsBody, 52, 1);
        }
    }
    G4_VCALL<void>(this, 392, 0);
}

// [26] Binary VA: 0x8ddc70
void GameObject::disable()
{
    if (static_cast<uint8_t>(sub_C170A0(static_cast<int>(reinterpret_cast<uintptr_t>(this)))) == 0) // G4_PTR32
        return;

    if ((m_goFlags & 0x10000u) != 0)
        G4_VCALL<void>(this, 272, 0);
    G4_VCALL<void>(this, 76);
    G4_VCALL<void>(this, 392, 0);
    LevelObject::disable();
    G4_VCALL<void>(this, 68);
    if (m_hasCollision && m_physicsBody != nullptr)
    {
        if (G4_VCALL<uint8_t>(m_physicsBody, 56) != 0)
            G4_VCALL<void>(m_physicsBody, 52, 0);
    }
}

// [27] Binary VA: 0x8dfa50
void GameObject::hide(bool /*flag*/)
{
    if (G4_VCALL<int>(this, 168) != 0)
    {
        int node = G4_VCALL<int>(this, 168);
        G4_VCALL<void>(node, 76, 0);
    }
    G4_VCALL<void>(this, 40, 2, 0);
    G4_VCALL<void>(m_ownerList, 12, this);
    sub_5B4460(static_cast<int>(reinterpret_cast<uintptr_t>(m_objManager)),
               static_cast<int>(reinterpret_cast<uintptr_t>(this)), 1); // G4_PTR32
}

// [28] Binary VA: 0x8dfae0
void GameObject::show(bool /*flag*/)
{
    if (G4_VCALL<int>(this, 168) != 0)
    {
        int node = G4_VCALL<int>(this, 168);
        G4_VCALL<void>(node, 76, 1);
    }
    G4_VCALL<void>(this, 40, 2, 1);
    G4_VCALL<void>(m_ownerList, 12, this);
    sub_5B4460(static_cast<int>(reinterpret_cast<uintptr_t>(m_objManager)),
               static_cast<int>(reinterpret_cast<uintptr_t>(this)), 0); // G4_PTR32
}

// [35] Binary VA: 0x8dfc90 (kept intact in TU16)
int32_t GameObject::applyDamage(int32_t dmg, int32_t filter, int32_t info, Character *src)
{
    return sub_8DFC90(reinterpret_cast<uint32_t *>(this),
                      dmg,
                      filter,
                      info,
                      static_cast<int>(reinterpret_cast<uintptr_t>(src))); // G4_PTR32
}

// [37] Binary VA: 0x8db790
void GameObject::removeCollisions()
{
    if (m_physicsBody != nullptr)
        G4_VCALL<void>(m_physicsBody, 52, 0);
}

// [38] Binary VA: 0x8db7c0
void GameObject::resetCollisions()
{
    if (m_physicsBody != nullptr)
        G4_VCALL<void>(m_physicsBody, 52, 1);
}

// [52] Binary VA: 0x8dd160
bool GameObject::isDead() const
{
    return sub_BDEDA0(static_cast<int>(reinterpret_cast<uintptr_t>(&m_maxHealthSecure))) == 0; // G4_PTR32
}

// [58] Binary VA: 0x8db670
void *GameObject::getSkinMesh()
{
    return m_skinMesh;
}

// [59] Binary VA: 0x8dda70
const G4AABBox3Df &GameObject::getBoundingBox()
{
    if (m_skinMesh != nullptr)
        return *G4_VCALL<const G4AABBox3Df *>(m_skinMesh, 64);
    return LevelObject::getBoundingBox();
}

// [68] Binary VA: 0x8dd9a0
void GameObject::tagForKill(bool tag)
{
    if (tag)
    {
        m_goFlags |= 0x10000u;
        G4_VCALL<void>(this, 40, 4, 1);
    }
    else
    {
        m_goFlags &= ~0x10000u;
    }
}

// [77] Binary VA: 0x8dd8e0
void GameObject::SetPosition(const G4Vec3f &pos)
{
    LevelObject::SetPosition(pos);
    if (m_physicsBody != nullptr)
        G4_VCALL<void>(m_physicsBody, 144, &pos, 0);
}

// [79] Binary VA: 0x8e8620
void GameObject::SetRotation(const G4Quatf &quat)
{
    LevelObject::SetRotation(quat);
    float euler[3] = { 0.0f, 0.0f, 0.0f };
    sub_5EB270(const_cast<float *>(&quat.x), euler);
    if (m_physicsBody != nullptr)
        G4_VCALL<void>(m_physicsBody, 152, &quat);
}

// [82] Binary VA: 0x5e66f0
PhysicsBody *GameObject::GetPhysicsBody() const
{
    return m_physicsBody;
}

// ============================================================================
// GameObject Virtuals (Slots [91]..[101])
// ============================================================================

// [91] Binary VA: 0x8e3f30 (g4r-backed)
void GameObject::CreateBody()
{
    g4r_8e3f30(reinterpret_cast<uint32_t *>(this));
}

// [92] Binary VA: 0x5e6600 (softfp double)
double GameObject::isDestroyed() const
{
    return static_cast<double>(m_isDestroyed ? 1.0f : 0.0f);
}

// [93] Binary VA: 0x5e6640 (softfp double)
double GameObject::isPersistent() const
{
    return static_cast<double>(m_isPersistent ? 1.0f : 0.0f);
}

// [94] Binary VA: 0x5e6680
int32_t GameObject::getThreatFactor() const
{
    return m_threatFactor;
}

// [95] Binary VA: 0x8dfb70
void GameObject::OnEvent(Event ev, void * /*data*/)
{
    if (ev != kEventExplosion)
        return;

    if (m_animator != nullptr)
    {
        G4_VCALL<void>(m_animator, 72, 0);
        G4_VCALL<void>(m_animator, 24, "explosion");
    }
    if ((m_goFlags & 0x10000u) != 0)
        G4_VCALL<void>(this, 272, 0);

    if (byte_20D2430 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2430)) != 0)
    {
        sub_7D1280(&dword_20D2438);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2430));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_789DF0), &dword_20D2438, &unk_20D1280);
    }
    void *mgr = (byte_20D243C == 0) ? static_cast<void *>(&dword_20D2438) : nullptr;
    sub_7D5740(0.0L,
               static_cast<int>(reinterpret_cast<uintptr_t>(mgr)),
               static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [96] Binary VA: 0x8db680
bool GameObject::use(Character *user)
{
    G4_VCALL<void>(this, 380, static_cast<int>(kEventUse), user);
    return true;
}

// [97] Binary VA: 0x5e6690
void GameObject::clearGOFlags()
{
    m_goFlags = 0;
}

// [98] Binary VA: 0x8db6b0
void GameObject::repair(bool force)
{
    if (!m_isPersistent || force)
    {
        m_maxHealthSecure = m_health;
        m_isDestroyed = false;
        if (m_animator != nullptr)
        {
            G4_VCALL<void>(m_animator, 80, 1065353216);
            G4_VCALL<void>(m_animator, 24, "idle");
        }
        m_goFlags = 0;
    }
}

// [99] Binary VA: 0x5e66b0 (intentionally non-const, distinct slot from LevelObject::isTaggedForKill)
bool GameObject::isTaggedForKill()
{
    return (m_goFlags & 0x10000u) != 0;
}

// [100] Binary VA: 0x5e66d0
bool GameObject::isTargetable()
{
    return (m_flags & 4u) != 0;
}

// [101] Binary VA: 0x8db750
void GameObject::setAnimation(const char *animName)
{
    if (m_animator != nullptr)
    {
        G4_VCALL<void>(m_animator, 72, 0);
        G4_VCALL<void>(m_animator, 24, animName);
    }
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_20641C8, _ZTV10GameObject, 8); // [ZTV] 0x20641c8
G4_BIND_VTABLE(off_2064368, _ZTV10GameObject, 424); // [ZTV] 0x2064368
// Bound 2 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
