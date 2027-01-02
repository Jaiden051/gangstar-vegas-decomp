#include "Core/Utils/DecompTypes.h"
#include "Game/Character/WantedLevelManager.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "GrapherLegacyDecls.h"
#include "GlfLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "Game/Menu/GamepadAndButtonMapping.h"
#include "Game/CoreStates/Wave30GlfSubclasses.h"
#include <new>
#include "Core/Utils/G4SecureInt32.h"
#include "GlitchSceneLegacyDecls.h"
#include "VoxLegacyDecls.h"
#include "Game/Entity/LevelObject.h"

extern "C" {
int32_t g4r_c15fd0(void *g4p_arg0);
int32_t g4r_c1b440(void *g4p_a1, int32_t g4p_a2, int32_t g4p_a3, int32_t g4p_a4);
float  *g4r_c127c0(float *g4p_a1, const void *g4p_a2);
float  *g4r_c12c00(float *g4p_a1, const void *g4p_a2);
float  *g4r_c12b10(float *g4p_a1, const void *g4p_a2);
float  *g4r_c12a20(float *g4p_a1, const void *g4p_a2);
void    g4r_c19230(void *g4p_a1);
int32_t g4r_c1b080(int32_t *g4p_a1);
}

namespace {

inline void *GetGameObjectManagerSingleton()
{
    if (byte_20D4A50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50)) != 0)
    {
        sub_5B3AF0(&dword_20D4A60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5ABAF0), &dword_20D4A60, &unk_20D1280);
    }
    return (byte_20D4A64 == 0) ? static_cast<void *>(&dword_20D4A60) : nullptr;
}

} // namespace

void LevelObject::VerifyLayout()
{
    static_assert(sizeof(LevelObject) == 0x1cc, "LevelObject size mismatch");
    static_assert(alignof(LevelObject) == 4, "LevelObject align mismatch");
    static_assert(offsetof(LevelObject, m_flag3C) == 0x03c, "LevelObject::m_flag3C offset mismatch");
    static_assert(offsetof(LevelObject, m_objManager) == 0x040, "LevelObject::m_objManager offset mismatch");
    static_assert(offsetof(LevelObject, m_sceneNode) == 0x048, "LevelObject::m_sceneNode offset mismatch");
    static_assert(offsetof(LevelObject, m_cachedPosition) == 0x04c, "LevelObject::m_cachedPosition offset mismatch");
    static_assert(offsetof(LevelObject, m_cachedRotation) == 0x058, "LevelObject::m_cachedRotation offset mismatch");
    static_assert(offsetof(LevelObject, m_ambientEmitter) == 0x068, "LevelObject::m_ambientEmitter offset mismatch");
    static_assert(offsetof(LevelObject, m_sndAmbient3dLabel) == 0x088, "LevelObject::m_sndAmbient3dLabel offset mismatch");
    static_assert(offsetof(LevelObject, m_handle8C) == 0x08c, "LevelObject::m_handle8C offset mismatch");
    static_assert(offsetof(LevelObject, m_lodLevel) == 0x090, "LevelObject::m_lodLevel offset mismatch");
    static_assert(offsetof(LevelObject, m_type) == 0x0a8, "LevelObject::m_type offset mismatch");
    static_assert(offsetof(LevelObject, m_id) == 0x0ac, "LevelObject::m_id offset mismatch");
    static_assert(offsetof(LevelObject, m_flags) == 0x0b0, "LevelObject::m_flags offset mismatch");
    static_assert(offsetof(LevelObject, m_frameActions) == 0x0b8, "LevelObject::m_frameActions offset mismatch");
    static_assert(offsetof(LevelObject, m_invulnerable) == 0x0be, "LevelObject::m_invulnerable offset mismatch");
    static_assert(offsetof(LevelObject, m_mapIcon) == 0x0c0, "LevelObject::m_mapIcon offset mismatch");
    static_assert(offsetof(LevelObject, m_followerIcon) == 0x0d0, "LevelObject::m_followerIcon offset mismatch");
    static_assert(offsetof(LevelObject, m_lodDesc) == 0x0dc, "LevelObject::m_lodDesc offset mismatch");
    static_assert(offsetof(LevelObject, m_bdae) == 0x0e0, "LevelObject::m_bdae offset mismatch");
    static_assert(offsetof(LevelObject, m_bdaeLowRes) == 0x0e4, "LevelObject::m_bdaeLowRes offset mismatch");
    static_assert(offsetof(LevelObject, m_bdaeScale) == 0x0e8, "LevelObject::m_bdaeScale offset mismatch");
    static_assert(offsetof(LevelObject, m_position) == 0x0f4, "LevelObject::m_position offset mismatch");
    static_assert(offsetof(LevelObject, m_rotation) == 0x100, "LevelObject::m_rotation offset mismatch");
    static_assert(offsetof(LevelObject, m_health) == 0x118, "LevelObject::m_health offset mismatch");
    static_assert(offsetof(LevelObject, m_maxHealthSecure) == 0x120, "LevelObject::m_maxHealthSecure offset mismatch");
    static_assert(offsetof(LevelObject, m_maxHealth) == 0x128, "LevelObject::m_maxHealth offset mismatch");
    static_assert(offsetof(LevelObject, m_snapToFloorState) == 0x130, "LevelObject::m_snapToFloorState offset mismatch");
    static_assert(offsetof(LevelObject, m_flag134) == 0x134, "LevelObject::m_flag134 offset mismatch");
    static_assert(offsetof(LevelObject, m_lockOffset) == 0x178, "LevelObject::m_lockOffset offset mismatch");
    static_assert(offsetof(LevelObject, m_diffuseTexture) == 0x188, "LevelObject::m_diffuseTexture offset mismatch");
    static_assert(offsetof(LevelObject, m_templateId) == 0x190, "LevelObject::m_templateId offset mismatch");
    static_assert(offsetof(LevelObject, m_field1A0) == 0x1a0, "LevelObject::m_field1A0 offset mismatch");
    static_assert(offsetof(LevelObject, m_flag1A8) == 0x1a8, "LevelObject::m_flag1A8 offset mismatch");
    static_assert(offsetof(LevelObject, m_loNext) == 0x1bc, "LevelObject::m_loNext offset mismatch");
    static_assert(offsetof(LevelObject, m_loPrev) == 0x1c0, "LevelObject::m_loPrev offset mismatch");
    static_assert(offsetof(LevelObject, m_attacker) == 0x1c4, "LevelObject::m_attacker offset mismatch");
    static_assert(offsetof(LevelObject, m_pendingExplosionKills) == 0x1c8, "LevelObject::m_pendingExplosionKills offset mismatch");
}

// ============================================================================
// Construction / Destruction
// ============================================================================

// Binary VA: 0xc1a3e0
LevelObject::LevelObject(const char *className)
    : GameObjectInterface(className)
{
    m_flag3C = false;
    m_flag3D = false;
    m_objManager = GetGameObjectManagerSingleton();
    m_sceneNode = nullptr;
    m_cachedRotation = {0.0f, 0.0f, 0.0f, 1.0f};
    m_ambientEmitter.m_vptr = &off_208D8A8;
    m_ambientEmitter.m_emitterId = -1;
    m_ambientEmitter.m_groupId = -1;
    m_field74[0] = 0;
    m_field74[1] = 0;
    m_field74[2] = 0;
    m_field74[3] = 0;
    m_field74[4] = 0;
    m_sndAmbient3dLabel.data = reinterpret_cast<char *>(&dword_213B814);
    m_handle8C.ptr = nullptr;
    m_lodLevel = 0xFFu;
    m_flag91 = false;
    m_field94 = -1;
    m_field98[0] = 0;
    m_field98[1] = 0;
    m_field98[2] = 0;
    m_type = 0;
    m_id.data = reinterpret_cast<char *>(&dword_213B814);
    m_flags = 0;
    m_flagB4 = false;
    m_forceUnloadOnMissionEnd = false;
    m_isAutoSpawning = false;
    m_frameActions = -1;
    m_isVehicle = false;
    m_isCop = false;
    m_invulnerable = false;
    m_mapIcon = -1;
    m_mapIconCategory = -1;
    m_mapFlags = 0;
    m_hudDirectionMode = 0;
    m_followerIcon.data = reinterpret_cast<char *>(&dword_213B814);
    m_hudOffsetMin = 0;
    m_hudOffsetMax = 0;
    m_lodDesc.data = reinterpret_cast<char *>(&dword_213B814);

    g4_std::string::construct_from_cstr(
        reinterpret_cast<uint32_t *>(&m_bdae),
        reinterpret_cast<char *>(&unk_1B15112));
    g4_std::string::construct_from_cstr(
        reinterpret_cast<uint32_t *>(&m_bdaeLowRes),
        reinterpret_cast<char *>(&unk_1B15112));

    m_bdaeScale = {1.0f, 1.0f, 1.0f};
    m_position = {0.0f, 0.0f, 0.0f};
    m_rotation = {0.0f, 0.0f, 0.0f, 1.0f};
    m_highlight = -1;
    m_autoShowHighlight = false;
    m_isTargetable = false;
    m_collisionsEnabled = false;

    (new (((void *)(uintptr_t)(&m_health))) G4SecureInt32(100));
    (new (((void *)(uintptr_t)(&m_maxHealthSecure))) G4SecureInt32(100));

    m_diffuseTexture.data = reinterpret_cast<char *>(&dword_213B814);
    m_maxHealth = 100;
    m_snapToFloor = false;
    m_snapToFloorState = 0;
    m_flag134 = false;
    m_flag135 = false;
    m_field138 = 0.0166666675f; // 0x3c888889 (1015580809)
    m_flag13C = false;
    m_excludedDamageFilter = 0;
    m_waterVolumeFactor = 1.0f;
    m_waterDensity = 1000.0f;
    m_waterDrag = 1000.0f;
    m_waterFriction = 1.0f;
    m_waterEnableBuoyancy = false;
    m_waterEnableDrag = false;
    m_waterDeepWaterDepth = 0.0f;
    m_materialSetID = 0;
    m_destroyedColorOffset = {0.0f, 0.0f, 0.0f};
    m_lootTableId = -1;
    m_lockScale = 1.0f;
    m_lockScaleMax = 1.0f;
    m_lockOffset = 100.0f;
    m_displayWithLowRes = false;
    m_updateWithLowRes = false;
    m_mapZoneOid = -1;
    m_byte18D = 0xFFu;
    sub_AB7AC0(&m_templateId, nullptr);
    m_field19C = -1;
    m_field1A0 = 0;
    m_field1A4 = 0;
    m_flag1A8 = true;
    m_field1AC = -1;
    m_field1B0 = 0;
    m_field1B4 = 0;
    m_field1B8 = 0;
    m_loNext = nullptr;
    m_loPrev = nullptr;
    m_attacker.ptr = nullptr;
    m_pendingExplosionKills = 0;
}

// Binary VA: 0xc1acb0 (D1) / 0xc1ae30 (D0) + -12 thunks (0xc1aca0 / 0xc1ae20)
LevelObject::~LevelObject()
{
    if (*reinterpret_cast<uint32_t *>(m_templateId.m_name.data - 12) != 0 && m_templateId.m_template != nullptr)
        sub_A3E700(m_templateId.m_template);

    sub_C1A860(this);
    sub_C15D00(this);

    if (m_attacker.ptr != nullptr)
    {
        sub_5459F0(&m_attacker,
                   reinterpret_cast<uint8_t *>(m_attacker.ptr) + 16);
    }
    m_attacker.ptr = nullptr;

    g4_std::string::Destroy(&m_templateId.m_name);
    g4_std::string::Destroy(&m_diffuseTexture);
    g4_std::string::Destroy(&m_bdaeLowRes);
    g4_std::string::Destroy(&m_bdae);
    g4_std::string::Destroy(&m_lodDesc);
    g4_std::string::Destroy(&m_followerIcon);
    g4_std::string::Destroy(&m_id);

    if (m_handle8C.ptr != nullptr)
    {
        sub_5459F0(&m_handle8C,
                   reinterpret_cast<uint8_t *>(m_handle8C.ptr) + 4);
    }
    m_handle8C.ptr = nullptr;

    g4_std::string::Destroy(&m_sndAmbient3dLabel);
    vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(&m_ambientEmitter));

    uint32_t *node = static_cast<uint32_t *>(m_sceneNode);
    if (node != nullptr)
    {
        volatile int32_t *refCtrl = reinterpret_cast<volatile int32_t *>(
            reinterpret_cast<char *>(node) + *reinterpret_cast<uint32_t *>(*node - 16));
        if (__sync_fetch_and_add(refCtrl + 1, 0xFFFFFFFF) == 1)
        {
            G4_VCALL<void>(const_cast<int32_t *>(refCtrl), 8);
            G4_VCALL<void>(const_cast<int32_t *>(refCtrl), 4);
        }
    }
    // Base ~GameObjectInterface() runs automatically.
}

// ============================================================================
// Non-virtual Helpers
// ============================================================================

// Binary VA: 0xc163e0
uint32_t LevelObject::setType(uint32_t type)
{
    uint32_t clamped = (type >= 4u) ? 0u : type;
    m_frameActions = static_cast<int32_t>(clamped);
    return clamped;
}

const void *LevelObject::GetRttiStatic()
{
    return &dword_20DE814;
}

// ============================================================================
// Virtual Overrides & Virtuals (Slots [0]..[90])
// ============================================================================

// [0] Binary VA: 0xc12d00 (kept intact in TU32)
void LevelObject::DeclareProperties()
{
    sub_C12D00(this);
}

// [1] Binary VA: 0xc166a0 (kept intact in TU32)
void LevelObject::PostLoadProperties()
{
    sub_C166A0(this);
}

// [4] Binary VA: 0xc1c280
const void *LevelObject::GetRtti() const
{
    return &dword_20DE814;
}

// [5] Binary VA: 0xc10f50
void LevelObject::WarmUp()
{
}

// [6] Binary VA: 0xc16f50 (kept intact in TU32)
void LevelObject::Update(int32_t dt)
{
    sub_C16F50(this, dt);
}

// [7] Binary VA: 0x5e6220
void LevelObject::DBG_Draw()
{
}

// [8] Binary VA: 0x5e6200
void LevelObject::PostLoad()
{
}

// [9] Binary VA: 0xc10ed0
int32_t LevelObject::getFrameActions() const
{
    return m_frameActions;
}

// [10] Binary VA: 0xc10f90
void LevelObject::SetFlag(int32_t flag, bool value)
{
    if (value)
        m_flags |= static_cast<uint32_t>(flag);
    else
        m_flags &= ~static_cast<uint32_t>(flag);
}

// [11] Binary VA: 0x5e6340
const char *LevelObject::GetName() const
{
    return m_id.data;
}

// [13] Binary VA: 0xc126e0 (sret)
G4Vec3f LevelObject::GetPosition() const
{
    G4Vec3f out;
    auto *node = G4_VCALL<uint8_t *>(this, 168);
    if (node != nullptr)
    {
        if ((node[245] & 8u) != 0)
        {
            float *box = G4_VCALL<float *>(node, 64);
            out.x = (box[3] + box[0]) * 0.5f;
            out.y = (box[4] + box[1]) * 0.5f;
            out.z = (box[5] + box[2]) * 0.5f;
        }
        else
        {
            float *mat = G4_VCALL<float *>(node, 72);
            out.x = mat[12];
            out.y = mat[13];
            out.z = mat[14];
        }
    }
    else
    {
        out = m_cachedPosition;
    }
    return out;
}

// [14] Binary VA: 0xc11680
const G4Quatf &LevelObject::GetRotation() const
{
    if (byte_20DE820 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20DE820)) != 0)
    {
        dword_20DE828 = 0;
        dword_20DE82C = 0;
        dword_20DE830 = 0;
        dword_20DE834 = 1065353216; // 1.0f
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20DE820));
    }
    void *node = G4_VCALL<void *>(this, 168);
    if (node != nullptr)
    {
        void *node2 = G4_VCALL<void *>(this, 168);
        return *G4_VCALL<const G4Quatf *>(node2, 172);
    }
    return m_cachedRotation;
}

// [15] Binary VA: 0xc10f60
void LevelObject::loadSceneNode(bool /*async*/)
{
}

// [16] Binary VA: 0xc10fb0
void LevelObject::init()
{
}

// [17] Binary VA: 0xc10fc0
void LevelObject::clean()
{
}

// [18] Binary VA: 0x5e6210
void LevelObject::UpdateAmbient3dSound()
{
}

// [19] Binary VA: 0xc10f80
void LevelObject::Stop()
{
}

// [20] Binary VA: 0xc15fd0 (g4r-backed)
void LevelObject::grabSceneNode(bool /*load*/)
{
    g4r_c15fd0(this);
}

// [21] Binary VA: 0xc15d00 (kept intact in TU32)
void LevelObject::dropSceneNode()
{
    sub_C15D00(this);
}

// [22] Binary VA: 0xc15940 (kept intact in TU32)
void LevelObject::DoOnSpawn(bool /*flag*/)
{
    sub_C15940(this);
}

// [23] Binary VA: 0xc10f70
void LevelObject::DoOnPostSpawn()
{
}

// [24] Binary VA: 0xc12620
void LevelObject::OnDespawn()
{
    G4_VCALL<void>(this, 40, 1, 0);
    if (byte_20D4A50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50)) != 0)
    {
        sub_5B3AF0(&dword_20D4A60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5ABAF0), &dword_20D4A60, &unk_20D1280);
    }
    if (byte_20D4A64 == 0 && byte_20D4A98 == 0)
        G4_VCALL<void>(this, 124);
}

// [25] Binary VA: 0xc1bbf0 (kept intact in TU32)
void LevelObject::enable()
{
    sub_C1BBF0(this);
}

// [26] Binary VA: 0xc1aa10
void LevelObject::disable()
{
    if ((m_flags & 1u) == 0)
        return;

    G4_VCALL<void>(this, 124);
    sub_C1A860(this);
    m_flags &= 0xFFFFFDFCu;
    void *objMgr = m_objManager;

    if (G4_VCALL<int>(this, 168) != 0)
    {
        int node = G4_VCALL<int>(this, 168);
        G4_VCALL<void>(node, 76, 0);
        int node2 = G4_VCALL<int>(this, 168);
        G4_VCALL<void>(node2, 132);
        G4_VCALL<void>(this, 84);
    }
    if (G4_VCALL<int>(this, 332) != 0)
    {
        int secNode = G4_VCALL<int>(this, 332);
        G4_VCALL<void>(secNode, 132);
    }
    G4_VCALL<void>(objMgr, 8, this);
    sub_5B4460(objMgr,
               this, 3);
    G4_VCALL<void>(this, 264, m_type);
}

// [27] Binary VA: 0x5e6230
void LevelObject::hide(bool /*flag*/)
{
    if (G4_VCALL<int>(this, 168) != 0)
    {
        int node = G4_VCALL<int>(this, 168);
        G4_VCALL<void>(node, 76, 0);
    }
}

// [28] Binary VA: 0x5e6270
void LevelObject::show(bool /*flag*/)
{
    if (G4_VCALL<int>(this, 168) != 0)
    {
        int node = G4_VCALL<int>(this, 168);
        G4_VCALL<void>(node, 76, 1);
    }
}

// [29] Binary VA: 0xc10ea0
int32_t LevelObject::getProperty(int32_t /*propId*/) const
{
    return 0;
}

// [30] Binary VA: 0xc10eb0
void LevelObject::setProperty(int32_t /*propId*/, int32_t /*value*/)
{
}

// [31] Binary VA: 0xc11080
void LevelObject::notifyLevelObjectOfDespawn()
{
    LevelObject **lists = *reinterpret_cast<LevelObject ***>(static_cast<uint8_t *>(m_objManager) + 32);
    LevelObject *cur = lists[4];
    while (cur != nullptr)
    {
        G4_VCALL<void>(cur, 136, this);
        cur = cur->m_loNext;
    }

    lists = *reinterpret_cast<LevelObject ***>(static_cast<uint8_t *>(m_objManager) + 32);
    cur = lists[22];
    while (cur != nullptr)
    {
        G4_VCALL<void>(cur, 136, this);
        cur = cur->m_loNext;
    }

    lists = *reinterpret_cast<LevelObject ***>(static_cast<uint8_t *>(m_objManager) + 32);
    cur = lists[16];
    while (cur != nullptr)
    {
        G4_VCALL<void>(cur, 136, this);
        cur = cur->m_loNext;
    }

    lists = *reinterpret_cast<LevelObject ***>(static_cast<uint8_t *>(m_objManager) + 32);
    cur = lists[10];
    while (cur != nullptr)
    {
        G4_VCALL<void>(cur, 136, this);
        cur = cur->m_loNext;
    }

    if (sub_8F0680() != 0)
    {
        int player = sub_8F0680();
        G4_VCALL<void>(player, 136, this);
    }

    uint32_t **begin = static_cast<uint32_t **>(m_strongHandles.m_start);
    uint32_t **end = static_cast<uint32_t **>(m_strongHandles.m_finish);
    if (begin != end)
    {
        uint32_t **it = begin;
        do
        {
            uint32_t *slot = *it++;
            *slot = 0;
        }
        while (it != end);
        begin = static_cast<uint32_t **>(m_strongHandles.m_start);
    }
    m_strongHandles.m_finish = begin;
}

// [32] Binary VA: 0x5e62b0
void LevelObject::notifyTargeted(bool /*targeted*/, Character * /*by*/)
{
}

// [33] Binary VA: 0xc11180 (kept intact in TU32)
void LevelObject::onSetLod(uint8_t lod)
{
    sub_C11180(this, lod);
}

// [34] Binary VA: 0x5e62c0
void LevelObject::notifyDespawned(LevelObject * /*obj*/)
{
}

// [35] Binary VA: 0x5e62d0
int32_t LevelObject::applyDamage(int32_t /*dmg*/, int32_t /*filter*/, int32_t /*info*/, Character * /*src*/)
{
    return 0;
}

// [36] Binary VA: 0x5e62e0
int32_t LevelObject::playSFX(int32_t /*sfxId*/)
{
    return 0;
}

// [37] Binary VA: 0x5e62f0
void LevelObject::removeCollisions()
{
}

// [38] Binary VA: 0x5e6300
void LevelObject::resetCollisions()
{
}

// [39] Binary VA: 0x5e6310
bool LevelObject::hasCollisions() const
{
    return false;
}

// [40] Binary VA: 0x5e6320
int32_t LevelObject::GetLastDamageFilter() const
{
    return 0;
}

// [41] Binary VA: 0x5e6330
int32_t LevelObject::vslot41_v182_added() const
{
    return 0;
}

// [42] Binary VA: 0xc11040
void *LevelObject::GetGlitchSceneNode() const
{
    return m_sceneNode;
}

// [43] Binary VA: 0xc10ec0
int32_t LevelObject::getMapIcon() const
{
    return m_mapIcon;
}

// [44] Binary VA: 0x5e6350
bool LevelObject::ShouldSnapToFloor() const
{
    return m_snapToFloorState > 0;
}

// [45] Binary VA: 0xc10fe0
bool LevelObject::TestSnapToFloor()
{
    if (!m_flag134)
    {
        if (G4_VCALL<uint8_t>(this, 176) != 0)
        {
            G4_VCALL<void>(this, 344);
            return m_flag134;
        }
        m_flag134 = true;
        return true;
    }
    return m_flag134;
}

// [46] Binary VA: 0x5e6360
bool LevelObject::isTaggedForKill() const
{
    return false;
}

// [47] Binary VA: 0x5e6370
int32_t LevelObject::getTargetingOffset() const
{
    return 0;
}

// [48] Binary VA: 0x5e6380
int32_t LevelObject::getSpawnType()
{
    return m_type;
}

// [49] Binary VA: 0x5e6390
int32_t LevelObject::GetMapIdx() const
{
    return -1;
}

// [50] Binary VA: 0x5e63a0 (sret)
G4ListRaw LevelObject::GetSubMapIds() const
{
    return G4ListRaw();
}

// [51] Binary VA: 0x5e63b0
bool LevelObject::IsSubMapId() const
{
    return false;
}

// [52] Binary VA: 0x5e63c0
bool LevelObject::isDead() const
{
    return true;
}

// [53] Binary VA: 0xc10fd0
bool LevelObject::isAlive() const
{
    return (m_flags & 1u) != 0;
}

// [54] Binary VA: 0x5e63d0 (softfp double)
double LevelObject::getSpeed() const
{
    return 0.0;
}

// [55] Binary VA: 0x5e63e0 (sret)
G4Vec3f LevelObject::getLinearVelocity() const
{
    return G4Vec3f{0.0f, 0.0f, 0.0f};
}

// [56] Binary VA: 0x5e6400 (softfp double)
double LevelObject::getHeight() const
{
    G4Vec3f pos = GetPosition();
    return static_cast<double>(pos.z);
}

// [57] Binary VA: 0x5e6430 (softfp double)
double LevelObject::getLockOffset() const
{
    return static_cast<double>(m_lockOffset);
}

// [58] Binary VA: 0x5e6440
void *LevelObject::getSkinMesh()
{
    return nullptr;
}

// [59] Binary VA: 0xc11730
const G4AABBox3Df &LevelObject::getBoundingBox()
{
    if (G4_VCALL<void *>(this, 168) != nullptr)
    {
        void *node = G4_VCALL<void *>(this, 168);
        return *G4_VCALL<const G4AABBox3Df *>(node, 64);
    }
    if (byte_20DE840 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20DE840)) != 0)
    {
        dword_20DE848 = 2139095039;  // +FLT_MAX
        dword_20DE84C = 2139095039;
        dword_20DE850 = 2139095039;
        dword_20DE854 = -8388609;    // -FLT_MAX
        dword_20DE858 = -8388609;
        dword_20DE85C = -8388609;
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20DE840));
    }
    return *reinterpret_cast<const G4AABBox3Df *>(&dword_20DE848);
}

// [60] Binary VA: 0x5e6450
bool LevelObject::hasLod() const
{
    return m_field1A0 != 0;
}

// [61] Binary VA: 0x5e6460
bool LevelObject::canDelete() const
{
    return true;
}

// [62] Binary VA: 0x5e6470
bool LevelObject::isAttacked() const
{
    return G4_VCALL<int>(this, 252) != 0;
}

// [63] Binary VA: 0xc11050
Character *LevelObject::getAttacker() const
{
    return m_attacker.ptr;
}

// [64] Binary VA: 0x5e6490
bool LevelObject::WasAttackedThisFrame() const
{
    return false;
}

// [65] Binary VA: 0x5e64a0
void LevelObject::setInvulnerable(bool invuln)
{
    m_invulnerable = invuln;
}

// [66] Binary VA: 0x5e64c0
void LevelObject::setSpawnType(int32_t /*spawnType*/)
{
}

// [67] Binary VA: 0x5e64d0
void LevelObject::AwardRespect()
{
}

// [68] Binary VA: 0x5e64e0
void LevelObject::tagForKill(bool /*tag*/)
{
}

// [69] Binary VA: 0xc114c0
uint8_t LevelObject::addHealth(int32_t delta, bool clamp)
{
    (&(((G4SecureInt32 *)(uintptr_t)(&m_maxHealthSecure))->operator+=(delta)));
    int curHealth = ((const G4SecureInt32 *)(uintptr_t)(&m_health))->GetValue();
    int exceeded = (((const G4SecureInt32 *)(uintptr_t)(&m_maxHealthSecure))->operator>(curHealth));
    if (static_cast<uint8_t>(exceeded) != 0)
    {
        if (clamp)
        {
            m_health = m_maxHealthSecure;
            return static_cast<uint8_t>(m_health.m_value);
        }
        else
        {
            m_maxHealthSecure = m_health;
            return static_cast<uint8_t>(m_maxHealthSecure.m_value);
        }
    }
    return static_cast<uint8_t>(exceeded);
}

// [70] Binary VA: 0xc1a310
void LevelObject::setAttacker(Character *attacker)
{
    uintptr_t handleableAddr = (attacker != nullptr) ? (reinterpret_cast<uintptr_t>(attacker) + 12u) : 0u;
    if (m_attacker.ptr != nullptr)
    {
        sub_5459F0(&m_attacker,
                   reinterpret_cast<uint8_t *>(m_attacker.ptr) + 16);
    }
    if (handleableAddr != 0u)
    {
        m_attacker.ptr = reinterpret_cast<Character *>(handleableAddr - 12u);
        void *slotAddr = &m_attacker;
        uintptr_t target = (handleableAddr != 12u) ? handleableAddr : 0u;
        char *finish = *reinterpret_cast<char **>(target + 8u);
        if (finish == *reinterpret_cast<char **>(target + 12u))
        {
            g4_std::vector_Gangstar_Handleable_a745f6::M_insert_aux(
                reinterpret_cast<void *>(target + 4u), finish, reinterpret_cast<int *>(&slotAddr));
        }
        else
        {
            char *nextFinish = nullptr;
            if (finish != nullptr)
            {
                *reinterpret_cast<void **>(finish) = slotAddr;
                nextFinish = *reinterpret_cast<char **>(target + 8u);
            }
            *reinterpret_cast<char **>(target + 8u) = nextFinish + 4u;
        }
    }
    else
    {
        m_attacker.ptr = nullptr;
    }
}

// [71] Binary VA: 0xc11060
void LevelObject::clearAttacker()
{
    G4_VCALL<void>(this, 280, 0);
}

// [72] Binary VA: 0xc1b440 (g4r-backed)
int32_t LevelObject::vslot72_v182_added(int32_t a2, bool a3, int32_t a4)
{
    return g4r_c1b440(this, a2, a3 ? 1 : 0, a4);
}

// [73] Binary VA: 0xc127c0 (sret, g4r-backed)
G4Vec3f LevelObject::GetRight() const
{
    G4Vec3f out;
    g4r_c127c0(&out.x, this);
    return out;
}

// [74] Binary VA: 0xc12c00 (sret, g4r-backed)
G4Vec3f LevelObject::GetFront() const
{
    G4Vec3f out;
    g4r_c12c00(&out.x, this);
    return out;
}

// [75] Binary VA: 0xc12b10 (sret, g4r-backed)
G4Vec3f LevelObject::GetRight2d() const
{
    G4Vec3f out;
    g4r_c12b10(&out.x, this);
    return out;
}

// [76] Binary VA: 0xc12a20 (sret, g4r-backed)
G4Vec3f LevelObject::GetFront2d() const
{
    G4Vec3f out;
    g4r_c12a20(&out.x, this);
    return out;
}

// [77] Binary VA: 0xc115d0
void LevelObject::SetPosition(const G4Vec3f &pos)
{
    if (G4_VCALL<int>(this, 168) != 0)
    {
        int node1 = G4_VCALL<int>(this, 168);
        G4_VCALL<void>(node1, 184, &pos);
        int node2 = G4_VCALL<int>(this, 168);
        G4_VCALL<void>(node2, 168, &m_bdaeScale);
        auto *node3 = G4_VCALL<glitch::scene::ISceneNode::Self *>(this, 168);
        glitch::scene::ISceneNode::updateAbsolutePosition(node3, false);
    }
    else
    {
        m_cachedPosition = pos;
    }
}

// [78] Binary VA: 0xc12540 (kept intact in TU32)
void LevelObject::SetRotation(const G4Vec3f &euler)
{
    sub_C12540(reinterpret_cast<int *>(this), const_cast<float *>(&euler.x));
}

// [79] Binary VA: 0xc12000 (kept intact in TU32)
void LevelObject::SetRotation(const G4Quatf &quat)
{
    sub_C12000(reinterpret_cast<uint32_t *>(this),
               const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(&quat)));
}

// [80] Binary VA: 0xc11570
void LevelObject::moveTo(const G4Vec3f &pos, const G4Quatf &rot)
{
    if ((m_flags & 1u) != 0)
    {
        G4_VCALL<void>(this, 316, &rot);
        G4_VCALL<void>(this, 308, &pos);
        if (G4_VCALL<uint8_t>(this, 176) != 0)
            G4_VCALL<void>(this, 344);
    }
}

// [81] Binary VA: 0xc10ee0
void LevelObject::moveTo(GameObjectInterface *target)
{
    using MoveToFn = void (*)(LevelObject *, const G4Vec3f *, const G4Quatf *);
    MoveToFn fn = *reinterpret_cast<MoveToFn *>(
        *reinterpret_cast<uint8_t **>(this) + 320u);
    const G4Quatf *rot = G4_VCALL<const G4Quatf *>(target, 56);
    G4Vec3f pos;
    (*reinterpret_cast<void (**)(G4Vec3f *, GameObjectInterface *)>(
        *reinterpret_cast<uint8_t **>(target) + 52u))(&pos, target);
    fn(this, &pos, rot);
}

// [82] Binary VA: 0x5e64f0
PhysicsBody *LevelObject::GetPhysicsBody() const
{
    return nullptr;
}

// [83] Binary VA: 0x5e6500
void *LevelObject::GetSecondaryNodePointer()
{
    return nullptr;
}

// [84] Binary VA: 0x5e6510
void LevelObject::vslot84_v182_added(int32_t a2, int32_t a3, uint32_t *a4)
{
    (void)a2;
    (void)a3;
    (void)a4;
}

// [85] Binary VA: 0xc19230 (g4r-backed)
void LevelObject::setLodNodes()
{
    g4r_c19230(this);
}

// [86] Binary VA: 0xc1b080 (g4r-backed)
void LevelObject::SnapToFloor()
{
    g4r_c1b080(reinterpret_cast<int32_t *>(this));
}

// [87] Binary VA: 0x5e6520
int32_t LevelObject::getSunOcclusion()
{
    return 0;
}

// [88] Binary VA: 0xc16a00 (kept intact in TU32, softfp double)
double LevelObject::updateSunOcclusion()
{
    return static_cast<double>(sub_C16A00(reinterpret_cast<uint32_t *>(this)));
}

// [89] Binary VA: 0x5e6530
void LevelObject::addToDebugger()
{
}

// [90] Binary VA: 0x5e6540
void LevelObject::removeFromDebugger()
{
}


// ============================================================================
// Moved verbatim from Game/Menu/TU22..TU38 (Stage 1 Wave 2B Move)
// ============================================================================
extern "C" int g4_noop_ret0();
extern "C" void g4r_c180f0(void);
extern "C" void g4r_c184b0(void);
extern "C" void g4r_c18a00(void);
extern "C" void g4r_c1ae70(void);
glitch::scene::ISceneNode::Self * sub_C184B0(float a1, float a2, float a3, __m128 a4, float a5, int32_t a6, float a7, float a8, float a9, float a10, float a11, float a12, float a13, float a14, float a15, int a16, float a17, float a18, float a19, int a20, float a21, float a22, float a23, int a24, float a25, float a26, float a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36, int a37, int a38, int a39, int a40, float a41, float a42, float a43, int a44, float a45, float a46, float a47, int a48, float a49, float a50, float a51, int a52, float a53, float a54, float a55, int a56, float a57, float a58, float a59, int a60);

// ----------------------------------------------------------------------------
// Function: sub_C10EA0  (binary VA: 0xc10ea0)
// Original: LevelObject::getProperty(int) const
// ----------------------------------------------------------------------------
int sub_C10EA0()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: nullsub_522  (binary VA: 0xc10eb8)
// Original: nullsub_522
// ----------------------------------------------------------------------------
void nullsub_522()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_C10EC0  (binary VA: 0xc10ec0)
// Original: LevelObject::getMapIcon() const
// ----------------------------------------------------------------------------
int sub_C10EC0(int a1)
{
  return reinterpret_cast<const LevelObject *>(static_cast<uintptr_t>(a1))->LevelObject::getMapIcon();
}

// ----------------------------------------------------------------------------
// Function: sub_C10ED0  (binary VA: 0xc10ed0)
// Original: LevelObject::getFrameActions() const
// ----------------------------------------------------------------------------
int sub_C10ED0(int a1)
{
  return reinterpret_cast<const LevelObject *>(static_cast<uintptr_t>(a1))->LevelObject::getFrameActions();
}

// ----------------------------------------------------------------------------
// Function: sub_C10EE0  (binary VA: 0xc10ee0)
// Original: LevelObject::moveTo(GameObjectInterface *)
// ----------------------------------------------------------------------------
int sub_C10EE0(int a1, int a2)
{
  reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(a1))->LevelObject::moveTo(
      reinterpret_cast<GameObjectInterface *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_C10F50  (binary VA: 0xc10f50)
// Original: LevelObject::WarmUp()
// ----------------------------------------------------------------------------
void sub_C10F50()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_523  (binary VA: 0xc10f68)
// Original: nullsub_523
// ----------------------------------------------------------------------------
void nullsub_523()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_524  (binary VA: 0xc10f78)
// Original: nullsub_524
// ----------------------------------------------------------------------------
void nullsub_524()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_C10F80  (binary VA: 0xc10f80)
// Original: LevelObject::Stop()
// ----------------------------------------------------------------------------
void sub_C10F80()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_C10F90  (binary VA: 0xc10f90)
// Original: LevelObject::SetFlag(int, bool)
// ----------------------------------------------------------------------------
int sub_C10F90(int a1, int a2, char a3)
{
  reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(static_cast<uint32_t>(a1)))->LevelObject::SetFlag(
      static_cast<int32_t>(a2), a3 != 0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: nullsub_525  (binary VA: 0xc10fb8)
// Original: nullsub_525
// ----------------------------------------------------------------------------
void nullsub_525()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_526  (binary VA: 0xc10fc8)
// Original: nullsub_526
// ----------------------------------------------------------------------------
void nullsub_526()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_C10FD0  (binary VA: 0xc10fd0)
// Original: LevelObject::isAlive() const
// ----------------------------------------------------------------------------
int sub_C10FD0(int a1)
{
  return reinterpret_cast<const LevelObject *>(static_cast<uintptr_t>(a1))->LevelObject::isAlive() ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_C10FE0  (binary VA: 0xc10fe0)
// Original: LevelObject::TestSnapToFloor()
// ----------------------------------------------------------------------------
int sub_C10FE0(uint8_t *a1)
{
  return reinterpret_cast<LevelObject *>(a1)->LevelObject::TestSnapToFloor() ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_C11040  (binary VA: 0xc11040)
// Original: LevelObject::GetGlitchSceneNode() const
// ----------------------------------------------------------------------------
const void *sub_C11040(const void *a1)
{
  return static_cast<const LevelObject *>(a1)->LevelObject::GetGlitchSceneNode();
}

// ----------------------------------------------------------------------------
// Function: sub_C11050  (binary VA: 0xc11050)
// Original: LevelObject::getAttacker() const
// ----------------------------------------------------------------------------
int sub_C11050(void *a1)
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      reinterpret_cast<const LevelObject *>(a1)->LevelObject::getAttacker()));
}

// ----------------------------------------------------------------------------
// Function: sub_C11060  (binary VA: 0xc11060)
// Original: LevelObject::clearAttacker()
// ----------------------------------------------------------------------------
int sub_C11060(int a1)
{
  reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(a1))->LevelObject::clearAttacker();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_C11080  (binary VA: 0xc11080)
// Original: LevelObject::notifyLevelObjectOfDespawn()
// ----------------------------------------------------------------------------
uint32_t ** sub_C11080(uint32_t *a1)
{
  LevelObject *lo = reinterpret_cast<LevelObject *>(a1);
  lo->LevelObject::notifyLevelObjectOfDespawn();
  return static_cast<uint32_t **>(lo->m_strongHandles.m_start);
}

// ----------------------------------------------------------------------------
// Function: sub_C11180  (binary VA: 0xc11180)
// Original: sub_C11180
// ----------------------------------------------------------------------------
int sub_C11180(const void *a1_ptr, uint8_t a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int v2;
  uint8_t v3; // di
  int *v4;
  int v5;
  int v6;
  int v7;
  int v8;
  uint32_t *v9;
  int v10;
  int v11;
  unsigned int v12;
  uint32_t *v13;
  uint32_t **Children;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  int v20;
  int v21;
  int v22;
  int v23;
  uint32_t *v24;
  uint32_t *v25;
  uint32_t **v26;
  int v27;
  int v28;
  uint8_t v29;
  int v30;
  int v31;

  v2 = a1;
  v3 = a2;
  sub_B97E00();
  v4 = *(int **)(a1 + 416);
  if ( v4 != nullptr && *(uint8_t *)(a1 + 316) != 0 )
  {
    v29 = a2;
    if ( *(uint8_t *)(dword_20D9370 + 36 * *(uint32_t *)(a1 + 156) + 5) != 0 )
    {
      v29 = a2;
      if ( (unsigned int)(v4[3 * (uint8_t)(a2 + 1) + 1] - v4[3 * (uint8_t)(a2 + 1)]) >> 2 == 0
        && a2 != 0 )
      {
        while ( 1 )
        {
          v29 = v3 - 1;
          if ( (unsigned int)(v4[3 * v3 + 1] - v4[3 * v3]) >> 2 != 0 || v3 == 1 )
            break;
          --v3;
        }
      }
    }
    v5 = *v4;
    if ( (unsigned int)(v4[1] - *v4) >> 2 != 0 )
    {
      v6 = *v4;
      v7 = 0;
      v8 = v4[1];
      while ( 1 )
      {
        v9 = *(uint32_t **)(v5 + 4 * v7);
        if ( (v9[61] & 0x18) != 0x18 )
        {
          G4_VCALL<void>(v9, 76, 1);
          v4 = *(int **)(a1 + 416);
          v6 = *v4;
          v8 = v4[1];
        }
        if ( ++v7 >= (unsigned int)((v8 - v6) >> 2) )
          break;
        v5 = v6;
      }
      v2 = a1;
    }
    v10 = v4[3];
    if ( (unsigned int)(v4[4] - v10) >> 2 != 0 )
    {
      v11 = v4[3];
      v12 = 0;
      while ( 1 )
      {
        v13 = *(uint32_t **)(v10 + 4 * v12);
        if ( (v13[61] & 0x18) != 0x18 )
        {
          G4_VCALL<void>(v13, 76, 1);
          v11 = *(uint32_t *)(*(uint32_t *)(v2 + 416) + 12);
        }
        Children = (uint32_t **)glitch::scene::ISceneNode::getChildren(*(glitch::scene::ISceneNode::Self **)(v11 + 4 * v12));
        v15 = *Children;
        if ( *Children != nullptr && Children != (uint32_t **)(v15) )
        {
          if ( v29 != 0 )
          {
            do
            {
              v18 = v15 - 1;
              if ( v15 == nullptr )
                v18 = nullptr;
              if ( (v18[61] & 0x18) == 0x18 )
              {
                v26 = Children;
                G4_VCALL<void>(v18, 76, 0);
                Children = v26;
              }
              v15 = (uint32_t *)*v15;
            }
            while ( Children != (uint32_t **)(v15) );
          }
          else
          {
            v27 = v2;
            v16 = (uint32_t *)(Children);
            do
            {
              v17 = v15 - 1;
              if ( v15 == nullptr )
                v17 = nullptr;
              if ( (v17[61] & 0x18) != 0x18 )
                G4_VCALL<void>(v17, 76, 1);
              v15 = (uint32_t *)*v15;
            }
            while ( v16 != v15 );
            v2 = v27;
          }
        }
        v4 = *(int **)(v2 + 416);
        ++v12;
        v10 = v4[3];
        if ( v12 >= (v4[4] - v10) >> 2 )
          break;
        v11 = v4[3];
      }
    }
    v30 = 6;
    v28 = 1;
    v31 = v2;
    do
    {
      v20 = v4[v30 + 1];
      v21 = v4[v30];
      if ( (unsigned int)(v20 - v21) >> 2 != 0 )
      {
        v22 = 0;
        v23 = v4[v30];
        if ( v28 == v29 )
        {
          while ( 1 )
          {
            v25 = *(uint32_t **)(v21 + 4 * v22);
            if ( (v25[61] & 0x18) != 0x18 )
            {
              G4_VCALL<void>(v25, 76, 1);
              v4 = *(int **)(v31 + 416);
              v23 = v4[v30];
              v20 = v4[v30 + 1];
            }
            if ( ++v22 >= (unsigned int)((v20 - v23) >> 2) )
              break;
            v21 = v23;
          }
        }
        else
        {
          while ( 1 )
          {
            v24 = *(uint32_t **)(v21 + 4 * v22);
            if ( (v24[61] & 0x18) == 0x18 )
            {
              G4_VCALL<void>(v24, 76, 0);
              v4 = *(int **)(v31 + 416);
              v23 = v4[v30];
              v20 = v4[v30 + 1];
            }
            if ( ++v22 >= (unsigned int)((v20 - v23) >> 2) )
              break;
            v21 = v23;
          }
        }
      }
      ++v28;
      v30 += 3;
    }
    while ( v28 != 3 );
  }
  return a2;
}

// ----------------------------------------------------------------------------
// Function: sub_C114C0  (binary VA: 0xc114c0)
// Original: LevelObject::addHealth(int, bool)
// ----------------------------------------------------------------------------
char sub_C114C0(int *a1, int a2, char a3)
{
  return static_cast<char>(reinterpret_cast<LevelObject *>(a1)->LevelObject::addHealth(a2, a3 != 0));
}

// ----------------------------------------------------------------------------
// Function: sub_C11570  (binary VA: 0xc11570)
// Original: LevelObject::moveTo(const G4Vec3f &, const G4Quatf &)
// ----------------------------------------------------------------------------
void sub_C11570(uint8_t *a1, int a2, int a3)
{
  reinterpret_cast<LevelObject *>(a1)->LevelObject::moveTo(
      *reinterpret_cast<const G4Vec3f *>(static_cast<uintptr_t>(a2)),
      *reinterpret_cast<const G4Quatf *>(static_cast<uintptr_t>(a3)));
}

// ----------------------------------------------------------------------------
// Function: sub_C115D0  (binary VA: 0xc115d0)
// Original: LevelObject::SetPosition(const G4Vec3f &)
// ----------------------------------------------------------------------------
int sub_C115D0(uint32_t *a1, uint32_t *a2)
{
  reinterpret_cast<LevelObject *>(a1)->LevelObject::SetPosition(*reinterpret_cast<const G4Vec3f *>(a2));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_C11680  (binary VA: 0xc11680)
// Original: LevelObject::GetRotation() const
// ----------------------------------------------------------------------------
int sub_C11680(void *a1)
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      &reinterpret_cast<const LevelObject *>(a1)->LevelObject::GetRotation()));
}

// ----------------------------------------------------------------------------
// Function: sub_C11730  (binary VA: 0xc11730)
// Original: LevelObject::getBoundingBox()
// ----------------------------------------------------------------------------
int sub_C11730(void *a1)
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      &reinterpret_cast<LevelObject *>(a1)->LevelObject::getBoundingBox()));
}

// ----------------------------------------------------------------------------
// Function: sub_C117F0  (binary VA: 0xc117f0)
// Original: sub_C117F0
// ----------------------------------------------------------------------------
size_t sub_C117F0(int *a1, uint32_t *a2)
{
  char *src;
  int v4;
  size_t result;
  int v6;
  unsigned int v7;
  uint32_t *v8;
  int v9;
  char *v10;
  uint32_t *v11;
  char *v12;
  char *v13;
  uint32_t *v14;
  int v15;
  unsigned int v17;
  int v18;
  size_t v19;

  src = (char *)a1[1];
  if ( src == (char *)a1[2] )
  {
    v7 = (int)(uintptr_t)(&src[-*a1]) >> 2;
    v19 = 4;
    if ( v7 != 0 )
    {
      v19 = 0xFFFFFFFC;
      if ( v7 <= 2 * v7 )
      {
        v15 = 8 * v7;
        if ( 2 * v7 > 0x3FFFFFFF )
          v15 = -4;
        v19 = v15;
      }
    }
    v18 = sub_4EB830(v19);
    v17 = v18 + 4;
    v8 = (uint32_t *)(v18 + 4 * v7);
    if ( v8 != nullptr )
      *v8 = *a2;
    v9 = *a1;
    if ( src != (char *)*a1 )
    {
      v10 = (char *)*a1;
      v11 = (uint32_t *)v18;
      do
      {
        if ( v11 != nullptr )
          *v11 = *(uint32_t *)v10;
        v10 += 4;
        ++v11;
      }
      while ( src != v10 );
      v17 = v18 + 4 * ((unsigned int)(uintptr_t)(&src[-v9 - 4]) >> 2) + 8;
    }
    v12 = (char *)a1[1];
    if ( src != v12 )
    {
      v13 = src;
      v14 = (uint32_t *)v17;
      do
      {
        if ( v14 != nullptr )
          *v14 = *(uint32_t *)v13;
        v13 += 4;
        ++v14;
      }
      while ( v12 != v13 );
      v17 += 4 * ((unsigned int)(v12 - (src + 4)) >> 2) + 4;
    }
    if ( *a1 != 0 )
      sub_4EB870(*a1);
    *a1 = v18;
    a1[1] = v17;
    a1[2] = v19 + v18;
    return v19 + v18;
  }
  else
  {
    v4 = 0;
    if ( src != nullptr )
    {
      *(uint32_t *)src = *((uint32_t *)src - 1);
      v4 = a1[1];
    }
    a1[1] = v4 + 4;
    result = (v4 - 4 - (int)(uintptr_t)(src)) >> 2;
    v6 = *a2;
    if ( result != 0 )
      result = (size_t)memmove((void *)(v4 - 4 * result), src, 4 * result);
    *(uint32_t *)src = v6;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C11970  (binary VA: 0xc11970)
// Original: sub_C11970
// ----------------------------------------------------------------------------
int sub_C11970(float *a1, float *a2)
{
  float v3; // xmm6_4
  float v4; // xmm3_4
  float v5; // xmm7_4
  float v6; // xmm4_4
  float v7; // xmm2_4
  float v8; // xmm0_4
  float v9; // xmm5_4
  float v10; // xmm1_4
  float v11; // xmm7_4
  float v12; // xmm0_4
  float v13; // xmm3_4
  float v14; // xmm1_4
  float v15; // xmm5_4
  float v16; // xmm6_4
  float v17; // xmm7_4
  float v18; // xmm4_4
  float v19; // xmm5_4
  float v20; // xmm0_4
  float v21; // xmm6_4
  float v22; // xmm2_4
  float v23; // xmm3_4
  int result;
  float v25; // xmm4_4
  float v26; // xmm1_4
  float v27; // xmm3_4
  double v28; // xmm0_8
  int v29;
  float v30; // xmm3_4
  double v31; // xmm1_8
  float v32; // xmm0_4
  float v33;
  float v34;
  float v35;
  float v36;
  float v37;
  float v38;
  float v39;
  float v40;
  float v41;
  float v42;

  v3 = a1[15];
  v4 = a1[10];
  v5 = a1[14];
  v6 = a1[11];
  v7 = a1[7];
  v8 = a1[6];
  v42 = (float)(v3 * v4) - (float)(v5 * v6);
  v41 = (float)(v8 * v3) - (float)(v7 * v5);
  v9 = (float)(v8 * v6) - (float)(v7 * v4);
  v10 = a1[3];
  v11 = v5 * v10;
  v12 = v8 * v10;
  v13 = v4 * v10;
  v14 = a1[12];
  v40 = v9;
  v15 = a1[2];
  v16 = (float)(v3 * v15) - v11;
  v17 = a1[8];
  v18 = (float)(v6 * v15) - v13;
  v33 = a1[5];
  v19 = (float)(v15 * v7) - v12;
  v34 = a1[9];
  v39 = v16;
  v35 = a1[13];
  v38 = v18;
  v20 = a1[4];
  v37 = (float)(v35 * v17) - (float)(v34 * v14);
  v21 = a1[1];
  v36 = (float)(v35 * v20) - (float)(v33 * v14);
  v22 = (float)(v34 * v20) - (float)(v33 * v17);
  v23 = *a1;
  result = 0;
  v25 = (float)(v35 * v23) - (float)(v14 * v21);
  v26 = (float)(v34 * v23) - (float)(v17 * v21);
  v27 = (float)(v23 * v33) - (float)(v20 * v21);
  v28 = (double)v25 * v40
      + (double)v27 * v42
      + (double)v22 * v39
      + (double)v37 * v19
      - (double)v26 * v41
      - (double)v36 * v38;
  if ( fabs(v28) > 0.00000001 )
  {
    v29 = 0;
    *a2 = (float)((float)(v40 * v35) + (float)(v42 * v33)) - (float)(v41 * v34);
    a2[1] = (float)((float)(v39 * a1[9]) - (float)(v42 * a1[1])) - (float)(v38 * a1[13]);
    a2[2] = (float)((float)(a1[13] * v19) + (float)(v41 * a1[1])) - (float)(v39 * a1[5]);
    a2[3] = (float)((float)(v38 * a1[5]) - (float)(v40 * a1[1])) - (float)(a1[9] * v19);
    a2[4] = (float)((float)(v41 * a1[8]) - (float)(v42 * a1[4])) - (float)(v40 * a1[12]);
    a2[5] = (float)((float)(v38 * a1[12]) + (float)(v42 * *a1)) - (float)(v39 * a1[8]);
    a2[6] = (float)((float)(v39 * a1[4]) - (float)(v41 * *a1)) - (float)(a1[12] * v19);
    a2[7] = (float)((float)(v19 * a1[8]) + (float)(v40 * *a1)) - (float)(v38 * a1[4]);
    a2[8] = (float)((float)(a1[15] * v22) + (float)(v37 * a1[7])) - (float)(v36 * a1[11]);
    a2[9] = (float)((float)(a1[11] * v25) - (float)(v37 * a1[3])) - (float)(a1[15] * v26);
    a2[10] = (float)((float)(a1[15] * v27) + (float)(v36 * a1[3])) - (float)(a1[7] * v25);
    a2[11] = (float)((float)(a1[7] * v26) - (float)(a1[3] * v22)) - (float)(a1[11] * v27);
    a2[12] = (float)((float)(v36 * a1[10]) - (float)(v37 * a1[6])) - (float)(a1[14] * v22);
    a2[13] = (float)((float)(a1[14] * v26) + (float)(v37 * a1[2])) - (float)(a1[10] * v25);
    a2[14] = (float)((float)(v25 * a1[6]) - (float)(v36 * a1[2])) - (float)(a1[14] * v27);
    v30 = (float)((float)(v27 * a1[10]) + (float)(v22 * a1[2])) - (float)(v26 * a1[6]);
    v31 = 1.0 / v28;
    a2[15] = v30;
    do
    {
      v32 = a2[v29] * v31;
      a2[v29++] = v32;
    }
    while ( v29 != 16 );
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C11E50  (binary VA: 0xc11e50)
// Original: sub_C11E50
// ----------------------------------------------------------------------------
void sub_C11E50(int a1, uint32_t *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  uint32_t *v9;
  uint32_t *v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;

  v25 = a2;
  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)v25[3];
      v20 = v2;
      if ( v2 != nullptr )
      {
        while ( 1 )
        {
          v3 = (uint32_t *)v2[3];
          v21 = v3;
          if ( v3 != nullptr )
          {
            while ( 1 )
            {
              v4 = (uint32_t *)v3[3];
              v22 = v4;
              if ( v4 != nullptr )
              {
                while ( 1 )
                {
                  v5 = (uint32_t *)v4[3];
                  v23 = v5;
                  if ( v5 != nullptr )
                  {
                    while ( 1 )
                    {
                      v6 = (uint32_t *)v5[3];
                      v24 = v6;
                      if ( v6 != nullptr )
                      {
                        while ( 1 )
                        {
                          v7 = (uint32_t *)v6[3];
                          v19 = v7;
                          if ( v7 != nullptr )
                          {
                            while ( 1 )
                            {
                              v8 = (uint32_t *)v7[3];
                              if ( v8 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v9 = (uint32_t *)v8[3];
                                  if ( v9 != nullptr )
                                  {
                                    while ( 1 )
                                    {
                                      sub_C11E50(a1, v9[3]);
                                      v18 = (uint32_t *)v9[2];
                                      opDelete(v9);
                                      if ( v18 == nullptr )
                                        break;
                                      v9 = v18;
                                    }
                                  }
                                  v10 = (uint32_t *)v8[2];
                                  opDelete(v8);
                                  if ( v10 == nullptr )
                                    break;
                                  v8 = v10;
                                }
                              }
                              v11 = (uint32_t *)v19[2];
                              opDelete(v19);
                              if ( v11 == nullptr )
                                break;
                              v19 = v11;
                              v7 = v11;
                            }
                          }
                          v12 = (uint32_t *)v24[2];
                          opDelete(v24);
                          if ( v12 == nullptr )
                            break;
                          v24 = v12;
                          v6 = v12;
                        }
                      }
                      v13 = (uint32_t *)v23[2];
                      opDelete(v23);
                      if ( v13 == nullptr )
                        break;
                      v23 = v13;
                      v5 = v13;
                    }
                  }
                  v14 = (uint32_t *)v22[2];
                  opDelete(v22);
                  if ( v14 == nullptr )
                    break;
                  v22 = v14;
                  v4 = v14;
                }
              }
              v15 = (uint32_t *)v21[2];
              opDelete(v21);
              if ( v15 == nullptr )
                break;
              v21 = v15;
              v3 = v15;
            }
          }
          v16 = (uint32_t *)v20[2];
          opDelete(v20);
          if ( v16 == nullptr )
            break;
          v20 = v16;
          v2 = v16;
        }
      }
      v17 = (uint32_t *)v25[2];
      opDelete(v25);
      if ( v17 == nullptr )
        break;
      v25 = v17;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_C12000  (binary VA: 0xc12000)
// Original: sub_C12000
// ----------------------------------------------------------------------------
int sub_C12000(uint32_t *a1, uint32_t *a2)
{
  int v2;
  int result;

  if ( G4_VCALL<int>(a1, 168) != 0 )
  {
    v2 = G4_VCALL<int>(a1, 168);
    return G4_VCALL<int>(v2, 176, a2);
  }
  else
  {
    a1[22] = *a2;
    a1[23] = a2[1];
    a1[24] = a2[2];
    result = a2[3];
    a1[25] = result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C12080  (binary VA: 0xc12080)
// Original: sub_C12080
// ----------------------------------------------------------------------------
float * sub_C12080(float *result, float *a2)
{
  float v2; // xmm0_4
  float v3; // xmm1_4
  float v4; // xmm2_4
  float v5; // xmm3_4
  float v6; // xmm3_4
  float v7; // xmm5_4
  float v8; // xmm3_4
  float v9; // xmm2_4
  float v10; // xmm0_4
  float v11; // xmm1_4
  float v12; // xmm2_4
  float v13; // xmm0_4
  float v14; // xmm1_4
  float v15; // xmm1_4
  float v16; // xmm5_4
  float v17; // xmm2_4
  float v18; // xmm0_4
  float v19; // xmm3_4
  float v20; // xmm0_4
  float v21; // xmm1_4
  float v22; // xmm5_4
  float v23; // xmm2_4
  float v24; // xmm0_4
  float v25; // xmm1_4
  float v26; // xmm5_4
  float v27; // xmm2_4
  float v28; // xmm5_4
  float v29; // xmm0_4
  float v30; // xmm5_4

  v2 = a2[5];
  v3 = *a2;
  v4 = a2[10];
  v5 = (float)(v2 + *a2) + v4;
  if ( v5 <= 0.0 )
  {
    if ( v3 <= v2 || v3 <= v4 )
    {
      if ( v2 > v4 )
      {
        v29 = fsqrt((float)((float)(v2 - v3) - v4) + 1.0);
        v30 = 0.5 / v29;
        v13 = v29 * 0.5;
        v8 = (float)(a2[2] - a2[8]) * v30;
        v12 = (float)(a2[9] + a2[6]) * v30;
        v14 = (float)(a2[4] + a2[1]) * v30;
      }
      else
      {
        v27 = fsqrt((float)((float)(v4 - v3) - v2) + 1.0);
        v28 = 0.5 / v27;
        v12 = v27 * 0.5;
        v8 = (float)(a2[4] - a2[1]) * v28;
        v13 = (float)(a2[9] + a2[6]) * v28;
        v14 = (float)(a2[8] + a2[2]) * v28;
      }
      result[3] = v8;
    }
    else
    {
      v25 = fsqrt((float)((float)(v3 - v2) - v4) + 1.0);
      v26 = 0.5 / v25;
      v14 = v25 * 0.5;
      v8 = (float)(a2[9] - a2[6]) * v26;
      v12 = (float)(a2[2] + a2[8]) * v26;
      v13 = (float)(a2[4] + a2[1]) * v26;
      result[3] = v8;
    }
  }
  else
  {
    v6 = fsqrt(v5 + 1.0);
    v7 = 0.5 / v6;
    v8 = v6 * 0.5;
    v9 = a2[4] - a2[1];
    v10 = a2[2] - a2[8];
    v11 = a2[9] - a2[6];
    result[3] = v8;
    v12 = v9 * v7;
    v13 = v10 * v7;
    v14 = v11 * v7;
  }
  v15 = -v14;
  v16 = -v13;
  v17 = -v12;
  *result = v15;
  result[1] = -v13;
  result[2] = v17;
  v18 = (float)((float)((float)(v15 * v15) + (float)(v16 * v16)) + (float)(v8 * v8)) + (float)(v17 * v17);
  if ( v18 != 0.0 )
  {
    v19 = 1.0 / fsqrt(v18);
    v20 = (float)((float)((float)(v18 * v19) * v19) + -3.0) * (float)(v19 * -0.5);
    v21 = v15 * v20;
    v22 = v16 * v20;
    v23 = v17 * v20;
    v24 = v20 * result[3];
    *result = v21;
    result[1] = v22;
    result[2] = v23;
    result[3] = v24;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C122C0  (binary VA: 0xc122c0)
// Original: sub_C122C0
// ----------------------------------------------------------------------------
void sub_C122C0(float *a1, float *a2)
{
  float v4; // xmm1_4
  float v5; // xmm0_4
  float v6; // xmm6_4
  float v7; // xmm2_4
  float v8; // xmm3_4
  float v9; // xmm4_4
  float v10; // xmm3_4
  double v11;
  double v12;
  double x;
  double v14;
  double v15;
  double v16;
  double v17;
  double v18;
  double v19;

  x = *a2 * 0.5;
  v12 = sin(x);
  v17 = cos(x);
  v14 = a2[1] * 0.5;
  v18 = sin(v14);
  v16 = cos(v14);
  v15 = a2[2] * 0.5;
  v19 = sin(v15);
  v11 = cos(v15);
  v4 = v19 * v18 * v12 + v17 * (v11 * v16);
  v5 = v12 * (v11 * v16) - v19 * v18 * v17;
  v6 = v16 * v19 * v12 + v11 * v18 * v17;
  v7 = v17 * (v16 * v19) - v11 * v18 * v12;
  *a1 = v5;
  a1[1] = v6;
  a1[2] = v7;
  a1[3] = v4;
  v8 = (float)((float)((float)(v6 * v6) + (float)(v5 * v5)) + (float)(v7 * v7)) + (float)(v4 * v4);
  if ( v8 != 0.0 )
  {
    v9 = 1.0 / fsqrt(v8);
    v10 = (float)((float)((float)(v8 * v9) * v9) + -3.0) * (float)(v9 * -0.5);
    *a1 = v5 * v10;
    a1[1] = v6 * v10;
    a1[2] = v7 * v10;
    a1[3] = v10 * v4;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_C124B0  (binary VA: 0xc124b0)
// Original: sub_C124B0
// ----------------------------------------------------------------------------
uint32_t * sub_C124B0(uint32_t *result)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6; // xmm0_4
  int v7; // xmm0_4
  int v8;

  v1 = result[3];
  v8 = result[11];
  v2 = result[1];
  result[1] = result[4];
  v3 = result[2];
  result[2] = result[8];
  v4 = result[6];
  v5 = result[7];
  result[3] = result[12];
  result[4] = v2;
  v6 = result[9];
  result[8] = v3;
  result[6] = v6;
  result[9] = v4;
  v7 = result[13];
  result[12] = v1;
  result[7] = v7;
  result[13] = v5;
  result[11] = result[14];
  result[14] = v8;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C12540  (binary VA: 0xc12540)
// Original: sub_C12540
// ----------------------------------------------------------------------------
int sub_C12540(int *a1, float *a2)
{
  int v2;
  float v3; // xmm2_4
  float v4; // xmm0_4
  int v5;
  int (*v6)(int, float *);
  int result;
  float v8[3];
  float v9[4];
  float v11[7];

  v2 = *a1;
  v3 = a2[1] * 0.017453292f;
  v4 = a2[2] * 0.017453292f;
  v8[0] = *a2 * 0.017453292f;
  v8[1] = v3;
  v8[2] = v4;
  if ( (*(int (**)(int *))(v2 + 168))(a1) != 0 )
  {
    v5 = G4_VCALL<int>(a1, 168);
    v6 = *(int (**)(int, float *))(*(uint32_t *)v5 + 176);
    sub_C122C0(v11, v8);
    return v6(v5, v11);
  }
  else
  {
    sub_C122C0(v9, v8);
    a1[22] = LODWORD(v9[0]);
    a1[23] = LODWORD(v9[1]);
    a1[24] = LODWORD(v9[2]);
    result = LODWORD(v9[3]);
    a1[25] = result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C12620  (binary VA: 0xc12620)
// Original: LevelObject::OnDespawn()
// ----------------------------------------------------------------------------
int sub_C12620(int a1)
{
  reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(a1))->LevelObject::OnDespawn();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_C126E0  (binary VA: 0xc126e0)
// Original: LevelObject::GetPosition() const
// ----------------------------------------------------------------------------
float * sub_C126E0(float *a1, float *a2)
{
  *reinterpret_cast<G4Vec3f *>(a1) =
      reinterpret_cast<const LevelObject *>(a2)->LevelObject::GetPosition();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C127C0  (binary VA: 0xc127c0)
// Original: sub_C127C0
// ----------------------------------------------------------------------------
float * sub_C127C0(float *a1, int a2)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_c127c0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_C128C0  (binary VA: 0xc128c0)
// Original: sub_C128C0
// ----------------------------------------------------------------------------
void * sub_C128C0(uint32_t *a1, unsigned int a2)
{
  uint8_t *v2;
  unsigned int v4;
  unsigned int v5;
  int v6;
  int v7;
  int v8;
  size_t n;
  void *result;
  void *v11;
  unsigned int v12;
  uint8_t *src;

  v2 = (uint8_t *)*a1;
  v4 = *(uint32_t *)(*a1 - 12);
  v5 = *(uint32_t *)(*a1 - 8);
  if ( a2 >= *((uint32_t *)v2 - 3) )
    v4 = a2;
  if ( v4 > 0x3FFFFFFC )
    sub_1900180("basic_string::_S_create");
  if ( v5 < v4 )
  {
    if ( v4 < 2 * v5 )
      v4 = 2 * v5;
    if ( v4 + 29 > 0x1000 && v4 > v5 )
    {
      v12 = v4 + 4096 - (((uint16_t)v4 + 29) & 0xFFF);
      v4 = 1073741820;
      if ( v12 <= 0x3FFFFFFC )
        v4 = v12;
    }
  }
  src = v2;
  v6 = sub_4EBDC0(v4 + 13);
  *(uint32_t *)(v6 + 4) = v4;
  *(uint32_t *)(v6 + 8) = 0;
  v7 = v6;
  v8 = 0;
  n = *((uint32_t *)src - 3);
  if ( n != 0 )
  {
    if ( n == 1 )
      *(uint8_t *)(v7 + 12) = *src;
    else
      memcpy((void *)(v7 + 12), src, n);
    v8 = *((uint32_t *)src - 3);
  }
  result = &unk_20D3E6C;
  if ( (void *)v7 != &unk_20D3E6C )
  {
    *(uint32_t *)(v7 + 8) = 0;
    *(uint32_t *)v7 = v8;
    *(uint8_t *)(v7 + v8 + 12) = 0;
  }
  v11 = (void *)(*a1 - 12);
  if ( v11 != &unk_20D3E6C )
  {
    result = (void *)__sync_fetch_and_add((volatile int32_t *)(*a1 - 4), 0xFFFFFFFF);
    if ( (int)(uintptr_t)(result) <= 0 )
      result = (void *)gll_operator_delete_arr((int)(uintptr_t)(v11));
  }
  *a1 = v7 + 12;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C12A20  (binary VA: 0xc12a20)
// Original: sub_C12A20
// ----------------------------------------------------------------------------
float * sub_C12A20(float *a1, int a2)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_c12a20)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_C12B10  (binary VA: 0xc12b10)
// Original: sub_C12B10
// ----------------------------------------------------------------------------
float * sub_C12B10(float *a1, int a2)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_c12b10)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_C12C00  (binary VA: 0xc12c00)
// Original: sub_C12C00
// ----------------------------------------------------------------------------
float * sub_C12C00(float *a1, int a2)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_c12c00)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_C12D00  (binary VA: 0xc12d00)
// Original: sub_C12D00
// ----------------------------------------------------------------------------
int sub_C12D00(const void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  uint32_t *v1;
  bool v2;
  uint32_t *v3;
  char *v4;
  uint32_t *v5;
  uint32_t *v6;
  char *v7;
  uint32_t *v8;
  char *v9;
  uint32_t *v10;
  uint32_t *v11;
  char *v12;
  uint32_t *v13;
  uint32_t *v14;
  char *v15;
  uint32_t *v16;
  uint32_t *v17;
  char *v18;
  uint32_t *v19;
  uint32_t *v20;
  char *v21;
  uint32_t *v22;
  uint32_t *v23;
  char *v24;
  uint32_t *v25;
  uint32_t *v26;
  char *v27;
  uint32_t *v28;
  char *v29;
  uint32_t *v30;
  uint32_t *v31;
  char *v32;
  uint32_t *v33;
  uint32_t *v34;
  char *v35;
  uint32_t *v36;
  uint32_t *v37;
  char *v38;
  uint32_t *v39;
  uint32_t *v40;
  char *v41;
  uint32_t *v42;
  char *v43;
  uint32_t *v44;
  uint32_t *v45;
  char *v46;
  uint32_t *v47;
  uint32_t *v48;
  char *v49;
  uint32_t *v50;
  char *v51;
  uint32_t *v52;
  char *v53;
  uint32_t *v54;
  uint32_t *v55;
  char *v56;
  uint32_t *v57;
  uint32_t *v58;
  char *v59;
  uint32_t *v60;
  uint32_t *v61;
  char *v62;
  uint32_t *v63;
  uint32_t *v64;
  char *v65;
  uint32_t *v66;
  uint32_t *v67;
  char *v68;
  uint32_t *v69;
  uint32_t *v70;
  char *v71;
  uint32_t *v72;
  uint32_t *v73;
  char *v74;
  uint32_t *v75;
  uint32_t *v76;
  char *v77;
  uint32_t *v78;
  uint32_t *v79;
  char *v80;
  uint32_t *v81;
  uint32_t *v82;
  char *v83;
  uint32_t *v84;
  uint32_t *v85;
  char *v86;
  uint32_t *v87;
  uint32_t *v88;
  char *v89;
  uint32_t *v90;
  uint32_t *v91;
  char *v92;
  uint32_t *v93;
  uint32_t *v94;
  char *v95;
  uint32_t *v96;
  uint32_t *v97;
  char *v98;
  uint32_t *v99;
  uint32_t *v100;
  char *v101;
  uint32_t *v102;
  uint32_t *v103;
  char *v104;
  uint32_t *v105;
  uint32_t *v106;
  char *v107;
  uint32_t *v108;
  uint32_t *v109;
  char *v110;
  uint32_t *v111;
  uint32_t *v112;
  char *v113;
  uint32_t *v114;
  uint32_t *v115;
  char *v116;
  uint32_t *v117;
  uint32_t *v118;
  char *v119;
  uint32_t *v120;
  uint32_t *v121;
  char *v122;
  uint32_t *v123;
  uint32_t *v124;
  char *v125;
  uint32_t *v126;
  uint32_t *v127;
  char *v128;
  uint32_t *v129;
  uint32_t *v130;
  char *v131;
  uint32_t *v132;
  char *v133;
  uint32_t *v134;
  uint32_t *v135;
  char *v136;
  uint32_t *v137;
  uint32_t *v138;
  char *v139;
  uint32_t *v140;
  char *v141;
  uint32_t *v142;
  uint32_t *v143;
  char *v144;
  uint32_t *v145;
  uint32_t *v146;
  char *v147;
  union {
    uint32_t *v149;
    uint32_t *v150;
    uint32_t *v151;
    uint32_t *v152;
    uint32_t *v153;
    uint32_t *v154;
    uint32_t *v155;
    uint32_t *v156;
    uint32_t *v157;
    uint32_t *v158;
    uint32_t *v159;
    uint32_t *v160;
    uint32_t *v161;
    uint32_t *v162;
  };
  int v163;
  int v164;
  int v165;
  alignas(8) int v166;
  int v167;
  alignas(16) int v168;
  int v169;
  alignas(8) int v170;
  int v171;
  alignas(16) int v172;
  int v173;
  alignas(8) int v174;
  int v175;
  alignas(16) int v176;
  int v177;
  alignas(8) int v178;
  int v179;
  alignas(16) uint8_t v180[4];
  void *v181;
  alignas(8) uint8_t v182[4];
  alignas(4) uint8_t v183[4];
  alignas(16) void *v184;
  alignas(4) uint8_t v185[4];
  alignas(8) uint8_t v186[4];
  void *v187;
  alignas(16) uint8_t v188[4];
  alignas(4) uint8_t v189[4];
  alignas(8) void *v190;
  alignas(4) uint8_t v191[4];
  alignas(16) uint8_t v192[4];
  alignas(4) uint8_t v193[4];
  alignas(8) uint8_t v194[4];
  void *v195;
  alignas(16) uint8_t v196[4];
  alignas(4) uint8_t v197[4];
  alignas(8) void *v198;
  alignas(4) uint8_t v199[4];
  alignas(16) uint8_t v200[4];
  int v201;
  int v202;
  int v203;

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v179), (char *)&unk_1B15112, (int)(uintptr_t)(&v166));
  v1 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v3 = v1;
  *v1 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v4 = "NonEmptyString";
  else
    v4 = "type";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v1 + 2), v4, (int)(uintptr_t)(&v166) + 1);
  v3[1] = 168;
  v3[3] = 0;
  *v3 = (uint32_t)(uintptr_t)(&off_204A188);
  sub_A7A910(a1, "type", v3);
  v5 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v6 = v5;
  *v5 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v7 = "NonEmptyString";
  else
    v7 = "scriptLOD";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v5 + 2), v7, (int)(uintptr_t)(&v166) + 2);
  v6[1] = 56;
  *v6 = (uint32_t)(uintptr_t)(&off_204A188);
  v6[3] = 0;
  sub_A7A910(a1, "scriptLOD", v6);
  v181 = &dword_213B814;
  g4_std::string::construct_copy(v182, &v181);
  v149 = (uint32_t *)opNew(0x14u);
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    g4_std::string::construct_copy(v183, v182);
    v8 = v149;
    v9 = "id";
  }
  else
  {
    g4_std::string::construct_copy(v183, v182);
    v8 = v149;
    v9 = "NonEmptyString";
  }
  *v149 = (uint32_t)(uintptr_t)(&off_204A1C8);
  v150 = v8;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v8 + 2), v9, (int)(uintptr_t)(&v166) + 3);
  *v150 = (uint32_t)(uintptr_t)(&off_204A488);
  v150[1] = 172;
  g4_std::string::construct_copy(v150 + 3, v183);
  g4_std::string::Destroy(v183);
  *v150 = (uint32_t)(uintptr_t)(&off_204A4C8);
  g4_std::string::construct_copy(v150 + 4, v182);
  sub_A7A910(a1, "id", v150);
  g4_std::string::Destroy(v182);
  g4_std::string::Destroy(&v181);
  v10 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v11 = v10;
  *v10 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v12 = "NonEmptyString";
  else
    v12 = "flags";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v10 + 2), v12, (int)(uintptr_t)(&v167));
  v11[1] = 176;
  v11[3] = 0;
  *v11 = (uint32_t)(uintptr_t)(&off_204A3C8);
  sub_A7A910(a1, "flags", v11);
  v13 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v14 = v13;
  *v13 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v15 = "NonEmptyString";
  else
    v15 = "forceUnloadOnMissionEnd";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v13 + 2), v15, (int)(uintptr_t)(&v167) + 1);
  v14[1] = 181;
  *((uint8_t *)v14 + 12) = 0;
  *v14 = (uint32_t)(uintptr_t)(&off_204A448);
  sub_A7A910(a1, "forceUnloadOnMissionEnd", v14);
  v16 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v17 = v16;
  *v16 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v18 = "NonEmptyString";
  else
    v18 = "isAutoSpawning";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v16 + 2), v18, (int)(uintptr_t)(&v167) + 2);
  v17[1] = 182;
  *v17 = (uint32_t)(uintptr_t)(&off_204A448);
  *((uint8_t *)v17 + 12) = 0;
  sub_A7A910(a1, "isAutoSpawning", v17);
  v19 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v20 = v19;
  *v19 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v21 = "NonEmptyString";
  else
    v21 = "frameActions";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v19 + 2), v21, (int)(uintptr_t)(&v167) + 3);
  v20[1] = 184;
  *v20 = (uint32_t)(uintptr_t)(&off_204A188);
  v20[3] = 0;
  sub_A7A910(a1, "frameActions", v20);
  v22 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v23 = v22;
  *v22 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v24 = "NonEmptyString";
  else
    v24 = "isVehicle";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v22 + 2), v24, (int)(uintptr_t)(&v168));
  v23[1] = 188;
  *v23 = (uint32_t)(uintptr_t)(&off_204A448);
  *((uint8_t *)v23 + 12) = 0;
  sub_A7A910(a1, "isVehicle", v23);
  v25 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v26 = v25;
  *v25 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v27 = "NonEmptyString";
  else
    v27 = "isCop";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v25 + 2), v27, (int)(uintptr_t)(&v168) + 1);
  v26[1] = 189;
  *v26 = (uint32_t)(uintptr_t)(&off_204A448);
  *((uint8_t *)v26 + 12) = 0;
  sub_A7A910(a1, "isCop", v26);
  v184 = &dword_213B814;
  g4_std::string::construct_copy(v185, &v184);
  v151 = (uint32_t *)opNew(0x14u);
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    g4_std::string::construct_copy(v186, v185);
    v28 = v151;
    v29 = "lodDesc";
  }
  else
  {
    g4_std::string::construct_copy(v186, v185);
    v28 = v151;
    v29 = "NonEmptyString";
  }
  *v151 = (uint32_t)(uintptr_t)(&off_204A1C8);
  v152 = v28;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v28 + 2), v29, (int)(uintptr_t)(&v168) + 2);
  *v152 = (uint32_t)(uintptr_t)(&off_204A488);
  v152[1] = 220;
  g4_std::string::construct_copy(v152 + 3, v186);
  g4_std::string::Destroy(v186);
  *v152 = (uint32_t)(uintptr_t)(&off_204A4C8);
  g4_std::string::construct_copy(v152 + 4, v185);
  sub_A7A910(a1, "lodDesc", v152);
  g4_std::string::Destroy(v185);
  g4_std::string::Destroy(&v184);
  v30 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v31 = v30;
  *v30 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v32 = "NonEmptyString";
  else
    v32 = "mapIcon";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v30 + 2), v32, (int)(uintptr_t)(&v168) + 3);
  v31[1] = 192;
  *v31 = (uint32_t)(uintptr_t)(&off_204A188);
  v31[3] = 0;
  sub_A7A910(a1, "mapIcon", v31);
  v33 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v34 = v33;
  *v33 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v35 = "NonEmptyString";
  else
    v35 = "mapIconCategory";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v33 + 2), v35, (int)(uintptr_t)(&v169));
  v34[1] = 196;
  *v34 = (uint32_t)(uintptr_t)(&off_204A188);
  v34[3] = 0;
  sub_A7A910(a1, "mapIconCategory", v34);
  v36 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v37 = v36;
  *v36 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v38 = "NonEmptyString";
  else
    v38 = "mapFlags";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v36 + 2), v38, (int)(uintptr_t)(&v169) + 1);
  v37[1] = 200;
  *v37 = (uint32_t)(uintptr_t)(&off_204A3C8);
  v37[3] = 0;
  sub_A7A910(a1, "mapFlags", v37);
  v39 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v40 = v39;
  *v39 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v41 = "NonEmptyString";
  else
    v41 = "hudDirectionMode";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v39 + 2), v41, (int)(uintptr_t)(&v169) + 2);
  v40[1] = 204;
  *v40 = (uint32_t)(uintptr_t)(&off_204A188);
  v40[3] = 0;
  sub_A7A910(a1, "hudDirectionMode", v40);
  v187 = &dword_213B814;
  g4_std::string::construct_copy(v188, &v187);
  v153 = (uint32_t *)opNew(0x14u);
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    g4_std::string::construct_copy(v189, v188);
    v42 = v153;
    v43 = "followerIcon";
  }
  else
  {
    g4_std::string::construct_copy(v189, v188);
    v42 = v153;
    v43 = "NonEmptyString";
  }
  *v153 = (uint32_t)(uintptr_t)(&off_204A1C8);
  v154 = v42;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v42 + 2), v43, (int)(uintptr_t)(&v169) + 3);
  *v154 = (uint32_t)(uintptr_t)(&off_204A488);
  v154[1] = 208;
  g4_std::string::construct_copy(v154 + 3, v189);
  g4_std::string::Destroy(v189);
  *v154 = (uint32_t)(uintptr_t)(&off_204A4C8);
  g4_std::string::construct_copy(v154 + 4, v188);
  sub_A7A910(a1, "followerIcon", v154);
  g4_std::string::Destroy(v188);
  g4_std::string::Destroy(&v187);
  v44 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v45 = v44;
  *v44 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v46 = "NonEmptyString";
  else
    v46 = "hudOffsetMin";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v44 + 2), v46, (int)(uintptr_t)(&v170));
  v45[1] = 212;
  *v45 = (uint32_t)(uintptr_t)(&off_204A188);
  v45[3] = 0;
  sub_A7A910(a1, "hudOffsetMin", v45);
  v47 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v48 = v47;
  *v47 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v49 = "NonEmptyString";
  else
    v49 = "hudOffsetMax";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v47 + 2), v49, (int)(uintptr_t)(&v170) + 1);
  v48[1] = 216;
  *v48 = (uint32_t)(uintptr_t)(&off_204A188);
  v48[3] = 0;
  sub_A7A910(a1, "hudOffsetMax", v48);
  v190 = &dword_213B814;
  g4_std::string::construct_copy(v191, &v190);
  v155 = (uint32_t *)opNew(0x14u);
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    g4_std::string::construct_copy(v192, v191);
    v50 = v155;
    v51 = "bdae";
  }
  else
  {
    g4_std::string::construct_copy(v192, v191);
    v50 = v155;
    v51 = "NonEmptyString";
  }
  *v155 = (uint32_t)(uintptr_t)(&off_204A1C8);
  v156 = v50;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v50 + 2), v51, (int)(uintptr_t)(&v170) + 2);
  *v156 = (uint32_t)(uintptr_t)(&off_204A488);
  v156[1] = 224;
  g4_std::string::construct_copy(v156 + 3, v192);
  g4_std::string::Destroy(v192);
  *v156 = (uint32_t)(uintptr_t)(&off_204A4C8);
  g4_std::string::construct_copy(v156 + 4, v191);
  sub_A7A910(a1, "bdae", v156);
  g4_std::string::Destroy(v191);
  g4_std::string::Destroy(&v190);
  g4_std::string::construct_copy(v180, &v179);
  g4_std::string::construct_copy(v193, v180);
  v157 = (uint32_t *)opNew(0x14u);
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    g4_std::string::construct_copy(v194, v193);
    v52 = v157;
    v53 = "bdaeLowRes";
  }
  else
  {
    g4_std::string::construct_copy(v194, v193);
    v52 = v157;
    v53 = "NonEmptyString";
  }
  *v157 = (uint32_t)(uintptr_t)(&off_204A1C8);
  v158 = v52;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v52 + 2), v53, (int)(uintptr_t)(&v170) + 3);
  *v158 = (uint32_t)(uintptr_t)(&off_204A488);
  v158[1] = 228;
  g4_std::string::construct_copy(v158 + 3, v194);
  g4_std::string::Destroy(v194);
  *v158 = (uint32_t)(uintptr_t)(&off_204A4C8);
  g4_std::string::construct_copy(v158 + 4, v193);
  sub_A7A910(a1, "bdaeLowRes", v158);
  g4_std::string::Destroy(v193);
  g4_std::string::Destroy(v180);
  v54 = (uint32_t *)opNew(0x18u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v55 = v54;
  *v54 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v56 = "NonEmptyString";
  else
    v56 = "bdae_scale";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v54 + 2), v56, (int)(uintptr_t)(&v171));
  v55[1] = 232;
  v55[3] = 1065353216;
  v55[4] = 1065353216;
  v55[5] = 1065353216;
  *v55 = (uint32_t)(uintptr_t)(&off_204B1E8);
  sub_A7A910(a1, "bdae_scale", v55);
  v163 = v201;
  v164 = v202;
  v165 = v203;
  v57 = (uint32_t *)opNew(0x18u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v58 = v57;
  *v57 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v59 = "NonEmptyString";
  else
    v59 = "position";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v57 + 2), v59, (int)(uintptr_t)(&v171) + 1);
  v58[1] = 244;
  v58[3] = v163;
  *v58 = (uint32_t)(uintptr_t)(&off_205A0E8);
  v58[4] = v164;
  v58[5] = v165;
  sub_A7A910(a1, "position", v58);
  v60 = (uint32_t *)opNew(0x1Cu);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v61 = v60;
  *v60 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v62 = "NonEmptyString";
  else
    v62 = "rotation";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v60 + 2), v62, (int)(uintptr_t)(&v171) + 2);
  v61[1] = 256;
  v61[3] = 0;
  v61[4] = 0;
  v61[5] = 0;
  v61[6] = 1065353216;
  *v61 = (uint32_t)(uintptr_t)(&off_2059F48);
  sub_A7A910(a1, "rotation", v61);
  v63 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v64 = v63;
  *v63 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v65 = "NonEmptyString";
  else
    v65 = "highlight";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v63 + 2), v65, (int)(uintptr_t)(&v171) + 3);
  v64[1] = 272;
  *v64 = (uint32_t)(uintptr_t)(&off_204A188);
  v64[3] = -1;
  sub_A7A910(a1, "highlight", v64);
  v66 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v67 = v66;
  *v66 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v68 = "NonEmptyString";
  else
    v68 = "isTargetable";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v66 + 2), v68, (int)(uintptr_t)(&v172));
  v67[1] = 277;
  *v67 = (uint32_t)(uintptr_t)(&off_204A448);
  *((uint8_t *)v67 + 12) = 0;
  sub_A7A910(a1, "isTargetable", v67);
  v69 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v70 = v69;
  *v69 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v71 = "NonEmptyString";
  else
    v71 = "collisionsEnabled";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v69 + 2), v71, (int)(uintptr_t)(&v172) + 1);
  v70[1] = 278;
  *v70 = (uint32_t)(uintptr_t)(&off_204A448);
  *((uint8_t *)v70 + 12) = 0;
  sub_A7A910(a1, "collisionsEnabled", v70);
  v72 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v73 = v72;
  *v72 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v74 = "NonEmptyString";
  else
    v74 = "maxHealth";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v72 + 2), v74, (int)(uintptr_t)(&v172) + 2);
  v73[1] = 296;
  *v73 = (uint32_t)(uintptr_t)(&off_204A188);
  v73[3] = 100;
  sub_A7A910(a1, "maxHealth", v73);
  v75 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v76 = v75;
  *v75 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v77 = "NonEmptyString";
  else
    v77 = "snapToFloor";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v75 + 2), v77, (int)(uintptr_t)(&v172) + 3);
  v76[1] = 300;
  *v76 = (uint32_t)(uintptr_t)(&off_204A448);
  *((uint8_t *)v76 + 12) = 1;
  sub_A7A910(a1, "snapToFloor", v76);
  v78 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v79 = v78;
  *v78 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v80 = "NonEmptyString";
  else
    v80 = "autoShowHighlight";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v78 + 2), v80, (int)(uintptr_t)(&v173));
  v79[1] = 276;
  *v79 = (uint32_t)(uintptr_t)(&off_204A448);
  *((uint8_t *)v79 + 12) = 0;
  sub_A7A910(a1, "autoShowHighlight", v79);
  v81 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v82 = v81;
  *v81 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v83 = "NonEmptyString";
  else
    v83 = "excludedDamageFilter";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v81 + 2), v83, (int)(uintptr_t)(&v173) + 1);
  v82[1] = 320;
  *v82 = (uint32_t)(uintptr_t)(&off_204A188);
  v82[3] = 0;
  sub_A7A910(a1, "excludedDamageFilter", v82);
  v84 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v85 = v84;
  *v84 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v86 = "NonEmptyString";
  else
    v86 = "invulnerable";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v84 + 2), v86, (int)(uintptr_t)(&v173) + 2);
  v85[1] = 190;
  *v85 = (uint32_t)(uintptr_t)(&off_204A448);
  *((uint8_t *)v85 + 12) = 0;
  sub_A7A910(a1, "invulnerable", v85);
  v87 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v88 = v87;
  *v87 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v89 = "NonEmptyString";
  else
    v89 = "water_volumeFactor";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v87 + 2), v89, (int)(uintptr_t)(&v173) + 3);
  v88[1] = 324;
  v88[3] = 1065353216;
  *v88 = (uint32_t)(uintptr_t)(&off_204A308);
  sub_A7A910(a1, "water_volumeFactor", v88);
  v90 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v91 = v90;
  *v90 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v92 = "NonEmptyString";
  else
    v92 = "water_drag";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v90 + 2), v92, (int)(uintptr_t)(&v174));
  v91[1] = 332;
  *v91 = (uint32_t)(uintptr_t)(&off_204A308);
  v91[3] = 1142292480;
  sub_A7A910(a1, "water_drag", v91);
  v93 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v94 = v93;
  *v93 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v95 = "NonEmptyString";
  else
    v95 = "water_density";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v93 + 2), v95, (int)(uintptr_t)(&v174) + 1);
  v94[1] = 328;
  *v94 = (uint32_t)(uintptr_t)(&off_204A308);
  v94[3] = 1148846080;
  sub_A7A910(a1, "water_density", v94);
  v96 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v97 = v96;
  *v96 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v98 = "NonEmptyString";
  else
    v98 = "water_enableDrag";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v96 + 2), v98, (int)(uintptr_t)(&v174) + 2);
  v97[1] = 341;
  *v97 = (uint32_t)(uintptr_t)(&off_204A448);
  *((uint8_t *)v97 + 12) = 0;
  sub_A7A910(a1, "water_enableDrag", v97);
  v99 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v100 = v99;
  *v99 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v101 = "NonEmptyString";
  else
    v101 = "water_enableBuoyancy";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v99 + 2), v101, (int)(uintptr_t)(&v174) + 3);
  v100[1] = 340;
  *v100 = (uint32_t)(uintptr_t)(&off_204A448);
  *((uint8_t *)v100 + 12) = 0;
  sub_A7A910(a1, "water_enableBuoyancy", v100);
  v102 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v103 = v102;
  *v102 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v104 = "NonEmptyString";
  else
    v104 = "water_deepWaterDepth";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v102 + 2), v104, (int)(uintptr_t)(&v175));
  v103[1] = 344;
  *v103 = (uint32_t)(uintptr_t)(&off_204A308);
  v103[3] = 0;
  sub_A7A910(a1, "water_deepWaterDepth", v103);
  v105 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v106 = v105;
  *v105 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v107 = "NonEmptyString";
  else
    v107 = "water_friction";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v105 + 2), v107, (int)(uintptr_t)(&v175) + 1);
  v106[1] = 336;
  *v106 = (uint32_t)(uintptr_t)(&off_204A308);
  v106[3] = 1065353216;
  sub_A7A910(a1, "water_friction", v106);
  v108 = (uint32_t *)opNew(0x18u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v109 = v108;
  *v108 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v110 = "NonEmptyString";
  else
    v110 = "destroyedColorOffset";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v108 + 2), v110, (int)(uintptr_t)(&v175) + 2);
  v109[1] = 352;
  *v109 = (uint32_t)(uintptr_t)(&off_204B1E8);
  v109[3] = 0;
  v109[4] = 0;
  v109[5] = 0;
  sub_A7A910(a1, "destroyedColorOffset", v109);
  v111 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v112 = v111;
  *v111 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v113 = "NonEmptyString";
  else
    v113 = "LootTableId";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v111 + 2), v113, (int)(uintptr_t)(&v175) + 3);
  v112[1] = 364;
  *v112 = (uint32_t)(uintptr_t)(&off_204A188);
  v112[3] = 0;
  sub_A7A910(a1, "LootTableId", v112);
  v114 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v115 = v114;
  *v114 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v116 = "NonEmptyString";
  else
    v116 = "lockScale";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v114 + 2), v116, (int)(uintptr_t)(&v176));
  v115[1] = 368;
  *v115 = (uint32_t)(uintptr_t)(&off_204A308);
  v115[3] = 0;
  sub_A7A910(a1, "lockScale", v115);
  v117 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v118 = v117;
  *v117 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v119 = "NonEmptyString";
  else
    v119 = "lockScaleMax";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v117 + 2), v119, (int)(uintptr_t)(&v176) + 1);
  v118[1] = 372;
  *v118 = (uint32_t)(uintptr_t)(&off_204A308);
  v118[3] = 0;
  sub_A7A910(a1, "lockScaleMax", v118);
  v120 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v121 = v120;
  *v120 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v122 = "NonEmptyString";
  else
    v122 = "lockOffset";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v120 + 2), v122, (int)(uintptr_t)(&v176) + 2);
  v121[1] = 376;
  *v121 = (uint32_t)(uintptr_t)(&off_204A308);
  v121[3] = 0;
  sub_A7A910(a1, "lockOffset", v121);
  v123 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v124 = v123;
  *v123 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v125 = "NonEmptyString";
  else
    v125 = "displayWithLowRes";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v123 + 2), v125, (int)(uintptr_t)(&v176) + 3);
  v124[1] = 380;
  *v124 = (uint32_t)(uintptr_t)(&off_204A448);
  *((uint8_t *)v124 + 12) = 0;
  sub_A7A910(a1, "displayWithLowRes", v124);
  v126 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v127 = v126;
  *v126 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v128 = "NonEmptyString";
  else
    v128 = "updateWithLowRes";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v126 + 2), v128, (int)(uintptr_t)(&v177));
  v127[1] = 381;
  *v127 = (uint32_t)(uintptr_t)(&off_204A448);
  *((uint8_t *)v127 + 12) = 0;
  sub_A7A910(a1, "updateWithLowRes", v127);
  v129 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v130 = v129;
  *v129 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v131 = "NonEmptyString";
  else
    v131 = "materialSetID";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v129 + 2), v131, (int)(uintptr_t)(&v177) + 1);
  v130[1] = 348;
  *v130 = (uint32_t)(uintptr_t)(&off_204A188);
  v130[3] = 0;
  sub_A7A910(a1, "materialSetID", v130);
  v195 = &dword_213B814;
  g4_std::string::construct_copy(v196, &v195);
  v159 = (uint32_t *)opNew(0x14u);
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    g4_std::string::construct_copy(v197, v196);
    v132 = v159;
    v133 = "snd_ambient3dLabel";
  }
  else
  {
    g4_std::string::construct_copy(v197, v196);
    v132 = v159;
    v133 = "NonEmptyString";
  }
  *v159 = (uint32_t)(uintptr_t)(&off_204A1C8);
  v160 = v132;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v132 + 2), v133, (int)(uintptr_t)(&v177) + 2);
  *v160 = (uint32_t)(uintptr_t)(&off_204A488);
  v160[1] = 136;
  g4_std::string::construct_copy(v160 + 3, v197);
  g4_std::string::Destroy(v197);
  *v160 = (uint32_t)(uintptr_t)(&off_204A4C8);
  g4_std::string::construct_copy(v160 + 4, v196);
  sub_A7A910(a1, "snd_ambient3dLabel", v160);
  g4_std::string::Destroy(v196);
  g4_std::string::Destroy(&v195);
  v134 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v135 = v134;
  *v134 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v136 = "NonEmptyString";
  else
    v136 = "mapZoneOid";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v134 + 2), v136, (int)(uintptr_t)(&v177) + 3);
  v135[1] = 384;
  *v135 = (uint32_t)(uintptr_t)(&off_204A188);
  v135[3] = -1;
  sub_A7A910(a1, "mapZoneOid", v135);
  v137 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v138 = v137;
  *v137 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v139 = "NonEmptyString";
  else
    v139 = "golden";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v137 + 2), v139, (int)(uintptr_t)(&v178));
  v138[1] = 388;
  *v138 = (uint32_t)(uintptr_t)(&off_204A448);
  *((uint8_t *)v138 + 12) = 0;
  sub_A7A910(a1, "golden", v138);
  v198 = &dword_213B814;
  g4_std::string::construct_copy(v199, &v198);
  v161 = (uint32_t *)opNew(0x14u);
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    g4_std::string::construct_copy(v200, v199);
    v140 = v161;
    v141 = "diffuseTexture";
  }
  else
  {
    g4_std::string::construct_copy(v200, v199);
    v140 = v161;
    v141 = "NonEmptyString";
  }
  *v161 = (uint32_t)(uintptr_t)(&off_204A1C8);
  v162 = v140;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v140 + 2), v141, (int)(uintptr_t)(&v178) + 1);
  *v162 = (uint32_t)(uintptr_t)(&off_204A488);
  v162[1] = 392;
  g4_std::string::construct_copy(v162 + 3, v200);
  g4_std::string::Destroy(v200);
  *v162 = (uint32_t)(uintptr_t)(&off_204A4C8);
  g4_std::string::construct_copy(v162 + 4, v199);
  sub_A7A910(a1, "diffuseTexture", v162);
  g4_std::string::Destroy(v199);
  g4_std::string::Destroy(&v198);
  v142 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v143 = v142;
  *v142 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v144 = "NonEmptyString";
  else
    v144 = "OcclusionIntertia";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v142 + 2), v144, (int)(uintptr_t)(&v178) + 2);
  v143[1] = 68;
  *v143 = (uint32_t)(uintptr_t)(&off_204A308);
  v143[3] = 1082130432;
  sub_A7A910(a1, "OcclusionIntertia", v143);
  v145 = (uint32_t *)opNew(0x10u);
  v2 = *(uint8_t *)(a1 + 4) == 0;
  v146 = v145;
  *v145 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v2 )
    v147 = "NonEmptyString";
  else
    v147 = "ArrowsStuckIn";
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v146 + 2), v147, (int)(uintptr_t)(&v178) + 3);
  v146[1] = 396;
  *v146 = (uint32_t)(uintptr_t)(&off_204A448);
  *((uint8_t *)v146 + 12) = 1;
  sub_A7A910(a1, "ArrowsStuckIn", v146);
  return ((g4_std::string::Destroy(&v179)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_C14BB0  (binary VA: 0xc14bb0)
// Original: sub_C14BB0
// ----------------------------------------------------------------------------
unsigned int sub_C14BB0(int a1, char a2, int a3)
{
  unsigned int result;
  unsigned int v5;
  char TechniqueID;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v7;
  glitch::video::CMaterial::Self *v8;
  char v9;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v10;
  glitch::video::CMaterial::Self *v11;
  char v12;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v13;
  glitch::video::CMaterial::Self *v14;
  char v15;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v16;
  glitch::video::CMaterial::Self *v17;
  char v18;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v19;
  glitch::video::CMaterial::Self *v20;
  char v21;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v22;
  glitch::video::CMaterial::Self *v23;
  bool v24;
  char v25;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v26;
  glitch::video::CMaterial::Self *v27;
  char v28;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v29;
  glitch::video::CMaterial::Self *v30;
  char v31;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v32;
  glitch::video::CMaterial::Self *v33;
  char v34;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v35;
  glitch::video::CMaterial::Self *v36;
  char v37;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v38;
  glitch::video::CMaterial::Self *v39;
  char v40;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v41;
  char v42;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v43;
  char v44;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v45;
  char v46;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v47;
  char v48;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v49;
  char v50;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v51;
  char v52;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v53;
  char v54;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v55;
  char v56;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v57;
  char v58;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v59;
  char v60;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v61;
  char v62;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v63;
  char v64;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v65;
  void *v66;
  char v67;
  union {
    glitch::core::detail::SSharedStringHeapEntry::SData::Self *v68;
    glitch::core::detail::SSharedStringHeapEntry::SData::Self *v69;
    glitch::core::detail::SSharedStringHeapEntry::SData::Self *v70;
    glitch::core::detail::SSharedStringHeapEntry::SData::Self *v71;
    glitch::core::detail::SSharedStringHeapEntry::SData::Self *v72;
    glitch::core::detail::SSharedStringHeapEntry::SData::Self *v73;
    glitch::core::detail::SSharedStringHeapEntry::SData::Self *v74;
    glitch::core::detail::SSharedStringHeapEntry::SData::Self *v75;
    glitch::core::detail::SSharedStringHeapEntry::SData::Self *v76;
    glitch::core::detail::SSharedStringHeapEntry::SData::Self *v77;
    glitch::core::detail::SSharedStringHeapEntry::SData::Self *v78;
    glitch::core::detail::SSharedStringHeapEntry::SData::Self *v79;
    glitch::core::detail::SSharedStringHeapEntry::SData::Self *v80;
    glitch::core::detail::SSharedStringHeapEntry::SData::Self *v81;
    glitch::core::detail::SSharedStringHeapEntry::SData::Self *v82;
    glitch::core::detail::SSharedStringHeapEntry::SData::Self *v83;
    glitch::core::detail::SSharedStringHeapEntry::SData::Self *v84;
    glitch::core::detail::SSharedStringHeapEntry::SData::Self *v85;
    glitch::core::detail::SSharedStringHeapEntry::SData::Self *v86;
    glitch::core::detail::SSharedStringHeapEntry::SData::Self *v87;
    glitch::core::detail::SSharedStringHeapEntry::SData::Self *v88;
    glitch::core::detail::SSharedStringHeapEntry::SData::Self *v89;
    glitch::core::detail::SSharedStringHeapEntry::SData::Self *v90;
    glitch::core::detail::SSharedStringHeapEntry::SData::Self *v91;
  };
  union {
    bool v92;
    bool v93;
    bool v94;
    bool v95;
    bool v96;
    bool v97;
    bool v98;
    bool v99;
    bool v100;
    bool v101;
    bool v102;
    bool v103;
    bool v104;
  };
  unsigned int v105;
  union {
    glitch::video::CMaterialRenderer::Self *obj;
    char obja;
    glitch::video::CMaterialRenderer::Self *objb;
    char objc;
    glitch::video::CMaterialRenderer::Self *objd;
    char obje;
    glitch::video::CMaterialRenderer::Self *objf;
    char objg;
    glitch::video::CMaterialRenderer::Self *objh;
    char obji;
    glitch::video::CMaterialRenderer::Self *objj;
    char objk;
    glitch::video::CMaterial::Self *objm;
    glitch::video::CMaterial::Self *objl;
    glitch::video::CMaterialRenderer::Self *objn;
    glitch::video::CMaterialRenderer::Self *objo;
    glitch::video::CMaterialRenderer::Self *objp;
    glitch::video::CMaterialRenderer::Self *objq;
    glitch::video::CMaterialRenderer::Self *objr;
    glitch::video::CMaterialRenderer::Self *objs;
    glitch::video::CMaterialRenderer::Self *objt;
    char obju;
    char objv;
    char objw;
    glitch::video::CMaterialRenderer::Self *objx;
    char objy;
    char objz;
    glitch::video::CMaterialRenderer::Self *objba;
    char objbb;
    char objbc;
    glitch::video::CMaterialRenderer::Self *objbd;
    char objbe;
    char objbf;
    glitch::video::CMaterialRenderer::Self *objbg;
    char objbh;
    char objbi;
    glitch::video::CMaterialRenderer::Self *objbj;
    char objbk;
    glitch::video::CMaterialRenderer::Self *objbl;
    char objbm;
    glitch::video::CMaterialRenderer::Self *objbn;
    char objbo;
    glitch::video::CMaterialRenderer::Self *objbp;
    char objbq;
    glitch::video::CMaterialRenderer::Self *objbr;
    char objbs;
    glitch::video::CMaterialRenderer::Self *objbt;
    char objbu;
    glitch::video::CMaterialRenderer::Self *objbv;
    char objbw;
  };
  char v156;
  char v158;
  glitch::video::CMaterial::Self *v159;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v160;
  alignas(8) glitch::core::detail::SSharedStringHeapEntry::SData::Self *v161;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v162;
  alignas(16) glitch::core::detail::SSharedStringHeapEntry::SData::Self *v163;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v164;
  alignas(8) glitch::core::detail::SSharedStringHeapEntry::SData::Self *v165;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v166;
  alignas(16) glitch::core::detail::SSharedStringHeapEntry::SData::Self *v167;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v168;
  alignas(8) glitch::core::detail::SSharedStringHeapEntry::SData::Self *v169;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v170;
  alignas(16) glitch::core::detail::SSharedStringHeapEntry::SData::Self *v171;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v172;
  alignas(8) glitch::core::detail::SSharedStringHeapEntry::SData::Self *v173;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v174;
  alignas(16) glitch::core::detail::SSharedStringHeapEntry::SData::Self *v175;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v176;
  alignas(8) glitch::core::detail::SSharedStringHeapEntry::SData::Self *v177;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v178;
  alignas(16) glitch::core::detail::SSharedStringHeapEntry::SData::Self *v179;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v180;
  alignas(8) glitch::core::detail::SSharedStringHeapEntry::SData::Self *v181;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v182;
  alignas(16) glitch::core::detail::SSharedStringHeapEntry::SData::Self *v183[7];

  v183[3] = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)&a3;
  result = (uint8_t)byte_20D5784;
  v156 = byte_20D5784;
  if ( byte_20D5784 != 0 )
  {
    if ( byte_20D5030 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5030) != 0 )
    {
      sub_804900(&unk_20D5038);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5030);
      __cxa_atexit((void (*)(void *))sub_8136E0, &unk_20D5038, &unk_20D1280);
    }
    v66 = nullptr;
    if ( byte_20D503C == 0 )
      v66 = &unk_20D5038;
    v24 = (uint8_t)sub_804A60(v66) == 0;
    result = 0;
    v67 = v156;
    if ( !v24 )
      v67 = 0;
    v156 = v67;
  }
  v5 = 0;
  if ( a1 != 0 )
  {
    while ( 1 )
    {
      result = G4_VCALL<int>(a1, 160);
      if ( v5 >= result )
        return result;
      (*(void (**)(glitch::video::CMaterial::Self **, int, int))(*(uint32_t *)a1 + 156))(&v159, a1, v5);
      if ( v159 != nullptr )
        break;
LABEL_36:
      ++v5;
    }
    if ( glf::Strncmp(*(glf::Self **)(*((uint32_t *)v159 + 1) + 8), "CharacterShader-fx", 0x12u, v105) != 0
      && glf::Strncmp(*(glf::Self **)(*((uint32_t *)v159 + 1) + 8), "GunEffects-fx", 0xDu, v105) != 0 )
    {
      goto LABEL_30;
    }
    v158 = *((uint8_t *)v159 + 8);
    if ( a2 == 0 || v156 == 0 )
    {
      obj = *((glitch::video::CMaterialRenderer::Self **)v159 + 1);
      v172 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)glitch::core::detail::SSharedStringHeapEntry::SData::get(
                                                                      (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)"Irradiance",
                                                                      nullptr);
      TechniqueID = glitch::video::CMaterialRenderer::getTechniqueID(obj, (const glitch::core::SSharedString::Self *)&v172);
      v7 = v172;
      if ( v172 != nullptr && __sync_fetch_and_add((volatile int32_t *)v172, 0xFFFFFFFF) == 1 )
      {
        obja = TechniqueID;
        glitch::core::detail::SSharedStringHeapEntry::SData::release((const char **)v7);
        TechniqueID = obja;
      }
      v8 = v159;
      if ( v158 == TechniqueID )
      {
        objbn = *((glitch::video::CMaterialRenderer::Self **)v159 + 1);
        v173 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)glitch::core::detail::SSharedStringHeapEntry::SData::get(
                                                                        (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)"Basic",
                                                                        nullptr);
        v56 = glitch::video::CMaterialRenderer::getTechniqueID(objbn, (const glitch::core::SSharedString::Self *)&v173);
        v57 = v173;
        if ( v173 != nullptr && __sync_fetch_and_add((volatile int32_t *)v173, 0xFFFFFFFF) == 1 )
        {
          objbo = v56;
          glitch::core::detail::SSharedStringHeapEntry::SData::release((const char **)v57);
          v56 = objbo;
        }
        v8 = v159;
        *((uint8_t *)v159 + 8) = v56;
      }
      objb = *((glitch::video::CMaterialRenderer::Self **)v8 + 1);
      v174 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)glitch::core::detail::SSharedStringHeapEntry::SData::get(
                                                                      (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)"IrradianceGold",
                                                                      nullptr);
      v9 = glitch::video::CMaterialRenderer::getTechniqueID(objb, (const glitch::core::SSharedString::Self *)&v174);
      v10 = v174;
      if ( v174 != nullptr && __sync_fetch_and_add((volatile int32_t *)v174, 0xFFFFFFFF) == 1 )
      {
        objc = v9;
        glitch::core::detail::SSharedStringHeapEntry::SData::release((const char **)v10);
        v9 = objc;
      }
      v11 = v159;
      if ( v158 == v9 )
      {
        objbl = *((glitch::video::CMaterialRenderer::Self **)v159 + 1);
        v175 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)glitch::core::detail::SSharedStringHeapEntry::SData::get(
                                                                        (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)"BasicGold",
                                                                        nullptr);
        v54 = glitch::video::CMaterialRenderer::getTechniqueID(objbl, (const glitch::core::SSharedString::Self *)&v175);
        v55 = v175;
        if ( v175 != nullptr && __sync_fetch_and_add((volatile int32_t *)v175, 0xFFFFFFFF) == 1 )
        {
          objbm = v54;
          glitch::core::detail::SSharedStringHeapEntry::SData::release((const char **)v55);
          v54 = objbm;
        }
        v11 = v159;
        *((uint8_t *)v159 + 8) = v54;
      }
      objd = *((glitch::video::CMaterialRenderer::Self **)v11 + 1);
      v176 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)glitch::core::detail::SSharedStringHeapEntry::SData::get(
                                                                      (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)"IrradianceAlpha",
                                                                      nullptr);
      v12 = glitch::video::CMaterialRenderer::getTechniqueID(objd, (const glitch::core::SSharedString::Self *)&v176);
      v13 = v176;
      if ( v176 != nullptr && __sync_fetch_and_add((volatile int32_t *)v176, 0xFFFFFFFF) == 1 )
      {
        obje = v12;
        glitch::core::detail::SSharedStringHeapEntry::SData::release((const char **)v13);
        v12 = obje;
      }
      v14 = v159;
      if ( v158 == v12 )
      {
        objbv = *((glitch::video::CMaterialRenderer::Self **)v159 + 1);
        v177 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)glitch::core::detail::SSharedStringHeapEntry::SData::get(
                                                                        (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)"BasicAlpha",
                                                                        nullptr);
        v64 = glitch::video::CMaterialRenderer::getTechniqueID(objbv, (const glitch::core::SSharedString::Self *)&v177);
        v65 = v177;
        if ( v177 != nullptr && __sync_fetch_and_add((volatile int32_t *)v177, 0xFFFFFFFF) == 1 )
        {
          objbw = v64;
          glitch::core::detail::SSharedStringHeapEntry::SData::release((const char **)v65);
          v64 = objbw;
        }
        v14 = v159;
        *((uint8_t *)v159 + 8) = v64;
      }
      objf = *((glitch::video::CMaterialRenderer::Self **)v14 + 1);
      v178 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)glitch::core::detail::SSharedStringHeapEntry::SData::get(
                                                                      (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)"IrradianceNormalMap",
                                                                      nullptr);
      v15 = glitch::video::CMaterialRenderer::getTechniqueID(objf, (const glitch::core::SSharedString::Self *)&v178);
      v16 = v178;
      if ( v178 != nullptr && __sync_fetch_and_add((volatile int32_t *)v178, 0xFFFFFFFF) == 1 )
      {
        objg = v15;
        glitch::core::detail::SSharedStringHeapEntry::SData::release((const char **)v16);
        v15 = objg;
      }
      v17 = v159;
      if ( v158 == v15 )
      {
        objbt = *((glitch::video::CMaterialRenderer::Self **)v159 + 1);
        v179 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)glitch::core::detail::SSharedStringHeapEntry::SData::get(
                                                                        (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)"NormalMap",
                                                                        nullptr);
        v62 = glitch::video::CMaterialRenderer::getTechniqueID(objbt, (const glitch::core::SSharedString::Self *)&v179);
        v63 = v179;
        if ( v179 != nullptr && __sync_fetch_and_add((volatile int32_t *)v179, 0xFFFFFFFF) == 1 )
        {
          objbu = v62;
          glitch::core::detail::SSharedStringHeapEntry::SData::release((const char **)v63);
          v62 = objbu;
        }
        v17 = v159;
        *((uint8_t *)v159 + 8) = v62;
      }
      objh = *((glitch::video::CMaterialRenderer::Self **)v17 + 1);
      v180 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)glitch::core::detail::SSharedStringHeapEntry::SData::get(
                                                                      (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)"IrradianceNormalMapGold",
                                                                      nullptr);
      v18 = glitch::video::CMaterialRenderer::getTechniqueID(objh, (const glitch::core::SSharedString::Self *)&v180);
      v19 = v180;
      if ( v180 != nullptr && __sync_fetch_and_add((volatile int32_t *)v180, 0xFFFFFFFF) == 1 )
      {
        obji = v18;
        glitch::core::detail::SSharedStringHeapEntry::SData::release((const char **)v19);
        v18 = obji;
      }
      v20 = v159;
      if ( v158 == v18 )
      {
        objbr = *((glitch::video::CMaterialRenderer::Self **)v159 + 1);
        v181 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)glitch::core::detail::SSharedStringHeapEntry::SData::get(
                                                                        (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)"NormalMapGold",
                                                                        nullptr);
        v60 = glitch::video::CMaterialRenderer::getTechniqueID(objbr, (const glitch::core::SSharedString::Self *)&v181);
        v61 = v181;
        if ( v181 != nullptr && __sync_fetch_and_add((volatile int32_t *)v181, 0xFFFFFFFF) == 1 )
        {
          objbs = v60;
          glitch::core::detail::SSharedStringHeapEntry::SData::release((const char **)v61);
          v60 = objbs;
        }
        v20 = v159;
        *((uint8_t *)v159 + 8) = v60;
      }
      objj = *((glitch::video::CMaterialRenderer::Self **)v20 + 1);
      v182 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)glitch::core::detail::SSharedStringHeapEntry::SData::get(
                                                                      (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)"IrradianceNormalMapAlpha",
                                                                      nullptr);
      v21 = glitch::video::CMaterialRenderer::getTechniqueID(objj, (const glitch::core::SSharedString::Self *)&v182);
      v22 = v182;
      if ( v182 != nullptr && __sync_fetch_and_add((volatile int32_t *)v182, 0xFFFFFFFF) == 1 )
      {
        objk = v21;
        glitch::core::detail::SSharedStringHeapEntry::SData::release((const char **)v22);
        v21 = objk;
      }
      if ( v158 == v21 )
      {
        objbp = *((glitch::video::CMaterialRenderer::Self **)v159 + 1);
        v183[0] = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)glitch::core::detail::SSharedStringHeapEntry::SData::get(
                                                                           (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)"NormalMapAlpha",
                                                                           nullptr);
        v58 = glitch::video::CMaterialRenderer::getTechniqueID(objbp, (const glitch::core::SSharedString::Self *)v183);
        v59 = v183[0];
        if ( v183[0] != nullptr && __sync_fetch_and_add((volatile int32_t *)v183[0], 0xFFFFFFFF) == 1 )
        {
          objbq = v58;
          glitch::core::detail::SSharedStringHeapEntry::SData::release((const char **)v59);
          v58 = objbq;
        }
        v23 = v159;
        *((uint8_t *)v159 + 8) = v58;
        goto LABEL_31;
      }
LABEL_30:
      v23 = v159;
LABEL_31:
      if ( v23 != nullptr )
      {
        v24 = *(uint32_t *)v23 == 2;
        _mm_mfence();
        if ( v24 )
        {
          objl = v23;
          glitch::video::CMaterial::removeFromRootSceneNode(v23);
          v23 = objl;
        }
        if ( __sync_fetch_and_add((volatile int32_t *)v23, 0xFFFFFFFF) == 1 )
        {
          objm = v23;
          glitch::video::CMaterial::Destroy(v23);
          gll_operator_delete_arr((int)(uintptr_t)(objm));
        }
      }
      goto LABEL_36;
    }
    objn = *((glitch::video::CMaterialRenderer::Self **)v159 + 1);
    v160 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)glitch::core::detail::SSharedStringHeapEntry::SData::get(
                                                                    (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)"Basic",
                                                                    nullptr);
    v25 = glitch::video::CMaterialRenderer::getTechniqueID(objn, (const glitch::core::SSharedString::Self *)&v160);
    v26 = v160;
    if ( v160 != nullptr && __sync_fetch_and_add((volatile int32_t *)v160, 0xFFFFFFFF) == 1 )
    {
      objbi = v25;
      glitch::core::detail::SSharedStringHeapEntry::SData::release((const char **)v26);
      v27 = v159;
      if ( v158 != objbi )
        goto LABEL_46;
    }
    else
    {
      v24 = v158 == v25;
      v27 = v159;
      if ( !v24 )
        goto LABEL_46;
    }
    objbj = *((glitch::video::CMaterialRenderer::Self **)v27 + 1);
    v161 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)glitch::core::detail::SSharedStringHeapEntry::SData::get(
                                                                    (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)"Irradiance",
                                                                    nullptr);
    v52 = glitch::video::CMaterialRenderer::getTechniqueID(objbj, (const glitch::core::SSharedString::Self *)&v161);
    v53 = v161;
    if ( v161 != nullptr && __sync_fetch_and_add((volatile int32_t *)v161, 0xFFFFFFFF) == 1 )
    {
      objbk = v52;
      glitch::core::detail::SSharedStringHeapEntry::SData::release((const char **)v53);
      v52 = objbk;
    }
    v27 = v159;
    *((uint8_t *)v159 + 8) = v52;
LABEL_46:
    objo = *((glitch::video::CMaterialRenderer::Self **)v27 + 1);
    v162 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)glitch::core::detail::SSharedStringHeapEntry::SData::get(
                                                                    (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)"BasicGold",
                                                                    nullptr);
    v28 = glitch::video::CMaterialRenderer::getTechniqueID(objo, (const glitch::core::SSharedString::Self *)&v162);
    v29 = v162;
    if ( v162 != nullptr && __sync_fetch_and_add((volatile int32_t *)v162, 0xFFFFFFFF) == 1 )
    {
      objbf = v28;
      glitch::core::detail::SSharedStringHeapEntry::SData::release((const char **)v29);
      v30 = v159;
      if ( v158 != objbf )
        goto LABEL_49;
    }
    else
    {
      v24 = v158 == v28;
      v30 = v159;
      if ( !v24 )
        goto LABEL_49;
    }
    objbg = *((glitch::video::CMaterialRenderer::Self **)v30 + 1);
    v163 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)glitch::core::detail::SSharedStringHeapEntry::SData::get(
                                                                    (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)"IrradianceGold",
                                                                    nullptr);
    v50 = glitch::video::CMaterialRenderer::getTechniqueID(objbg, (const glitch::core::SSharedString::Self *)&v163);
    v51 = v163;
    if ( v163 != nullptr && __sync_fetch_and_add((volatile int32_t *)v163, 0xFFFFFFFF) == 1 )
    {
      objbh = v50;
      glitch::core::detail::SSharedStringHeapEntry::SData::release((const char **)v51);
      v50 = objbh;
    }
    v30 = v159;
    *((uint8_t *)v159 + 8) = v50;
LABEL_49:
    objp = *((glitch::video::CMaterialRenderer::Self **)v30 + 1);
    v164 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)glitch::core::detail::SSharedStringHeapEntry::SData::get(
                                                                    (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)"BasicAlpha",
                                                                    nullptr);
    v31 = glitch::video::CMaterialRenderer::getTechniqueID(objp, (const glitch::core::SSharedString::Self *)&v164);
    v32 = v164;
    if ( v164 != nullptr && __sync_fetch_and_add((volatile int32_t *)v164, 0xFFFFFFFF) == 1 )
    {
      objbc = v31;
      glitch::core::detail::SSharedStringHeapEntry::SData::release((const char **)v32);
      v33 = v159;
      if ( v158 != objbc )
        goto LABEL_52;
    }
    else
    {
      v24 = v158 == v31;
      v33 = v159;
      if ( !v24 )
        goto LABEL_52;
    }
    objbd = *((glitch::video::CMaterialRenderer::Self **)v33 + 1);
    v165 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)glitch::core::detail::SSharedStringHeapEntry::SData::get(
                                                                    (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)"IrradianceAlpha",
                                                                    nullptr);
    v48 = glitch::video::CMaterialRenderer::getTechniqueID(objbd, (const glitch::core::SSharedString::Self *)&v165);
    v49 = v165;
    if ( v165 != nullptr && __sync_fetch_and_add((volatile int32_t *)v165, 0xFFFFFFFF) == 1 )
    {
      objbe = v48;
      glitch::core::detail::SSharedStringHeapEntry::SData::release((const char **)v49);
      v48 = objbe;
    }
    v33 = v159;
    *((uint8_t *)v159 + 8) = v48;
LABEL_52:
    objq = *((glitch::video::CMaterialRenderer::Self **)v33 + 1);
    v166 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)glitch::core::detail::SSharedStringHeapEntry::SData::get(
                                                                    (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)"NormalMap",
                                                                    nullptr);
    v34 = glitch::video::CMaterialRenderer::getTechniqueID(objq, (const glitch::core::SSharedString::Self *)&v166);
    v35 = v166;
    if ( v166 != nullptr && __sync_fetch_and_add((volatile int32_t *)v166, 0xFFFFFFFF) == 1 )
    {
      objz = v34;
      glitch::core::detail::SSharedStringHeapEntry::SData::release((const char **)v35);
      v36 = v159;
      if ( v158 != objz )
        goto LABEL_55;
    }
    else
    {
      v24 = v158 == v34;
      v36 = v159;
      if ( !v24 )
        goto LABEL_55;
    }
    objba = *((glitch::video::CMaterialRenderer::Self **)v36 + 1);
    v167 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)glitch::core::detail::SSharedStringHeapEntry::SData::get(
                                                                    (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)"IrradianceNormalMap",
                                                                    nullptr);
    v46 = glitch::video::CMaterialRenderer::getTechniqueID(objba, (const glitch::core::SSharedString::Self *)&v167);
    v47 = v167;
    if ( v167 != nullptr && __sync_fetch_and_add((volatile int32_t *)v167, 0xFFFFFFFF) == 1 )
    {
      objbb = v46;
      glitch::core::detail::SSharedStringHeapEntry::SData::release((const char **)v47);
      v46 = objbb;
    }
    v36 = v159;
    *((uint8_t *)v159 + 8) = v46;
LABEL_55:
    objr = *((glitch::video::CMaterialRenderer::Self **)v36 + 1);
    v168 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)glitch::core::detail::SSharedStringHeapEntry::SData::get(
                                                                    (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)"NormalMapGold",
                                                                    nullptr);
    v37 = glitch::video::CMaterialRenderer::getTechniqueID(objr, (const glitch::core::SSharedString::Self *)&v168);
    v38 = v168;
    if ( v168 != nullptr && __sync_fetch_and_add((volatile int32_t *)v168, 0xFFFFFFFF) == 1 )
    {
      objw = v37;
      glitch::core::detail::SSharedStringHeapEntry::SData::release((const char **)v38);
      v39 = v159;
      if ( v158 != objw )
        goto LABEL_58;
    }
    else
    {
      v24 = v158 == v37;
      v39 = v159;
      if ( !v24 )
        goto LABEL_58;
    }
    objx = *((glitch::video::CMaterialRenderer::Self **)v39 + 1);
    v169 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)glitch::core::detail::SSharedStringHeapEntry::SData::get(
                                                                    (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)"IrradianceNormalMapGold",
                                                                    nullptr);
    v44 = glitch::video::CMaterialRenderer::getTechniqueID(objx, (const glitch::core::SSharedString::Self *)&v169);
    v45 = v169;
    if ( v169 != nullptr && __sync_fetch_and_add((volatile int32_t *)v169, 0xFFFFFFFF) == 1 )
    {
      objy = v44;
      glitch::core::detail::SSharedStringHeapEntry::SData::release((const char **)v45);
      v44 = objy;
    }
    v39 = v159;
    *((uint8_t *)v159 + 8) = v44;
LABEL_58:
    objs = *((glitch::video::CMaterialRenderer::Self **)v39 + 1);
    v170 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)glitch::core::detail::SSharedStringHeapEntry::SData::get(
                                                                    (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)"NormalMapAlpha",
                                                                    nullptr);
    v40 = glitch::video::CMaterialRenderer::getTechniqueID(objs, (const glitch::core::SSharedString::Self *)&v170);
    v41 = v170;
    if ( v170 != nullptr && __sync_fetch_and_add((volatile int32_t *)v170, 0xFFFFFFFF) == 1 )
    {
      objv = v40;
      glitch::core::detail::SSharedStringHeapEntry::SData::release((const char **)v41);
      if ( v158 != objv )
        goto LABEL_30;
    }
    else if ( v158 != v40 )
    {
      goto LABEL_30;
    }
    objt = *((glitch::video::CMaterialRenderer::Self **)v159 + 1);
    v171 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)glitch::core::detail::SSharedStringHeapEntry::SData::get(
                                                                    (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)"IrradianceNormalMapAlpha",
                                                                    nullptr);
    v42 = glitch::video::CMaterialRenderer::getTechniqueID(objt, (const glitch::core::SSharedString::Self *)&v171);
    v43 = v171;
    if ( v171 != nullptr && __sync_fetch_and_add((volatile int32_t *)v171, 0xFFFFFFFF) == 1 )
    {
      obju = v42;
      glitch::core::detail::SSharedStringHeapEntry::SData::release((const char **)v43);
      v42 = obju;
    }
    v23 = v159;
    *((uint8_t *)v159 + 8) = v42;
    goto LABEL_31;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C15940  (binary VA: 0xc15940)
// Original: sub_C15940
// ----------------------------------------------------------------------------
int sub_C15940(const void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  void *v1;
  char v2; // di
  int v3;
  int v4;
  glitch::scene::ISceneNode::Self *v5;
  vox::EmitterHandle::Self *v6;
  int *v7;
  int result;
  glf::Self *v9;
  int *v10;
  int *v11;
  int v12;
  glf::Self *v13;
  alignas(8) uint8_t v14[32];
  union {
    alignas(8) uint8_t _g4_raw[40];
    int _m0[6];
    struct { uint8_t _p[24]; char _m; } _s1;
    struct { uint8_t _p[25]; char _m; } _s2;
    struct { uint8_t _p[28]; int _m; } _s3;
    struct { uint8_t _p[32]; char _m; } _s4;
    struct { uint8_t _p[36]; int _m; } _s5;
  } _g4_u0;
  int (&v15)[6] = _g4_u0._m0;
  char &v16 = _g4_u0._s1._m;
  char &v17 = _g4_u0._s2._m;
  int &v18 = _g4_u0._s3._m;
  char &v19 = _g4_u0._s4._m;
  int &v20 = _g4_u0._s5._m;

  G4_VCALL<void>(a1, 40, 1, 1);
  G4_VCALL<void>(a1, 40, 1024, 0);
  if ( *(uint8_t *)(a1 + 276) != 0 )
    G4_VCALL<void>(a1, 288, *(uint32_t *)(a1 + 272), 1, 1);
  if ( byte_20D5030 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5030) != 0 )
  {
    sub_804900(&unk_20D5038);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5030);
    __cxa_atexit((void (*)(void *))sub_8136E0, &unk_20D5038, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D503C == 0 )
    v1 = &unk_20D5038;
  v2 = 0;
  if ( (uint8_t)sub_804A50(v1) != 0 )
    v2 = *(uint8_t *)(a1 + 60) ^ 1;
  v3 = G4_VCALL<int>(a1, 168);
  if ( *(uint8_t *)(dword_20D90F0 + 540 * dword_20BAD70 + 327) != 0 )
    sub_C14BB0(v3, v2, a1);
  if ( G4_VCALL<int>(a1, 168) != 0 )
  {
    v4 = G4_VCALL<int>(a1, 168);
    glitch::scene::ISceneNode::setAutomaticCulling(v4, 2);
    v5 = (glitch::scene::ISceneNode::Self *)G4_VCALL<int>(a1, 168);
    glitch::scene::ISceneNode::updateAbsolutePosition(v5, true);
  }
  v6 = (vox::EmitterHandle::Self *)(a1 + 104);
  if ( byte_20D4AB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
  {
    sub_ADB4E0(&dword_20D4AC0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
    __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
  }
  v7 = nullptr;
  if ( byte_20D4AC4 == 0 )
    v7 = (int *)(&dword_20D4AC0);
  result = sub_AB0DA0((int)(uintptr_t)(v7), (vox::EmitterHandle::Self *)(a1 + 104));
  if ( (uint8_t)result == 0 )
  {
    memset(v15, 0, 12);
    v15[3] = 1028443341;
    v15[4] = 1065353216;
    v15[5] = 1065353216;
    v16 = 0;
    v17 = 0;
    v18 = 0;
    v19 = 0;
    v20 = 0;
    v9 = *(glf::Self **)(a1 + 136);
    if ( byte_20D4AB0 == 0 )
    {
      v13 = *(glf::Self **)(a1 + 136);
      v12 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0);
      v9 = v13;
      if ( v12 != 0 )
      {
        sub_ADB4E0(&dword_20D4AC0);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
        __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
        v9 = v13;
      }
    }
    v10 = nullptr;
    if ( byte_20D4AC4 == 0 )
      v10 = (int *)(&dword_20D4AC0);
    sub_AC3450((vox::EmitterHandle::Self *)v14, (int)(uintptr_t)(v10), 1, v9, v15);
    vox::EmitterHandle::opAssign(v6, (const vox::EmitterHandle::Self *)v14);
    vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v14);
    if ( byte_20D4AB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
    {
      sub_ADB4E0(&dword_20D4AC0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
      __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
    }
    v11 = nullptr;
    if ( byte_20D4AC4 == 0 )
      v11 = (int *)(&dword_20D4AC0);
    return sub_AB2FA0((int)(uintptr_t)(v11), 2, v6, 0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C15D00  (binary VA: 0xc15d00)
// Original: sub_C15D00
// ----------------------------------------------------------------------------
uint32_t * sub_C15D00(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int *v1;
  int *v2;
  uint32_t *v3;
  volatile int32_t *v4;
  uint32_t *v5;
  volatile int32_t *v6;
  uint32_t *result;
  glitch::video::CMaterial::Self **v8;
  glitch::video::CMaterial::Self **v9;
  glitch::video::CMaterial::Self *v10;
  bool v11;
  uint32_t *v12;
  uint32_t *v13;
  glitch::video::CMaterial::Self **v14;

  v1 = *(int **)(a1 + 416);
  if ( v1 != nullptr )
  {
    v2 = &v1[3 * *(v1 - 1)];
    while ( v2 != v1 )
    {
      while ( 1 )
      {
        v2 -= 3;
        if ( *v2 == 0 )
          break;
        sub_4EB870(*v2);
        v1 = *(int **)(a1 + 416);
        if ( v2 == v1 )
          goto LABEL_6;
      }
    }
LABEL_6:
    opDeleteArray(v2 - 1);
    *(uint32_t *)(a1 + 416) = 0;
  }
  v3 = *(uint32_t **)(a1 + 72);
  *(uint8_t *)(a1 + 316) = 0;
  if ( v3 != nullptr )
  {
    __sync_add_and_fetch((uint32_t *)((char *)v3 + *(uint32_t *)(*v3 - 16) + 4), 1u);
    v4 = (volatile int32_t *)((uint32_t *)((char *)v3 + *(uint32_t *)(*v3 - 16)));
    if ( __sync_fetch_and_add(v4 + 1, 0xFFFFFFFF) == 1 )
    {
      G4_VCALL<void>(v4, 8);
      G4_VCALL<void>(v4, 4);
    }
    (*(void (**)(uint32_t, uint32_t))(**(uint32_t **)(a1 + 72) + 76))(*(uint32_t *)(a1 + 72), 0);
    (*(void (**)(uint32_t))(**(uint32_t **)(a1 + 72) + 132))(*(uint32_t *)(a1 + 72));
    v5 = *(uint32_t **)(a1 + 72);
    *(uint32_t *)(a1 + 72) = 0;
    if ( v5 != nullptr )
    {
      v6 = (volatile int32_t *)((uint32_t *)((char *)v5 + *(uint32_t *)(*v5 - 16)));
      if ( __sync_fetch_and_add(v6 + 1, 0xFFFFFFFF) == 1 )
      {
        G4_VCALL<void>(v6, 8);
        G4_VCALL<void>(v6, 4);
      }
    }
  }
  result = (uint32_t *)G4_VCALL<int>(a1, 348);
  if ( result != nullptr )
  {
    v8 = (glitch::video::CMaterial::Self **)result[5];
    v14 = (glitch::video::CMaterial::Self **)result[4];
    if ( v14 != v8 )
    {
      v9 = (glitch::video::CMaterial::Self **)result[4];
      do
      {
        v10 = *v9;
        if ( *v9 != nullptr )
        {
          v11 = *(uint32_t *)v10 == 2;
          _mm_mfence();
          if ( v11 )
          {
            v13 = result;
            glitch::video::CMaterial::removeFromRootSceneNode(v10);
            result = v13;
          }
          if ( __sync_fetch_and_add((volatile int32_t *)v10, 0xFFFFFFFF) == 1 )
          {
            v12 = result;
            glitch::video::CMaterial::Destroy(v10);
            gll_operator_delete_arr((int)(uintptr_t)(v10));
            result = v12;
          }
        }
        ++v9;
      }
      while ( v8 != v9 );
    }
    result[5] = (uint32_t)(uintptr_t)(v14);
    result[8] = result[7];
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C15EA0  (binary VA: 0xc15ea0)
// Original: sub_C15EA0
// ----------------------------------------------------------------------------
int sub_C15EA0(int a1, uint32_t **a2)
{
  void *v3;
  int v4;
  int result;
  int v6;
  uint32_t *v7;
  volatile int32_t *v8;
  uint32_t *v9;

  if ( *(uint8_t *)(a1 + 380) != 0 )
  {
    v6 = *(uint32_t *)(sub_B97E00() + 16);
    v7 = *a2;
    v9 = *a2;
    if ( v9 != nullptr )
      __sync_add_and_fetch((uint32_t *)((char *)v7 + *(uint32_t *)(*v7 - 16) + 4), 1u);
    result = sub_871E70(v6, (int)(uintptr_t)(&v9));
    if ( v9 != nullptr )
    {
      v8 = (volatile int32_t *)((uint32_t *)((char *)v9 + *(uint32_t *)(*v9 - 16)));
      result = __sync_fetch_and_add(v8 + 1, 0xFFFFFFFF);
      if ( result == 1 )
      {
        G4_VCALL<void>(v8, 8);
        return G4_VCALL<int>(v8, 4);
      }
    }
  }
  else
  {
    if ( byte_20D4D70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D70) != 0 )
    {
      sub_5BEF40(&unk_20D4D80);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D70);
      __cxa_atexit((void (*)(void *))sub_5BEE10, &unk_20D4D80, &unk_20D1280);
    }
    v3 = nullptr;
    if ( byte_20D4D84 == 0 )
      v3 = &unk_20D4D80;
    v4 = sub_5B9810((int)(uintptr_t)(v3));
    return G4_VCALL<int>(v4, 104, a2);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C15FD0  (binary VA: 0xc15fd0)
// Original: sub_C15FD0
// ----------------------------------------------------------------------------
int sub_C15FD0(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_c15fd0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: nullsub_527  (binary VA: 0xc16268)
// Original: nullsub_527
// ----------------------------------------------------------------------------
void nullsub_527()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_C16270  (binary VA: 0xc16270)
// Original: sub_C16270
// ----------------------------------------------------------------------------
char sub_C16270(int a1, int a2)
{
  int v2;

  *(uint32_t *)(a1 + 404) = *(uint32_t *)(a2 + 4);
  g4_std::string::assign_str(a1 + 408, a2 + 8);
  v2 = *(uint32_t *)(*(uint32_t *)(a1 + 408) - 12);
  if ( v2 != 0 )
  {
    v2 = *(uint32_t *)(a1 + 404);
    if ( v2 != 0 )
      v2 = sub_A3E5C0(*(uint32_t *)(a1 + 404));
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_C162E0  (binary VA: 0xc162e0)
// Original: sub_C162E0
// ----------------------------------------------------------------------------
int sub_C162E0(int a1, int a2, int a3, int a4)
{
  return G4_VCALL<int>(a1, 336, a2, a3, a4);
}

// ----------------------------------------------------------------------------
// Function: sub_C16310  (binary VA: 0xc16310)
// Original: sub_C16310
// ----------------------------------------------------------------------------
int sub_C16310(uint8_t *a1, uint8_t a2)
{
  int result;

  result = a2;
  if ( a1[397] != a2 )
  {
    result = G4_VCALL<int>(a1, 132, a2);
    a1[397] = result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C16350  (binary VA: 0xc16350)
// Original: sub_C16350
// ----------------------------------------------------------------------------
int sub_C16350(uint32_t *a1, int a2)
{
  uint32_t *v2;
  int v3;
  int v4;
  int result;

  v2 = (uint32_t *)(dword_20D93D0 + 28 * a2);
  v3 = v2[3];
  if ( v3 != -1 )
  {
    a1[48] = v3;
    a1[49] = v2[4];
  }
  v4 = v2[5];
  if ( v4 != 0 )
    a1[50] |= v4;
  result = v2[6];
  if ( result != 0 )
    a1[51] = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C163A0  (binary VA: 0xc163a0)
// Original: sub_C163A0
// ----------------------------------------------------------------------------
int sub_C163A0(const void *a1_ptr, int a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  *(uint32_t *)(a1 + 192) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C163C0  (binary VA: 0xc163c0)
// Original: sub_C163C0
// ----------------------------------------------------------------------------
int sub_C163C0(int a1)
{
  return *(uint32_t *)(a1 + 196);
}

// ----------------------------------------------------------------------------
// Function: sub_C163D0  (binary VA: 0xc163d0)
// Original: sub_C163D0
// ----------------------------------------------------------------------------
int sub_C163D0(const void *a1)
{
  return *reinterpret_cast<const uint32_t *>(static_cast<const uint8_t *>(a1) + 200);
}

// ----------------------------------------------------------------------------
// Function: sub_C163E0  (binary VA: 0xc163e0)
// Original: LevelObject::setType(unsigned int)
// ----------------------------------------------------------------------------
unsigned int sub_C163E0(int a1, unsigned int a2)
{
  return reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(a1))->setType(a2);
}

// ----------------------------------------------------------------------------
// Function: sub_C16400  (binary VA: 0xc16400)
// Original: sub_C16400
// ----------------------------------------------------------------------------
int sub_C16400(int a1, int a2)
{
  (*(void (**)(uint32_t, int))(**(uint32_t **)(a1 + 40) + 12))(*(uint32_t *)(a1 + 40), a1);
  return sub_5B4460(*(uint32_t *)(a1 + 64), a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_C16450  (binary VA: 0xc16450)
// Original: sub_C16450
// ----------------------------------------------------------------------------
int sub_C16450(uint32_t *a1)
{
  int *v1;
  int v2;
  int v3;
  int v4;
  int result;
  uint32_t v6[6];

  if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
  {
    sub_5B3AF0(&dword_20D4A60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
    __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D4A64 == 0 )
    v1 = (int *)(&dword_20D4A60);
  sub_5B4BF0((int)(uintptr_t)(v1), (int)(uintptr_t)(a1));
  v2 = a1[42];
  v3 = *a1;
  a1[44] |= 0x40u;
  (*(void (**)(uint32_t *, int))(v3 + 264))(a1, v2);
  G4_VCALL<void>(a1, 88, 1);
  G4_VCALL<void>(a1, 316, a1 + 64);
  v4 = *a1;
  v6[0] = a1[61];
  v6[1] = a1[62];
  v6[2] = a1[63];
  (*(void (**)(uint32_t *, uint32_t *))(v4 + 308))(a1, v6);
  result = G4_VCALL<int>(a1, 176);
  if ( (uint8_t)result != 0 )
    return G4_VCALL<int>(a1, 344);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C165A0  (binary VA: 0xc165a0)
// Original: sub_C165A0
// ----------------------------------------------------------------------------
int sub_C165A0(int *a1)
{
  int v1;
  int result;
  int v3;
  int v4;
  glitch::scene::ISceneNode::Self *v5;
  uint32_t v6[6];

  if ( (*((uint8_t *)a1 + 177) & 1) == 0 )
    G4_VCALL<void>(a1, 80, 0);
  G4_VCALL<void>(a1, 316, a1 + 64);
  v1 = *a1;
  v6[0] = a1[61];
  v6[1] = a1[62];
  v6[2] = a1[63];
  (*(void (**)(int *, uint32_t *))(v1 + 308))(a1, v6);
  result = G4_VCALL<int>(a1, 168);
  if ( result != 0 )
  {
    v3 = G4_VCALL<int>(a1, 168);
    G4_VCALL<void>(v3, 168, a1 + 58);
    v4 = G4_VCALL<int>(a1, 168);
    G4_VCALL<void>(v4, 76, (a1[44] & 3) == 3);
    v5 = (glitch::scene::ISceneNode::Self *)G4_VCALL<int>(a1, 168);
    return (int)(uintptr_t)(glitch::scene::ISceneNode::updateAbsolutePosition(v5, true));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C166A0  (binary VA: 0xc166a0)
// Original: sub_C166A0
// ----------------------------------------------------------------------------
int sub_C166A0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  unsigned int v1;
  int *v2;
  int v3;
  bool v4;
  int v5;

  v1 = *(uint32_t *)(a1 + 184);
  if ( v1 >= 4 )
    v1 = 0;
  *(uint32_t *)(a1 + 184) = v1;
  v2 = (int *)((&(((G4SecureInt32 *)(uintptr_t)((uint32_t *)(a1 + 280)))->operator=(*(uint32_t *)(a1 + 296)))));
  v3 = v2[1];
  v4 = *(uint8_t *)(a1 + 277) == 0;
  v5 = *v2;
  *(uint32_t *)(a1 + 292) = v3;
  *(uint32_t *)(a1 + 288) = v5;
  if ( !v4 )
    *(uint32_t *)(a1 + 176) |= 4u;
  if ( *(uint8_t *)glf::TlsNode::GetValue((glf::TlsNode::Self *)&dword_20D43E0, true) != 0 )
    sub_C165A0((int *)a1);
  return G4_VCALL<int>(a1, 264, *(uint32_t *)(a1 + 168));
}

// ----------------------------------------------------------------------------
// Function: sub_C16750  (binary VA: 0xc16750)
// Original: sub_C16750
// ----------------------------------------------------------------------------
int sub_C16750(int a1, uint8_t a2)
{
  return G4_VCALL<int>(a1, 88, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_C16770  (binary VA: 0xc16770)
// Original: sub_C16770
// ----------------------------------------------------------------------------
int sub_C16770(int a1)
{
  return G4_VCALL<int>(a1, 92);
}

// ----------------------------------------------------------------------------
// Function: sub_C16790  (binary VA: 0xc16790)
// Original: sub_C16790
// ----------------------------------------------------------------------------
int sub_C16790(uint32_t *a1)
{
  return G4_VCALL<int>(a1, 288, a1[68], 1, 1);
}

// ----------------------------------------------------------------------------
// Function: sub_C167D0  (binary VA: 0xc167d0)
// Original: sub_C167D0
// ----------------------------------------------------------------------------
void * sub_C167D0(void *a1, int a2)
{
  *reinterpret_cast<uint32_t *>(static_cast<uint8_t *>(a1) + 148) = static_cast<uint32_t>(a2);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C167F0  (binary VA: 0xc167f0)
// Original: sub_C167F0
// ----------------------------------------------------------------------------
int sub_C167F0(int a1, uint8_t a2)
{
  int result;

  result = *(uint32_t *)(a1 + 140);
  if ( result != 0 )
    return sub_78C580(*(uint32_t *)(a1 + 140), a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C16830  (binary VA: 0xc16830)
// Original: sub_C16830
// ----------------------------------------------------------------------------
int sub_C16830(int a1)
{
  int result;
  int *v2;

  result = 1;
  if ( (*(uint8_t *)(a1 + 178) & 2) != 0 )
  {
    if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
    {
      sub_5B3AF0(&dword_20D4A60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
      __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
    }
    v2 = nullptr;
    if ( byte_20D4A64 == 0 )
      v2 = (int *)(&dword_20D4A60);
    return sub_5B4AE0((int)(uintptr_t)(v2), a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C168F0  (binary VA: 0xc168f0)
// Original: sub_C168F0
// ----------------------------------------------------------------------------
bool sub_C168F0(int a1)
{
  return (*(uint8_t *)(a1 + 176) & 0x20) != 0;
}

// ----------------------------------------------------------------------------
// Function: sub_C16910  (binary VA: 0xc16910)
// Original: sub_C16910
// ----------------------------------------------------------------------------
long double sub_C16910(int a1, float *a2)
{
  int v2;
  float v3; // xmm0_4
  int v4;
  int v5;
  uint32_t *v7;
  int16_t v8;
  float v9;

  if ( *(uint8_t *)(dword_20D90F0 + 540 * dword_20BAD70 + 328) != 0 )
  {
    v2 = ((int32_t)(*(uint32_t *)(a1 + 20) - *(uint32_t *)(a1 + 16))) >> 2;
    if ( v2 > 0 )
    {
      if ( sub_630AE0(*(uint32_t *)(a1 + 8)) )
      {
        v3 = *(float *)(a1 + 12);
      }
      else
      {
        v7 = sub_6347A0();
        v9 = sub_64F270((int)(uintptr_t)(v7), a2, -1);
        v3 = v9;
        *(float *)(a1 + 12) = v9;
      }
      v4 = 0;
      *(float *)a1 = (float)(v3 / *(float *)(a1 + 4))
                   + (float)((float)(1.0 - (float)(1.0 / *(float *)(a1 + 4))) * *(float *)a1);
      do
      {
        v8 = *(uint16_t *)(*(uint32_t *)(a1 + 28) + 4 * v4);
        v5 = *(uint32_t *)(*(uint32_t *)(a1 + 16) + 4 * v4++);
        glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_float_id_ca1afb(
          v5,
          v8,
          0,
          a1);
      }
      while ( v4 != v2 );
    }
  }
  return *(float *)a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C16A00  (binary VA: 0xc16a00)
// Original: sub_C16A00
// ----------------------------------------------------------------------------
long double sub_C16A00(uint32_t *a1)
{
  int v1;
  int v2;
  int v3;
  long double result; // fst7
  uint32_t v5[3];
  float v6[3];

  v1 = a1[105];
  v2 = sub_8F0680();
  if ( a1 == (uint32_t *)v2 || a1 == *(uint32_t **)(v2 + 2296) || (result = 1.0, (v1 & 8) == 0) )
  {
    v3 = G4_VCALL<int>(a1, 348);
    result = 1.0;
    if ( v3 != 0 )
    {
      (*(void (**)(uint32_t *, int))(*a1 + 52))(v5, (int)(uintptr_t)(a1));
      v6[0] = *(float *)v5;
      v6[1] = *(float *)&v5[1];
      v6[2] = *(float *)&v5[2];
      return sub_C16910(v3, v6);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C16AC0  (binary VA: 0xc16ac0)
// Original: sub_C16AC0
// ----------------------------------------------------------------------------
int sub_C16AC0(uint32_t *a1)
{
  int result;
  int v2;
  int i;
  int v4;
  int v5;
  int16_t v6;
  int v7[8];

  *a1 = 1065353216;
  a1[3] = 1065353216;
  result = dword_20D90F0 + 540 * dword_20BAD70;
  if ( *(uint8_t *)(result + 328) != 0 )
  {
    v2 = ((int32_t)(a1[5] - a1[4])) >> 2;
    if ( v2 > 0 )
    {
      for ( i = 0; i != v2; ++i )
      {
        v4 = a1[7];
        v7[0] = 1065353216;
        v6 = *(uint16_t *)(v4 + 4 * i);
        v5 = *(uint32_t *)(a1[4] + 4 * i);
        result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_float_id_ca1afb(
                   v5,
                   v6,
                   0,
                   v7);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C16B60  (binary VA: 0xc16b60)
// Original: sub_C16B60
// ----------------------------------------------------------------------------
int sub_C16B60(uint32_t *a1)
{
  glitch::video::CMaterial::Self **v1;
  glitch::video::CMaterial::Self **v2;
  glitch::video::CMaterial::Self *v3;
  bool v4;
  int result;
  glitch::video::CMaterial::Self **v6;

  v1 = (glitch::video::CMaterial::Self **)a1[5];
  v6 = (glitch::video::CMaterial::Self **)a1[4];
  if ( v6 != v1 )
  {
    v2 = (glitch::video::CMaterial::Self **)a1[4];
    do
    {
      v3 = *v2;
      if ( *v2 != nullptr )
      {
        v4 = *(uint32_t *)v3 == 2;
        _mm_mfence();
        if ( v4 )
          glitch::video::CMaterial::removeFromRootSceneNode(v3);
        if ( __sync_fetch_and_add((volatile int32_t *)v3, 0xFFFFFFFF) == 1 )
        {
          glitch::video::CMaterial::Destroy(v3);
          gll_operator_delete_arr((int)(uintptr_t)(v3));
        }
      }
      ++v2;
    }
    while ( v1 != v2 );
  }
  a1[5] = (uint32_t)(uintptr_t)(v6);
  result = a1[7];
  a1[8] = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C16BF0  (binary VA: 0xc16bf0)
// Original: sub_C16BF0
// ----------------------------------------------------------------------------
uint32_t * sub_C16BF0(int a1)
{
  uint32_t *result;
  glitch::video::CMaterial::Self **v2;
  glitch::video::CMaterial::Self **v3;
  glitch::video::CMaterial::Self *v4;
  bool v5;
  uint32_t *v6;
  uint32_t *v7;
  glitch::video::CMaterial::Self **v8;

  result = (uint32_t *)G4_VCALL<int>(a1, 348);
  if ( result != nullptr )
  {
    v2 = (glitch::video::CMaterial::Self **)result[5];
    v8 = (glitch::video::CMaterial::Self **)result[4];
    if ( v8 != v2 )
    {
      v3 = (glitch::video::CMaterial::Self **)result[4];
      do
      {
        v4 = *v3;
        if ( *v3 != nullptr )
        {
          v5 = *(uint32_t *)v4 == 2;
          _mm_mfence();
          if ( v5 )
          {
            v7 = result;
            glitch::video::CMaterial::removeFromRootSceneNode(v4);
            result = v7;
          }
          if ( __sync_fetch_and_add((volatile int32_t *)v4, 0xFFFFFFFF) == 1 )
          {
            v6 = result;
            glitch::video::CMaterial::Destroy(v4);
            gll_operator_delete_arr((int)(uintptr_t)(v4));
            result = v6;
          }
        }
        ++v3;
      }
      while ( v2 != v3 );
    }
    result[5] = (uint32_t)(uintptr_t)(v8);
    result[8] = result[7];
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C16C90  (binary VA: 0xc16c90)
// Original: sub_C16C90
// ----------------------------------------------------------------------------
int sub_C16C90(int a1)
{
  int v1;
  int result;
  uint32_t *v3;
  int v4;
  int v5;
  float v6; // xmm3_4
  float v7; // xmm1_4
  float v8; // xmm0_4
  float v9; // xmm0_4
  int v10;
  int v11;
  int v12;
  float *v13;
  int v14;
  int v15;
  int v16;
  union {
    alignas(16) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u0;
  float &v17 = _g4_u0._m0;
  float &v18 = _g4_u0._s1._m;
  float &v19 = _g4_u0._s2._m;
  int *v20;

  v20 = &a1;
  v1 = a1;
  result = G4_VCALL<int>(a1, 168);
  if ( result != 0 )
  {
    result = G4_VCALL<int>(v1, 240);
    if ( (uint8_t)result != 0 )
    {
      if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
      {
        sub_9C9CC0((int)(uintptr_t)(&unk_20D4E60));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
        __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
      }
      v3 = nullptr;
      if ( byte_20D4E64 == 0 )
        v3 = (uint32_t *)(&unk_20D4E60);
      v4 = sub_974E20(v3);
      (*(void (**)(float *, uint32_t))(*(uint32_t *)v1 + 52))(&v17, (uint32_t)(uintptr_t)(v1));
      v5 = *(uint32_t *)v4;
      if ( (*(uint8_t *)(v4 + 245) & 8) != 0 )
      {
        result = (*(int (**)(int))(v5 + 64))(v4);
        v8 = (float)(*(float *)(result + 12) + *(float *)result) * 0.5;
        v7 = (float)(*(float *)(result + 16) + *(float *)(result + 4)) * 0.5;
        v6 = (float)(*(float *)(result + 20) + *(float *)(result + 8)) * 0.5;
      }
      else
      {
        result = (*(int (**)(int))(v5 + 72))(v4);
        v6 = *(float *)(result + 56);
        v7 = *(float *)(result + 52);
        v8 = *(float *)(result + 48);
      }
      v9 = fsqrt(
             (float)((float)((float)(v18 - v7) * (float)(v18 - v7)) + (float)((float)(v17 - v8) * (float)(v17 - v8)))
           + (float)((float)(v19 - v6) * (float)(v19 - v6)))
         * 0.01f;
      *(float *)(v1 + 160) = v9;
      if ( v9 >= 0.0 )
      {
        result = *(uint32_t *)(v1 + 156);
        if ( result >= 0 && result < (unsigned int)dword_20D9380 )
        {
          v10 = dword_20D9370 + 36 * result;
          v11 = *(uint32_t *)(v10 + 24);
          v12 = v11 - 1;
          if ( v11 != 0 )
          {
            v13 = *(float **)(v10 + 20);
            v14 = 0;
            if ( v9 >= *v13 )
            {
              while ( ++v14 != v11 )
              {
                if ( v9 < v13[v14] )
                {
                  v12 = v14;
                  break;
                }
              }
            }
            else
            {
              v12 = 0;
            }
          }
          if ( (uint8_t)sub_62F450(0) == 0 || (*(uint8_t *)unk_20D186C) != 0 )
            goto LABEL_17;
          if ( *(uint32_t *)(*(uint32_t *)(v1 + 408) - 12) != 0 )
          {
            v15 = *(uint32_t *)(v1 + 404);
            if ( v15 != 0 && (*(uint8_t (**)(uint32_t))(*(uint32_t *)v15 + 36))(*(uint32_t *)(v1 + 404)) != 0 )
            {
              v16 = 0;
              if ( *(int *)(v1 + 1096) > 0 )
                v16 = **(uint32_t **)(v1 + 1104);
              if ( sub_8F0680() == v16 )
LABEL_17:
                v12 = 0;
            }
          }
          result = *(uint8_t *)(v1 + 397);
          if ( (uint8_t)result != v12 && (uint8_t)result != (uint8_t)v12 )
          {
            result = G4_VCALL<int>(v1, 132, (uint8_t)v12);
            *(uint8_t *)(v1 + 397) = result;
          }
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C16F50  (binary VA: 0xc16f50)
// Original: sub_C16F50
// ----------------------------------------------------------------------------
int sub_C16F50(const void *a1_ptr, int a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int v2;
  int result;
  int *v4;
  int v5;

  v2 = *(uint32_t *)a1;
  *(float *)(a1 + 312) = (float)a2 * 0.001f;
  (*(void (**)(int))(v2 + 72))(a1);
  result = G4_VCALL<int>(a1, 168);
  if ( result != 0 )
  {
    result = *(uint32_t *)(G4_VCALL<int>(a1, 168) + 244) & 0x18;
    if ( result == 24 )
    {
      if ( *(uint8_t *)(a1 + 145) != 0 && *(uint32_t *)(a1 + 140) != 0 )
      {
        if ( byte_20D3BA0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3BA0) != 0 )
        {
          new (&dword_20D3BC0) WantedLevelManager();
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3BA0);
          __cxa_atexit(&WantedLevelManager::DestroyAtExit, &dword_20D3BC0, &unk_20D1280);
        }
        v4 = nullptr;
        if ( byte_20D3BC4 == 0 )
          v4 = (int *)(&dword_20D3BC0);
        v5 = reinterpret_cast<WantedLevelManager *>(v4)->GetWantedLevel();
        if ( *(uint32_t *)(a1 + 140) != 0 )
          sub_78C580(*(uint32_t *)(a1 + 140), v5 > 0);
      }
      return sub_C16C90(a1);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C170A0  (binary VA: 0xc170a0)
// Original: sub_C170A0
// ----------------------------------------------------------------------------
int sub_C170A0(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  return *(uint32_t *)(a1 + 176) & 1;
}

// ----------------------------------------------------------------------------
// Function: sub_C170B0  (binary VA: 0xc170b0)
// Original: sub_C170B0
// ----------------------------------------------------------------------------
void *sub_C170B0(int a1)
{
  void *result;
  const char *v2;
  void *v3;
  uint32_t *v4;
  volatile int32_t *v5;
  int v6;
  void (*v7)(int *, uint32_t **, const char *);
  volatile int32_t *v8;
  int *v9;
  uint32_t *v10;
  uint32_t *v11;

  result = G4_VCALL<void *>(a1, 168);
  v2 = (const char *)result;
  if ( result != 0 )
  {
    if ( byte_20D4D70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D70) != 0 )
    {
      sub_5BEF40(&unk_20D4D80);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D70);
      __cxa_atexit((void (*)(void *))sub_5BEE10, &unk_20D4D80, &unk_20D1280);
    }
    v3 = nullptr;
    if ( byte_20D4D84 == 0 )
      v3 = &unk_20D4D80;
    v9 = (int *)sub_5B9810((int)(uintptr_t)(v3));
    while ( 1 )
    {
      result = glitch::scene::ISceneNode::getSceneNodeFromUID((glitch::scene::ISceneNode::Self *)&v10, v2, "gun_arrow-node"); // (sret, node, uid)
      v4 = v10;
      if ( v10 == nullptr )
        break;
      v5 = (volatile int32_t *)((uint32_t *)((char *)v10 + *(uint32_t *)(*v10 - 16)));
      if ( __sync_fetch_and_add(v5 + 1, 0xFFFFFFFF) == 1 )
      {
        G4_VCALL<void>(v5, 8);
        G4_VCALL<void>(v5, 4);
      }
      v6 = *v9;
      v11 = v4;
      v7 = *(void (**)(int *, uint32_t **, const char *))(v6 + 104);
      __sync_add_and_fetch((uint32_t *)((char *)v4 + *(uint32_t *)(*v4 - 16) + 4), 1u);
      v7(v9, &v11, "gun_arrow-node");
      if ( v11 != nullptr )
      {
        v8 = (volatile int32_t *)((uint32_t *)((char *)v11 + *(uint32_t *)(*v11 - 16)));
        if ( __sync_fetch_and_add(v8 + 1, 0xFFFFFFFF) == 1 )
        {
          G4_VCALL<void>(v8, 8);
          G4_VCALL<void>(v8, 4);
        }
      }
      G4_VCALL<void>(v4, 76, 0);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C17240  (binary VA: 0xc17240)
// Original: sub_C17240
// ----------------------------------------------------------------------------
int sub_C17240(int a1, char a2)
{
  int v2;
  void *v3;
  int v4;
  int v5;
  int v6;
  __m128 v7;
  __m128 v8;
  __m128 v9;
  float v10; // xmm4_4
  __m128 v11;
  int v12;
  __m128 v13;
  __m128 v14;
  __m128 v15;
  __m128 v16;
  __m128 v17;
  __m128 v18;
  __m128 v19;
  __m128 v20;
  __m128 v21;
  __m128 v22;
  __m128 v23;
  __m128 v24;
  __m128 v25;
  __m128 v26;
  __m128 v27;
  __m128 v28;
  __m128 v29;
  __m128 v30;
  int v32;
  float *v33;
  void *v34;
  int v35;
  int v36;
  __m128 v37;
  __m128 v38;
  __m128 v39;
  __m128 v40;
  __m128 v41;
  __m128 v42;
  __m128 v43;
  __m128 v44;
  __m128 v45;
  __m128 v46;
  __m128 v47;
  __m128 v48;
  __m128 v49;
  __m128 v50;
  __m128 v51;
  __m128 v52;
  __m128 v53;
  __m128 v54;
  __m128 v55;
  float v56;
  float v57;
  float v58;
  float v59;
  float v60;
  float v61;
  float v62;
  float v63;
  float v64;
  float v65;
  float v66;
  float v67;

  v2 = G4_VCALL<int>(a1, 232);
  if ( a2 != 0 && v2 != 0 )
  {
    if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
    {
      sub_9C9CC0(&unk_20D4E60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
      __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
    }
    v3 = nullptr;
    if ( byte_20D4E64 == 0 )
      v3 = &unk_20D4E60;
    v4 = sub_974E20(v3);
    v5 = G4_VCALL<int>(v2, 64);
    v6 = G4_VCALL<int>(v4, 356);
g4_m128_raw(v7) = *(unsigned int *)(v5 + 12);
    if (g4_m128_lane<float>(v7, 0) >= *(float *)(v6 + 108) )
    {
g4_m128_raw(v8) = *(unsigned int *)(v5 + 16);
      if (g4_m128_lane<float>(v8, 0) >= *(float *)(v6 + 112) )
      {
g4_m128_raw(v9) = *(unsigned int *)(v5 + 20);
        if (g4_m128_lane<float>(v9, 0) >= *(float *)(v6 + 116) )
        {
          v56 = *(float *)v5;
          if ( *(float *)v5 <= *(float *)(v6 + 120) )
          {
            v10 = *(float *)(v5 + 4);
            if ( v10 <= *(float *)(v6 + 124) )
            {
              v58 = *(float *)(v5 + 8);
              if ( v58 <= *(float *)(v6 + 128) )
              {
g4_m128_lane<int32_t>(v11, 0) = 0;
                v12 = 0;
                v13 = _mm_cmpge_ss(g4_m128_u32(*(unsigned int *)(v6 + 20)), g4_m128_from<__m128>(0LL));
                v14 = _mm_cmpge_ss(g4_m128_u32(*(unsigned int *)(v6 + 16)), g4_m128_from<__m128>(0LL));
                v15 = _mm_cmpge_ss(g4_m128_u32(*(unsigned int *)(v6 + 12)), g4_m128_from<__m128>(0LL));
                if ( (float)((float)((float)((float)(COERCE_FLOAT(
g4_m128_lane<uint32_t>(_mm_andnot_ps(v13, v9), 0)
                                                     | *(uint32_t *)(v5 + 8) &g4_m128_lane<int32_t>(v13, 0))
                                                   * *(float *)(v6 + 20))
                                           + *(float *)(v6 + 24))
                                   + (float)(COERCE_FLOAT(
                                               COERCE_UNSIGNED_INT(g4_m128_lane<float>(_mm_andnot_ps(v14, v8), 0))
                                             | LODWORD(v10) &g4_m128_lane<int32_t>(v14, 0))
                                           * *(float *)(v6 + 16)))
                           + (float)(COERCE_FLOAT(
                                       COERCE_UNSIGNED_INT(g4_m128_lane<float>(_mm_andnot_ps(v15, v7), 0))
                                     | LODWORD(v56) &g4_m128_lane<int32_t>(v15, 0))
                                   * *(float *)(v6 + 12))) <= 0.0 )
                {
                  v16 = _mm_cmpge_ss(g4_m128_u32(*(unsigned int *)(v6 + 36)), v11);
                  v17 = _mm_cmpge_ss(g4_m128_u32(*(unsigned int *)(v6 + 32)), v11);
                  LODWORD(v62) = COERCE_UNSIGNED_INT(g4_m128_lane<float>(_mm_andnot_ps(v17, v8), 0))
                               | LODWORD(v10) &g4_m128_lane<int32_t>(v17, 0);
                  v18 = _mm_cmpge_ss(g4_m128_u32(*(unsigned int *)(v6 + 28)), v11);
                  if ( (float)((float)((float)((float)(COERCE_FLOAT(
g4_m128_lane<uint32_t>(_mm_andnot_ps(v16, v9), 0)
                                                       | LODWORD(v58) &g4_m128_lane<int32_t>(v16, 0))
                                                     * *(float *)(v6 + 36))
                                             + *(float *)(v6 + 40))
                                     + (float)(v62 * *(float *)(v6 + 32)))
                             + (float)(COERCE_FLOAT(
                                         COERCE_UNSIGNED_INT(g4_m128_lane<float>(_mm_andnot_ps(v18, v7), 0))
                                       | LODWORD(v56) &g4_m128_lane<int32_t>(v18, 0))
                                     * *(float *)(v6 + 28))) <= 0.0 )
                  {
                    v19 = _mm_cmpge_ss(g4_m128_u32(*(unsigned int *)(v6 + 52)), v11);
                    v20 = _mm_cmpge_ss(g4_m128_u32(*(unsigned int *)(v6 + 48)), v11);
                    LODWORD(v63) = COERCE_UNSIGNED_INT(g4_m128_lane<float>(_mm_andnot_ps(v20, v8), 0))
                                 | LODWORD(v10) &g4_m128_lane<int32_t>(v20, 0);
                    v21 = _mm_cmpge_ss(g4_m128_u32(*(unsigned int *)(v6 + 44)), v11);
                    if ( (float)((float)((float)((float)(COERCE_FLOAT(
g4_m128_lane<uint32_t>(_mm_andnot_ps(v19, v9), 0)
                                                         | LODWORD(v58) &g4_m128_lane<int32_t>(v19, 0))
                                                       * *(float *)(v6 + 52))
                                               + *(float *)(v6 + 56))
                                       + (float)(v63 * *(float *)(v6 + 48)))
                               + (float)(COERCE_FLOAT(
                                           COERCE_UNSIGNED_INT(g4_m128_lane<float>(_mm_andnot_ps(v21, v7), 0))
                                         | LODWORD(v56) &g4_m128_lane<int32_t>(v21, 0))
                                       * *(float *)(v6 + 44))) <= 0.0 )
                    {
                      v22 = _mm_cmpge_ss(g4_m128_u32(*(unsigned int *)(v6 + 68)), v11);
                      v23 = _mm_cmpge_ss(g4_m128_u32(*(unsigned int *)(v6 + 64)), v11);
                      LODWORD(v64) = COERCE_UNSIGNED_INT(g4_m128_lane<float>(_mm_andnot_ps(v23, v8), 0))
                                   | LODWORD(v10) &g4_m128_lane<int32_t>(v23, 0);
                      v24 = _mm_cmpge_ss(g4_m128_u32(*(unsigned int *)(v6 + 60)), v11);
                      if ( (float)((float)((float)((float)(COERCE_FLOAT(
g4_m128_lane<uint32_t>(_mm_andnot_ps(v22, v9), 0)
                                                           | LODWORD(v58) &g4_m128_lane<int32_t>(v22, 0))
                                                         * *(float *)(v6 + 68))
                                                 + *(float *)(v6 + 72))
                                         + (float)(v64 * *(float *)(v6 + 64)))
                                 + (float)(COERCE_FLOAT(
                                             COERCE_UNSIGNED_INT(g4_m128_lane<float>(_mm_andnot_ps(v24, v7), 0))
                                           | LODWORD(v56) &g4_m128_lane<int32_t>(v24, 0))
                                         * *(float *)(v6 + 60))) <= 0.0 )
                      {
                        v25 = _mm_cmpge_ss(g4_m128_u32(*(unsigned int *)(v6 + 84)), v11);
                        v26 = _mm_cmpge_ss(g4_m128_u32(*(unsigned int *)(v6 + 80)), v11);
                        LODWORD(v65) = COERCE_UNSIGNED_INT(g4_m128_lane<float>(_mm_andnot_ps(v26, v8), 0))
                                     | LODWORD(v10) &g4_m128_lane<int32_t>(v26, 0);
                        v27 = _mm_cmpge_ss(g4_m128_u32(*(unsigned int *)(v6 + 76)), v11);
                        if ( (float)((float)((float)((float)(COERCE_FLOAT(
g4_m128_lane<uint32_t>(_mm_andnot_ps(v25, v9), 0)
                                                             | LODWORD(v58) &g4_m128_lane<int32_t>(v25, 0))
                                                           * *(float *)(v6 + 84))
                                                   + *(float *)(v6 + 88))
                                           + (float)(v65 * *(float *)(v6 + 80)))
                                   + (float)(COERCE_FLOAT(
                                               COERCE_UNSIGNED_INT(g4_m128_lane<float>(_mm_andnot_ps(v27, v7), 0))
                                             | LODWORD(v56) &g4_m128_lane<int32_t>(v27, 0))
                                           * *(float *)(v6 + 76))) <= 0.0 )
                        {
                          v28 = _mm_cmpge_ss(g4_m128_u32(*(unsigned int *)(v6 + 100)), v11);
g4_m128_lane<int32_t>(v28, 0) =g4_m128_lane<uint32_t>(_mm_andnot_ps(v28, v9), 0) | LODWORD(v58) &g4_m128_lane<int32_t>(v28, 0);
                          v29 = _mm_cmpge_ss(g4_m128_u32(*(unsigned int *)(v6 + 96)), v11);
g4_m128_lane<float>(v29, 0) = COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v29, v8), 0) | LODWORD(v10)
                                                                                            &g4_m128_lane<int32_t>(v29, 0))
                                          * *(float *)(v6 + 96);
                          v30 = _mm_cmplt_ss(g4_m128_u32(*(unsigned int *)(v6 + 92)), v11);
                          LOBYTE(v12) = (float)((float)((float)((float)(g4_m128_lane<float>(v28, 0) * *(float *)(v6 + 100))
                                                              + *(float *)(v6 + 104))
                                                      +g4_m128_lane<float>(v29, 0))
                                              + (float)(COERCE_FLOAT(
g4_m128_lane<uint32_t>(_mm_andnot_ps(v30, g4_m128_from<__m128>(LODWORD(v56))), 0)
                                                        |g4_m128_lane<int32_t>(v7, 0) &g4_m128_lane<int32_t>(v30, 0))
                                                      * *(float *)(v6 + 92))) <= 0.0;
                        }
                      }
                    }
                  }
                }
                return v12;
              }
            }
          }
        }
      }
    }
    return 0;
  }
  v32 = G4_VCALL<int>(a1, 168);
  v12 = 0;
  if ( v32 == 0 )
    return v12;
  v33 = (float *)G4_VCALL<int>(a1, 236);
  v66 = *v33;
  v60 = v33[1];
  v67 = v33[2];
  v57 = v33[3];
  v59 = v33[4];
  v61 = v33[5];
  if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
  {
    sub_9C9CC0(&unk_20D4E60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
    __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
  }
  v34 = nullptr;
  if ( byte_20D4E64 == 0 )
    v34 = &unk_20D4E60;
  v35 = sub_974E20(v34);
  v36 = G4_VCALL<int>(v35, 356);
  if ( v57 < *(float *)(v36 + 108)
    || v59 < *(float *)(v36 + 112)
    || v61 < *(float *)(v36 + 116)
    || v66 > *(float *)(v36 + 120)
    || v60 > *(float *)(v36 + 124)
    || v67 > *(float *)(v36 + 128) )
  {
    return 0;
  }
g4_m128_lane<int32_t>(v37, 0) = 0;
  v12 = 0;
  v38 = _mm_cmpge_ss(g4_m128_u32(*(unsigned int *)(v36 + 20)), g4_m128_from<__m128>(0LL));
  v39 = _mm_cmpge_ss(g4_m128_u32(*(unsigned int *)(v36 + 16)), g4_m128_from<__m128>(0LL));
  v40 = _mm_cmpge_ss(g4_m128_u32(*(unsigned int *)(v36 + 12)), g4_m128_from<__m128>(0LL));
  if ( (float)((float)((float)((float)(COERCE_FLOAT(
g4_m128_lane<uint32_t>(_mm_andnot_ps(v38, g4_m128_from<__m128>(LODWORD(v61))), 0)
                                       | LODWORD(v67) &g4_m128_lane<int32_t>(v38, 0))
                                     * *(float *)(v36 + 20))
                             + *(float *)(v36 + 24))
                     + (float)(COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v39, g4_m128_from<__m128>(LODWORD(v59))), 0) | LODWORD(v60)
                                                                                                 &g4_m128_lane<int32_t>(v39, 0))
                             * *(float *)(v36 + 16)))
             + (float)(COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v40, g4_m128_from<__m128>(LODWORD(v57))), 0) | LODWORD(v66)
                                                                                         &g4_m128_lane<int32_t>(v40, 0))
                     * *(float *)(v36 + 12))) <= 0.0 )
  {
    v41 = _mm_cmpge_ss(g4_m128_u32(*(unsigned int *)(v36 + 36)), v37);
    v42 = _mm_cmpge_ss(g4_m128_u32(*(unsigned int *)(v36 + 32)), v37);
    v43 = _mm_cmpge_ss(g4_m128_u32(*(unsigned int *)(v36 + 28)), v37);
    if ( (float)((float)((float)((float)(COERCE_FLOAT(
g4_m128_lane<uint32_t>(_mm_andnot_ps(v41, g4_m128_from<__m128>(LODWORD(v61))), 0)
                                         | LODWORD(v67) &g4_m128_lane<int32_t>(v41, 0))
                                       * *(float *)(v36 + 36))
                               + *(float *)(v36 + 40))
                       + (float)(COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v42, g4_m128_from<__m128>(LODWORD(v59))), 0) | LODWORD(v60) &g4_m128_lane<int32_t>(v42, 0))
                               * *(float *)(v36 + 32)))
               + (float)(COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v43, g4_m128_from<__m128>(LODWORD(v57))), 0) | LODWORD(v66)
                                                                                           &g4_m128_lane<int32_t>(v43, 0))
                       * *(float *)(v36 + 28))) <= 0.0 )
    {
      v44 = _mm_cmpge_ss(g4_m128_u32(*(unsigned int *)(v36 + 52)), v37);
      v45 = _mm_cmpge_ss(g4_m128_u32(*(unsigned int *)(v36 + 48)), v37);
      v46 = _mm_cmpge_ss(g4_m128_u32(*(unsigned int *)(v36 + 44)), v37);
      if ( (float)((float)((float)((float)(COERCE_FLOAT(
g4_m128_lane<uint32_t>(_mm_andnot_ps(v44, g4_m128_from<__m128>(LODWORD(v61))), 0)
                                           | LODWORD(v67) &g4_m128_lane<int32_t>(v44, 0))
                                         * *(float *)(v36 + 52))
                                 + *(float *)(v36 + 56))
                         + (float)(COERCE_FLOAT(
g4_m128_lane<uint32_t>(_mm_andnot_ps(v45, g4_m128_from<__m128>(LODWORD(v59))), 0)
                                   | LODWORD(v60) &g4_m128_lane<int32_t>(v45, 0))
                                 * *(float *)(v36 + 48)))
                 + (float)(COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v46, g4_m128_from<__m128>(LODWORD(v57))), 0) | LODWORD(v66)
                                                                                             &g4_m128_lane<int32_t>(v46, 0))
                         * *(float *)(v36 + 44))) <= 0.0 )
      {
        v47 = _mm_cmpge_ss(g4_m128_u32(*(unsigned int *)(v36 + 68)), v37);
        v48 = _mm_cmpge_ss(g4_m128_u32(*(unsigned int *)(v36 + 64)), v37);
        v49 = _mm_cmpge_ss(g4_m128_u32(*(unsigned int *)(v36 + 60)), v37);
        if ( (float)((float)((float)((float)(COERCE_FLOAT(
g4_m128_lane<uint32_t>(_mm_andnot_ps(v47, g4_m128_from<__m128>(LODWORD(v61))), 0)
                                             | LODWORD(v67) &g4_m128_lane<int32_t>(v47, 0))
                                           * *(float *)(v36 + 68))
                                   + *(float *)(v36 + 72))
                           + (float)(COERCE_FLOAT(
g4_m128_lane<uint32_t>(_mm_andnot_ps(v48, g4_m128_from<__m128>(LODWORD(v59))), 0)
                                     | LODWORD(v60) &g4_m128_lane<int32_t>(v48, 0))
                                   * *(float *)(v36 + 64)))
                   + (float)(COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v49, g4_m128_from<__m128>(LODWORD(v57))), 0) | LODWORD(v66)
                                                                                               &g4_m128_lane<int32_t>(v49, 0))
                           * *(float *)(v36 + 60))) <= 0.0 )
        {
          v50 = _mm_cmpge_ss(g4_m128_u32(*(unsigned int *)(v36 + 84)), v37);
          v51 = _mm_cmpge_ss(g4_m128_u32(*(unsigned int *)(v36 + 80)), v37);
          v52 = _mm_cmpge_ss(g4_m128_u32(*(unsigned int *)(v36 + 76)), v37);
          if ( (float)((float)((float)((float)(COERCE_FLOAT(
g4_m128_lane<uint32_t>(_mm_andnot_ps(v50, g4_m128_from<__m128>(LODWORD(v61))), 0)
                                               | LODWORD(v67) &g4_m128_lane<int32_t>(v50, 0))
                                             * *(float *)(v36 + 84))
                                     + *(float *)(v36 + 88))
                             + (float)(COERCE_FLOAT(
g4_m128_lane<uint32_t>(_mm_andnot_ps(v51, g4_m128_from<__m128>(LODWORD(v59))), 0)
                                       | LODWORD(v60) &g4_m128_lane<int32_t>(v51, 0))
                                     * *(float *)(v36 + 80)))
                     + (float)(COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v52, g4_m128_from<__m128>(LODWORD(v57))), 0) | LODWORD(v66)
                                                                                                 &g4_m128_lane<int32_t>(v52, 0))
                             * *(float *)(v36 + 76))) <= 0.0 )
          {
            v53 = _mm_cmpge_ss(g4_m128_u32(*(unsigned int *)(v36 + 100)), v37);
            v54 = _mm_cmpge_ss(g4_m128_u32(*(unsigned int *)(v36 + 96)), v37);
            v55 = _mm_cmpge_ss(g4_m128_u32(*(unsigned int *)(v36 + 92)), v37);
            LOBYTE(v12) = (float)((float)((float)((float)(COERCE_FLOAT(
g4_m128_lane<uint32_t>(_mm_andnot_ps(v53, g4_m128_from<__m128>(LODWORD(v61))), 0)
                                                          | LODWORD(v67) &g4_m128_lane<int32_t>(v53, 0))
                                                        * *(float *)(v36 + 100))
                                                + *(float *)(v36 + 104))
                                        + (float)(COERCE_FLOAT(
g4_m128_lane<uint32_t>(_mm_andnot_ps(v54, g4_m128_from<__m128>(LODWORD(v59))), 0)
                                                  | LODWORD(v60) &g4_m128_lane<int32_t>(v54, 0))
                                                * *(float *)(v36 + 96)))
                                + (float)(COERCE_FLOAT(
g4_m128_lane<uint32_t>(_mm_andnot_ps(v55, g4_m128_from<__m128>(LODWORD(v57))), 0)
                                          | LODWORD(v66) &g4_m128_lane<int32_t>(v55, 0))
                                        * *(float *)(v36 + 92))) <= 0.0;
          }
        }
      }
    }
  }
  return v12;
}

// ----------------------------------------------------------------------------
// Function: sub_C17A90  (binary VA: 0xc17a90)
// Original: sub_C17A90
// ----------------------------------------------------------------------------
int sub_C17A90(int a1, float *a2)
{
  int v2;
  int (*v3)(int, float *);
  int result;
  float v5[4];
  float v6[4];

  if ( G4_VCALL<int>(a1, 168) != 0 )
  {
    v2 = G4_VCALL<int>(a1, 168);
    v3 = *(int (**)(int, float *))(*(uint32_t *)v2 + 176);
    sub_C122C0(v5, a2);
    return v3(v2, v5);
  }
  else
  {
    sub_C122C0(v6, a2);
    *(float *)(a1 + 88) = v6[0];
    *(float *)(a1 + 92) = v6[1];
    *(float *)(a1 + 96) = v6[2];
    result = LODWORD(v6[3]);
    *(uint32_t *)(a1 + 100) = result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C17B30  (binary VA: 0xc17b30)
// Original: sub_C17B30
// ----------------------------------------------------------------------------
int sub_C17B30(uint32_t *a1, uint32_t *a2)
{
  int v2;
  int result;

  if ( G4_VCALL<int>(a1, 168) != 0 )
  {
    v2 = G4_VCALL<int>(a1, 168);
    return G4_VCALL<int>(v2, 176, a2);
  }
  else
  {
    a1[22] = *a2;
    a1[23] = a2[1];
    a1[24] = a2[2];
    result = a2[3];
    a1[25] = result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C17BB0  (binary VA: 0xc17bb0)
// Original: sub_C17BB0
// ----------------------------------------------------------------------------
uint32_t * sub_C17BB0(uint32_t *a1, uint32_t *a2)
{
  int v2;
  uint32_t *v3;
  int v4;
  int v5;

  if ( G4_VCALL<int>(a2, 168) != 0 )
  {
    v2 = G4_VCALL<int>(a2, 168);
    v3 = (uint32_t *)G4_VCALL<int>(v2, 172);
    *a1 = *v3;
    a1[1] = v3[1];
    v4 = v3[2];
    v5 = v3[3];
    a1[2] = v4;
    a1[3] = v5;
  }
  else
  {
    *a1 = a2[22];
    a1[1] = a2[23];
    a1[2] = a2[24];
    a1[3] = a2[25];
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C17C30  (binary VA: 0xc17c30)
// Original: sub_C17C30
// ----------------------------------------------------------------------------
int sub_C17C30(int a1, char *s)
{
  size_t v2;

  v2 = strlen(s);
  return g4_std_compat::string_assign(a1 + 172, s, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_C17C80  (binary VA: 0xc17c80)
// Original: sub_C17C80
// ----------------------------------------------------------------------------
int sub_C17C80(int a1, int a2)
{
  return (int)(uintptr_t)(g4_std::string::assign_str(a1 + 172, a2));
}

// ----------------------------------------------------------------------------
// Function: sub_C17CB0  (binary VA: 0xc17cb0)
// Original: sub_C17CB0
// ----------------------------------------------------------------------------
int sub_C17CB0(int a1)
{
  int v1;
  char s[256];

  v1 = *(uint32_t *)(a1 + 408);
  if ( *(uint32_t *)(v1 - 12) == 0 )
    v1 = 0;
  sprintf(s, "%s_%x", v1, a1);
  return g4_std_compat::string_assign(a1 + 172, s, strlen(s));
}

// ----------------------------------------------------------------------------
// Function: sub_C17D80  (binary VA: 0xc17d80)
// Original: sub_C17D80
// ----------------------------------------------------------------------------
int sub_C17D80(uint32_t *a1)
{
  int *v1;
  int v2;
  const char *v3;
  const char *v4;
  const char *v5;
  int v6;
  int result;
  int *v8;
  alignas(4) char v9[4];
  float v10[3];
  alignas(4) char v11[64];
  alignas(4) char v12[64];
  alignas(4) char s[284];

  if ( G4_VCALL<int>(a1, 44) != 0 )
    G4_VCALL<void>(a1, 44);
  if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
  {
    sub_5B3AF0(&dword_20D4A60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
    __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D4A64 == 0 )
    v1 = (int *)(&dword_20D4A60);
  if ( (uint8_t)sub_5B4AE0((int)(uintptr_t)(v1), (int)(uintptr_t)(a1)) != 0 )
  {
    if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
    {
      sub_5B3AF0(&dword_20D4A60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
      __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
    }
    v8 = nullptr;
    if ( byte_20D4A64 == 0 )
      v8 = (int *)(&dword_20D4A60);
    sub_5B4B30((int)(uintptr_t)(v8), (int)(uintptr_t)(a1), (char *)&unk_1B15112);
    if ( G4_VCALL<int>(a1, 168) != 0 )
      goto LABEL_8;
  }
  else if ( G4_VCALL<int>(a1, 168) != 0 )
  {
LABEL_8:
    (*(void (**)(float *, int))(*a1 + 52))(v10, (int)(uintptr_t)(a1));
    sprintf(s, "(%f, %f, %f)", v10[0], v10[1], v10[2]);
    goto LABEL_9;
  }
  strcpy(s, "N/A");
LABEL_9:
  v2 = a1[44];
  v3 = (const char *)&unk_1B15112;
  v4 = "E";
  v5 = "R";
  if ( (v2 & 1) == 0 )
    v4 = (const char *)&unk_1B15112;
  if ( (v2 & 0x200) == 0 )
    v5 = (const char *)&unk_1B15112;
  if ( (a1[44] & 1) == 0 )
    v3 = "D";
  sprintf(v9, "%s%s%s", v4, v5, v3);
  v6 = a1[42];
  switch ( v6 )
  {
    case 17:
      strcpy(v11, "NPC");
      break;
    case 4:
      strcpy(v11, "Car");
      break;
    case 28:
      strcpy(v11, "ParkedCar");
      break;
    default:
      sprintf(v11, "%i", a1[42]);
      break;
  }
  result = G4_VCALL<int>(a1, 192);
  if ( result != 17 && result != 4 && result != 28 )
    return sprintf(v12, "%i", result);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C18050  (binary VA: 0xc18050)
// Original: sub_C18050
// ----------------------------------------------------------------------------
int sub_C18050(int a1, int a2, char *s)
{
  int result;

  result = a2;
  switch ( a2 )
  {
    case 4:
      *(uint32_t *)s = 7496003;
      break;
    case 17:
      *(uint32_t *)s = 4411470;
      break;
    case 28:
      strcpy(s, "ParkedCar");
      break;
    default:
      return sprintf(s, "%i", a2);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C180D0  (binary VA: 0xc180d0)
// Original: sub_C180D0
// ----------------------------------------------------------------------------
uint32_t * sub_C180D0(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&unk_20D3E78);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C180F0  (binary VA: 0xc180f0)
// Original: sub_C180F0
// ----------------------------------------------------------------------------
int sub_C180F0(const void *a1_ptr, char a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_c180f0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_C18150  (binary VA: 0xc18150)
// Original: sub_C18150
// ----------------------------------------------------------------------------
unsigned int sub_C18150(int a1, char a2)
{
  unsigned int result;

  result = G4_VCALL<int>(a1, 168);
  if ( *(uint8_t *)(dword_20D90F0 + 540 * dword_20BAD70 + 327) != 0 )
    return sub_C14BB0(result, a2, a1);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C181C0  (binary VA: 0xc181c0)
// Original: sub_C181C0
// ----------------------------------------------------------------------------
unsigned int sub_C181C0(int a1)
{
  void *v1;
  unsigned int result;

  if ( byte_20D5030 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5030) != 0 )
  {
    sub_804900(&unk_20D5038);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5030);
    __cxa_atexit((void (*)(void *))sub_8136E0, &unk_20D5038, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D503C == 0 )
    v1 = &unk_20D5038;
  result = sub_804A50((int)(uintptr_t)(v1));
  if ( *(uint8_t *)(dword_20D90F0 + 540 * dword_20BAD70 + 327) != 0 )
    return sub_C14BB0(a1, result, a1);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C182B0  (binary VA: 0xc182b0)
// Original: sub_C182B0
// ----------------------------------------------------------------------------
unsigned int sub_C182B0(int a1, char a2)
{
  unsigned int result;

  result = a1;
  if ( *(uint8_t *)(dword_20D90F0 + 540 * dword_20BAD70 + 327) != 0 )
    return sub_C14BB0(a1, a2, a1);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C18320  (binary VA: 0xc18320)
// Original: sub_C18320
// ----------------------------------------------------------------------------
bool sub_C18320(int a1)
{
  int v1;
  int v2;

  v1 = *(uint32_t *)(a1 + 420);
  v2 = sub_8F0680();
  return a1 == v2 || a1 == *(uint32_t *)(v2 + 2296) || (v1 & 8) == 0;
}

// ----------------------------------------------------------------------------
// Function: sub_C18390  (binary VA: 0xc18390)
// Original: sub_C18390
// ----------------------------------------------------------------------------
bool sub_C18390(int a1, unsigned int a2)
{
  bool result;
  int v3;
  int v4;

  result = false;
  if ( a2 <= 3 )
  {
    v3 = *(uint32_t *)(a1 + 420);
    v4 = sub_8F0680();
    return v4 != a1 && a1 != *(uint32_t *)(v4 + 2296) && 1 << ((a2) & 31) == ((1 << ((a2) & 31)) & v3);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C18410  (binary VA: 0xc18410)
// Original: sub_C18410
// ----------------------------------------------------------------------------
int sub_C18410(uint8_t *a1)
{
  int result;

  result = a1[424];
  a1[424] = 1;
  if ( (uint8_t)result != 1 )
  {
    result = G4_VCALL<int>(a1, 168);
    if ( result != 0 )
      return G4_VCALL<int>(a1, 112, 0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C18450  (binary VA: 0xc18450)
// Original: sub_C18450
// ----------------------------------------------------------------------------
int sub_C18450(int a1)
{
  int result;

  result = G4_VCALL<int>(a1, 168);
  if ( result != 0 )
    return G4_VCALL<int>(a1, 112, 0);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C18480  (binary VA: 0xc18480)
// Original: sub_C18480
// ----------------------------------------------------------------------------
int sub_C18480(int a1)
{
  int result;

  result = G4_VCALL<int>(a1, 168);
  if ( result != 0 )
    return G4_VCALL<int>(a1, 108, 0);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C184B0  (binary VA: 0xc184b0)
// Original: sub_C184B0
// ----------------------------------------------------------------------------
glitch::scene::ISceneNode::Self * sub_C184B0(float a1, float a2, float a3, __m128 a4, float a5, int32_t a6, float a7, float a8, float a9, float a10, float a11, float a12, float a13, float a14, float a15, int a16, float a17, float a18, float a19, int a20, float a21, float a22, float a23, int a24, float a25, float a26, float a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36, int a37, int a38, int a39, int a40, float a41, float a42, float a43, int a44, float a45, float a46, float a47, int a48, float a49, float a50, float a51, int a52, float a53, float a54, float a55, int a56, float a57, float a58, float a59, int a60)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (glitch::scene::ISceneNode::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_c184b0)(LODWORD(a1), LODWORD(a2));
}

// ----------------------------------------------------------------------------
// Function: sub_C18A00  (binary VA: 0xc18a00)
// Original: sub_C18A00
// ----------------------------------------------------------------------------
uint32_t * sub_C18A00(uint8_t *a1, int a2, int a3, uint32_t *a4, int a5, int a6, uint8_t *a7, uint32_t *a8, float a9, float a10, float a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_c18a00)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_C18D50  (binary VA: 0xc18d50)
// Original: sub_C18D50
// ----------------------------------------------------------------------------
int sub_C18D50(float *a1)
{
  int v1;
  unsigned int v2;
  unsigned int v3;
  int v4;
  int v6;
  float v7; // xmm0_4
  float v8;
  uint32_t v9[3];
  alignas(16) uint8_t v10[12];
  union {
    alignas(4) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u0;
  float &v11 = _g4_u0._m0;
  float &v12 = _g4_u0._s1._m;
  float &v13 = _g4_u0._s2._m;

  v1 = *((uint32_t *)a1 + 107);
  if ( v1 == -1 )
  {
    *((uint32_t *)a1 + 107) = dword_20DDD80;
    (*(void (**)(uint32_t *, uint32_t))(*(uint32_t *)a1 + 52))(v9, (uint32_t)(uintptr_t)(a1));
    a1[108] = *(float *)v9;
    a1[109] = *(float *)&v9[1];
    a1[110] = *(float *)&v9[2];
    v1 = *((uint32_t *)a1 + 107);
  }
  v2 = dword_20DDD80 - v1;
  if ( byte_20D3BA0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3BA0) != 0 )
  {
    new (&dword_20D3BC0) WantedLevelManager();
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3BA0);
    __cxa_atexit(&WantedLevelManager::DestroyAtExit, &dword_20D3BC0, &unk_20D1280);
  }
  v3 = WantedLevelManager::GetInstance()->GetStuckDespawnTimeoutMs();
  v4 = 0;
  if ( v2 >= v3 )
  {
    v6 = sub_8F0680();
    (*(void (**)(uint8_t *, uint32_t))(*(uint32_t *)v6 + 52))(v10, (uint32_t)(uintptr_t)(v6));
    (*(void (**)(float *, uint32_t))(*(uint32_t *)a1 + 52))(&v11, (uint32_t)(uintptr_t)(a1));
    v7 = (float)((float)((float)(a1[109] - v12) * (float)(a1[109] - v12))
               + (float)((float)(a1[108] - v11) * (float)(a1[108] - v11)))
       + (float)((float)(a1[110] - v13) * (float)(a1[110] - v13));
    if ( byte_20D3BA0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3BA0) != 0 )
    {
      new (&dword_20D3BC0) WantedLevelManager();
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3BA0);
      __cxa_atexit(&WantedLevelManager::DestroyAtExit, &dword_20D3BC0, &unk_20D1280);
    }
    v8 = WantedLevelManager::GetInstance()->GetStuckDespawnMoveThresholdSqCm();
    v4 = 1;
    if ( v8 < v7 )
    {
      *(uint32_t *)&a1[107] = 0xFFFFFFFFu;
      return 0;
    }
  }
  return v4;
}

// ----------------------------------------------------------------------------
// Function: sub_C18FC0  (binary VA: 0xc18fc0)
// Original: sub_C18FC0
// ----------------------------------------------------------------------------
uint32_t * sub_C18FC0(uint32_t *a1, uint32_t *a2)
{
  a1[61] = *a2;
  a1[62] = a2[1];
  a1[63] = a2[2];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C18FF0  (binary VA: 0xc18ff0)
// Original: sub_C18FF0
// ----------------------------------------------------------------------------
uint32_t * sub_C18FF0(uint32_t *a1, uint32_t *a2)
{
  a1[64] = *a2;
  a1[65] = a2[1];
  a1[66] = a2[2];
  a1[67] = a2[3];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C19020  (binary VA: 0xc19020)
// Original: sub_C19020
// ----------------------------------------------------------------------------
int sub_C19020(uint32_t *a1)
{
  int *v1;
  int v2;
  int result;

  v1 = (int *)((&(((G4SecureInt32 *)(uintptr_t)(a1 + 70))->operator=(a1[74]))));
  v2 = v1[1];
  result = *v1;
  a1[72] = result;
  a1[73] = v2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C19080  (binary VA: 0xc19080)
// Original: sub_C19080
// ----------------------------------------------------------------------------
int sub_C19080(int a1)
{
  int v1;

  if ( *(uint8_t *)(dword_20D90F0 + 540 * dword_20BAD70 + 161) == 0 )
    return a1 + 224;
  v1 = a1 + 228;
  if ( g4_std::string::compare(a1 + 228, (char *)&unk_1B15112) == 0 )
    return a1 + 224;
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_C19100  (binary VA: 0xc19100)
// Original: sub_C19100
// ----------------------------------------------------------------------------
int sub_C19100(int a1, uint32_t **a2)
{
  void *v2;
  int v3;
  int result;
  int v5;
  uint32_t *v6;
  volatile int32_t *v7;
  uint32_t *v8;

  if ( *(uint8_t *)(a1 + 380) != 0 )
  {
    v5 = *(uint32_t *)(sub_B97E00() + 16);
    v6 = *a2;
    v8 = *a2;
    if ( v8 != nullptr )
      __sync_add_and_fetch((uint32_t *)((char *)v6 + *(uint32_t *)(*v6 - 16) + 4), 1u);
    result = sub_871E70(v5, (int)(uintptr_t)(&v8));
    if ( v8 != nullptr )
    {
      v7 = (volatile int32_t *)((uint32_t *)((char *)v8 + *(uint32_t *)(*v8 - 16)));
      result = __sync_fetch_and_add(v7 + 1, 0xFFFFFFFF);
      if ( result == 1 )
      {
        G4_VCALL<void>(v7, 8);
        return G4_VCALL<int>(v7, 4);
      }
    }
  }
  else
  {
    if ( byte_20D4D70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D70) != 0 )
    {
      sub_5BEF40(&unk_20D4D80);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D70);
      __cxa_atexit((void (*)(void *))sub_5BEE10, &unk_20D4D80, &unk_20D1280);
    }
    v2 = nullptr;
    if ( byte_20D4D84 == 0 )
      v2 = &unk_20D4D80;
    v3 = sub_5B9810((int)(uintptr_t)(v2));
    return G4_VCALL<int>(v3, 104, a2);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C19230  (binary VA: 0xc19230)
// Original: sub_C19230
// ----------------------------------------------------------------------------
void sub_C19230(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_c19230)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C1A310  (binary VA: 0xc1a310)
// Original: LevelObject::setAttacker(Character *)
// ----------------------------------------------------------------------------
void sub_C1A310(int a1, int a2)
{
  reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(a1))->LevelObject::setAttacker(
      reinterpret_cast<Character *>(static_cast<uintptr_t>(a2)));
}

// ----------------------------------------------------------------------------
// Function: sub_C1A3E0  (binary VA: 0xc1a3e0)
// Original: LevelObject::LevelObject(const char *)
// ----------------------------------------------------------------------------
void * sub_C1A3E0(int a1, int a2)
{
  LevelObject *lo = ::new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) LevelObject(
      reinterpret_cast<const char *>(static_cast<uintptr_t>(a2)));
  *reinterpret_cast<void **>(lo) = &off_206B548;
  *reinterpret_cast<void **>(reinterpret_cast<uint8_t *>(lo) + 12u) = &off_206B6BC;
  return lo;
}

// ----------------------------------------------------------------------------
// Function: sub_C1A860  (binary VA: 0xc1a860)
// Original: sub_C1A860
// ----------------------------------------------------------------------------
void sub_C1A860(const void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int v1;
  char v2;
  int *v3;
  int *v4;
  bool v5;

  if ( *(uint32_t *)(a1 + 140) != 0 )
  {
    sub_7B1980(*(uint32_t **)(a1 + 140));
    v1 = *(uint32_t *)(a1 + 140);
    if ( v1 != 0 )
      sub_5459F0(a1 + 140, v1 + 4);
    *(uint32_t *)(a1 + 140) = 0;
  }
  v2 = *(uint8_t *)(a1 + 144);
  if ( v2 >= 0 && v2 < (unsigned int)dword_20D93E0 )
  {
    v5 = byte_20D4980 == 0;
    *(uint32_t *)(a1 + 192) = -1;
    if ( !v5 )
      goto LABEL_8;
  }
  else if ( byte_20D4980 != 0 )
  {
    goto LABEL_8;
  }
  if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
  {
    sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
    __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
  }
LABEL_8:
  v3 = nullptr;
  if ( byte_20D49A8 == 0 )
    v3 = (int *)(&dword_20D49A0);
  sub_82B920((int)(uintptr_t)(v3), a1, 0);
  if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
  {
    sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
    __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
  }
  v4 = nullptr;
  if ( byte_20D49A8 == 0 )
    v4 = (int *)(&dword_20D49A0);
  sub_82B920((int)(uintptr_t)(v4), a1, 40);
}

// ----------------------------------------------------------------------------
// Function: sub_C1AA10  (binary VA: 0xc1aa10)
// Original: LevelObject::disable()
// ----------------------------------------------------------------------------
void sub_C1AA10(uint32_t *a1)
{
  reinterpret_cast<LevelObject *>(a1)->LevelObject::disable();
}

// ----------------------------------------------------------------------------
// Function: sub_C1AB20  (binary VA: 0xc1ab20)
// Original: sub_C1AB20
// ----------------------------------------------------------------------------
void sub_C1AB20(uint32_t *a1, char a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int *v6;

  if ( G4_VCALL<int>(a1, 168) != 0 )
  {
    v2 = G4_VCALL<int>(a1, 168);
    G4_VCALL<void>(v2, 76, 0);
    v3 = G4_VCALL<int>(a1, 168);
    G4_VCALL<void>(v3, 132);
  }
  if ( G4_VCALL<int>(a1, 332) != 0 )
  {
    v4 = G4_VCALL<int>(a1, 332);
    G4_VCALL<void>(v4, 76, 0);
    v5 = G4_VCALL<int>(a1, 332);
    G4_VCALL<void>(v5, 132);
  }
  a1[44] &= 0xFFFFFFFC;
  if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
  {
    sub_5B3AF0(&dword_20D4A60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
    __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
  }
  v6 = nullptr;
  if ( byte_20D4A64 == 0 )
    v6 = (int *)(&dword_20D4A60);
  G4_VCALL<void>(v6, 8, a1);
  if ( a2 != 0 )
    sub_5B4460((int)(uintptr_t)(v6), a1, 1);
  else
    sub_5B4460((int)(uintptr_t)(v6), a1, 3);
  sub_C1A860((int)(uintptr_t)(a1));
}

// ----------------------------------------------------------------------------
// Function: sub_C1ACA0  (binary VA: 0xc1aca0)
// Original: non-virtual thunk to LevelObject::~LevelObject()
// ----------------------------------------------------------------------------
int sub_C1ACA0(int a1)
{
  reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(a1 - 12))->LevelObject::~LevelObject();
  return 0;
}

// ============================================================================
// Address:   0xc1acb0 (size: 368 bytes)
// Symbol:    sub_C1ACB0
// Demangled: LevelObject::~LevelObject()
// ============================================================================
void ( **sub_C1ACB0(uint32_t *a1))()
{
  reinterpret_cast<LevelObject *>(a1)->LevelObject::~LevelObject();
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: sub_C1AE20  (binary VA: 0xc1ae20)
// Original: non-virtual thunk to LevelObject::~LevelObject() [deleting]
// ----------------------------------------------------------------------------
int sub_C1AE20(int a1)
{
  auto *lo = reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(a1 - 12));
  lo->LevelObject::~LevelObject();
  opDelete(lo);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_C1AE30  (binary VA: 0xc1ae30)
// Original: LevelObject::~LevelObject() [deleting]
// ----------------------------------------------------------------------------
void sub_C1AE30(uint32_t *a1)
{
  reinterpret_cast<LevelObject *>(a1)->LevelObject::~LevelObject();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C1AE70  (binary VA: 0xc1ae70)
// Original: sub_C1AE70
// ----------------------------------------------------------------------------
int sub_C1AE70(int a1, float *a2, unsigned int a3, float a4, float a5, int a6, unsigned int a7, char a8, int a9, int a10, int a11, float a12, int a13, int a14, float a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_c1ae70)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, COERCE_UNSIGNED_INT(a4), COERCE_UNSIGNED_INT(a5));
}

// ----------------------------------------------------------------------------
// Function: sub_C1B080  (binary VA: 0xc1b080)
// Original: sub_C1B080
// ----------------------------------------------------------------------------
int sub_C1B080(int *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_c1b080)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C1B2D0  (binary VA: 0xc1b2d0)
// Original: sub_C1B2D0
// ----------------------------------------------------------------------------
void sub_C1B2D0(int a1, uint32_t *a2)
{
  int *v2;
  char *v3;
  bool v4;
  int v5;
  uint32_t *v6;
  char *v7;
  int v8;
  int v9;
  char *v10;
  int v11;
  char *v12;
  int v13;
  int v14;
  uint32_t v15[4];
  int v16[7];

  if ( a2 != nullptr )
  {
    v2 = (int *)G4_VCALL<int>(a2, 16);
    if ( v2 != nullptr )
    {
      if ( v2 == (int *)(uintptr_t)(&dword_20DE814) )
      {
LABEL_8:
        if ( *(uint32_t *)(a1 + 140) != 0 )
        {
          v3 = (char *)a2[5];
          v4 = v3 == (char *)a2[6];
          v15[0] = (uint32_t)(uintptr_t)(a2);
          v16[0] = (int)(uintptr_t)(v15);
          if ( v4 )
          {
            g4_std::vector_Gangstar_Handleable_a745f6::M_insert_aux(a2 + 4, v3, v16);
            v6 = (uint32_t *)v15[0];
          }
          else
          {
            v5 = 0;
            v6 = a2;
            if ( v3 != nullptr )
            {
              *(uint32_t *)v3 = (uint32_t)(uintptr_t)(v15);
              v5 = a2[5];
              v6 = (uint32_t *)v15[0];
            }
            a2[5] = v5 + 4;
          }
          v7 = nullptr;
          v8 = *(uint32_t *)(a1 + 140);
          if ( v6 != nullptr )
            v7 = (char *)(v6 + 3);
          v9 = *(uint32_t *)(v8 + 260);
          if ( v9 != 0 )
          {
            v14 = *(uint32_t *)(a1 + 140);
            sub_5459F0(v8 + 260, v9 + 16);
            v8 = v14;
          }
          if ( v7 != nullptr )
          {
            v10 = nullptr;
            *(uint32_t *)(v8 + 260) = (uint32_t)(uintptr_t)(v7 - 12);
            v11 = v8 + 260;
            v16[0] = v11;
            if ( v7 != (char *)(uintptr_t)(&byte_9[3]) )
              v10 = v7;
            v12 = *((char **)v10 + 2);
            if ( v12 == *((char **)v10 + 3) )
            {
              g4_std::vector_Gangstar_Handleable_a745f6::M_insert_aux(v10 + 4, v12, v16);
            }
            else
            {
              v13 = 0;
              if ( v12 != nullptr )
              {
                *(uint32_t *)v12 = v11;
                v13 = *((uint32_t *)v10 + 2);
              }
              *((uint32_t *)v10 + 2) = v13 + 4;
            }
          }
          else
          {
            *(uint32_t *)(v8 + 260) = 0;
          }
          if ( v15[0] != 0 )
            sub_5459F0((int)(uintptr_t)(v15), v15[0] + 16);
        }
      }
      else
      {
        while ( 1 )
        {
          v2 = (int *)v2[1];
          if ( v2 == nullptr )
            break;
          if ( v2 == (int *)(uintptr_t)(&dword_20DE814) )
            goto LABEL_8;
        }
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_C1B440  (binary VA: 0xc1b440)
// Original: sub_C1B440
// ----------------------------------------------------------------------------
int sub_C1B440(int a1, int a2, char a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_c1b440)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_C1B7F0  (binary VA: 0xc1b7f0)
// Original: sub_C1B7F0
// ----------------------------------------------------------------------------
int sub_C1B7F0(uint32_t *a1, int a2, int a3)
{
  uint32_t *v3;
  int v4;
  char *v5;
  glitch::video::CMaterial::Self **v6;
  glitch::video::CMaterial::Self **v7;
  glitch::video::CMaterial::Self *v8;
  bool v9;
  int v10;
  int result;
  int v12;
  int v13;
  uint16_t ParameterID;
  glitch::video::CMaterial::Self **v15;
  int v16;
  volatile int32_t *v17;
  uint32_t *v18;
  int v19;
  glitch::video::CMaterial::Self *v20;
  int v21;
  uint32_t *v22;
  char *v23;
  uint32_t *v24;
  char *v25;
  uint32_t *v26;
  unsigned int v27;
  int v28;
  union {
    glitch::video::CMaterial::Self **v29;
    glitch::video::CMaterial::Self **v30;
    int v31;
    glitch::video::CMaterial::Self *v32;
    char *v33;
    uint16_t v34;
  };
  int v35;
  unsigned int v36;
  union { unsigned int v37; char *v38; char *v39; };
  union { size_t v40; int v41; };
  char *v42;
  int v43;
  glitch::video::CMaterial::Self *v44[3];
  alignas(16) uint32_t v45[7];

  v45[3] = (uint32_t)(uintptr_t)(&a1);
  v3 = a1;
  v4 = a3;
  v43 = a2;
  v5 = (char *)a1[4];
  *a1 = 1065353216;
  v42 = v5;
  v6 = (glitch::video::CMaterial::Self **)v3[5];
  v3[3] = 1065353216;
  v3[1] = v4;
  if ( v42 != (char *)v6 )
  {
    v40 = (size_t)v3;
    v7 = (glitch::video::CMaterial::Self **)v42;
    do
    {
      v8 = *v7;
      if ( *v7 != nullptr )
      {
        v9 = *(uint32_t *)v8 == 2;
        _mm_mfence();
        if ( v9 )
        {
          v30 = v6;
          glitch::video::CMaterial::removeFromRootSceneNode(v8);
          v6 = v30;
        }
        if ( __sync_fetch_and_add((volatile int32_t *)v8, 0xFFFFFFFF) == 1 )
        {
          v29 = v6;
          glitch::video::CMaterial::Destroy(v8);
          gll_operator_delete_arr((int)(uintptr_t)(v8));
          v6 = v29;
        }
      }
      ++v7;
    }
    while ( v6 != v7 );
    v3 = (uint32_t *)v40;
  }
  v3[5] = (uint32_t)(uintptr_t)(v42);
  v3[8] = v3[7];
  v10 = dword_20DE810;
  v3[2] = dword_20DE810;
  dword_20DE810 = v10 + 1;
  result = v43;
  if ( v43 != 0 )
  {
    result = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v43 + 288) + 16) + 32) + 124);
    if ( result > 0 )
    {
      v12 = 0;
      v13 = v43;
      do
      {
        (*(void (**)(glitch::video::CMaterial::Self **, int, int))(*(uint32_t *)v13 + 156))(v44, v13, v12);
        if ( v44[0] != nullptr )
        {
          ParameterID = glitch::video::CMaterialRenderer::getParameterID(
                          *((glitch::video::CMaterialRenderer::Self **)v44[0] + 1),
                          "SunOcclusionFactor",
                          0);
          if ( ParameterID != 0xFFFF )
          {
            v15 = (glitch::video::CMaterial::Self **)v3[5];
            if ( v15 == (glitch::video::CMaterial::Self **)v3[6] )
            {
              v34 = ParameterID;
              g4_std::vector_intrusive_ptr_video_CMat_3cbec7::M_insert_aux(
                v3 + 4,
                v15,
                v44);
              ParameterID = v34;
            }
            else
            {
              v16 = 0;
              if ( v15 != nullptr )
              {
                v17 = (volatile int32_t *)v44[0];
                v9 = v44[0] == nullptr;
                *v15 = v44[0];
                if ( !v9 )
                  __sync_add_and_fetch(v17, 1u);
                v16 = v3[5];
              }
              v3[5] = v16 + 4;
            }
            v18 = (uint32_t *)v3[8];
            v28 = ParameterID;
            if ( v18 == (uint32_t *)v3[9] )
            {
              v21 = ((int32_t)((int)(uintptr_t)(v18) - v3[7])) >> 2;
              v41 = 4;
              v37 = v21;
              if ( v21 != 0 )
              {
                v27 = 2 * v21;
                if ( v37 > v27 || v27 > 0x3FFFFFFF )
                  v41 = -4;
                else
                  v41 = 8 * v37;
              }
              v33 = (char *)v3[8];
              v35 = sub_4EB830(v41);
              v36 = v35 + 4;
              v22 = (uint32_t *)(v35 + 4 * v37);
              if ( v22 != nullptr )
                *v22 = v28;
              v38 = (char *)v3[7];
              if ( v33 != v38 )
              {
                v23 = (char *)v3[7];
                v24 = (uint32_t *)v35;
                do
                {
                  if ( v24 != nullptr )
                    *v24 = *(uint32_t *)v23;
                  v23 += 4;
                  ++v24;
                }
                while ( v33 != v23 );
                v36 = v35 + 4 * ((unsigned int)(v33 - (v38 + 4)) >> 2) + 8;
              }
              v39 = (char *)v3[8];
              if ( v33 != v39 )
              {
                v25 = v33;
                v26 = (uint32_t *)v36;
                do
                {
                  if ( v26 != nullptr )
                    *v26 = *(uint32_t *)v25;
                  v25 += 4;
                  ++v26;
                }
                while ( v39 != v25 );
                v36 += 4 * ((unsigned int)(v39 - (v33 + 4)) >> 2) + 4;
              }
              if ( v3[7] != 0 )
                sub_4EB870(v3[7]);
              v3[7] = v35;
              v3[8] = v36;
              v3[9] = v41 + v35;
            }
            else
            {
              v19 = 0;
              if ( v18 != nullptr )
              {
                *v18 = v28;
                v19 = v3[8];
              }
              v3[8] = v19 + 4;
            }
            v45[0] = 1065353216;
            glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_float_id_ca1afb(
              v44[0],
              v28,
              0,
              v45);
          }
          v20 = v44[0];
          if ( v44[0] != nullptr )
          {
            v9 = *(uint32_t *)v44[0] == 2;
            _mm_mfence();
            if ( v9 )
            {
              v32 = v20;
              glitch::video::CMaterial::removeFromRootSceneNode(v20);
              v20 = v32;
            }
            if ( __sync_fetch_and_add((volatile int32_t *)v20, 0xFFFFFFFF) == 1 )
            {
              v31 = (int)(uintptr_t)(v20);
              glitch::video::CMaterial::Destroy(v20);
              gll_operator_delete_arr(v31);
            }
          }
        }
        v13 = v43;
        ++v12;
        result = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v43 + 288) + 16) + 32);
      }
      while ( v12 < (int32_t)*(uint32_t *)(result + 124) );
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C1BB90  (binary VA: 0xc1bb90)
// Original: sub_C1BB90
// ----------------------------------------------------------------------------
int sub_C1BB90(uint32_t *a1)
{
  int result;
  uint32_t *v2;
  int v3;
  int v4;

  result = G4_VCALL<int>(a1, 348);
  v2 = (uint32_t *)result;
  if ( result != 0 )
  {
    v3 = a1[17];
    v4 = G4_VCALL<int>(a1, 168);
    return sub_C1B7F0(v2, v4, v3);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C1BBF0  (binary VA: 0xc1bbf0)
// Original: sub_C1BBF0
// ----------------------------------------------------------------------------
int sub_C1BBF0(const void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int v1;
  int v2;
  int result;
  glitch::scene::ISceneNode::Self *v4;
  int v5;
  uint32_t *v6;
  int v7;
  uint32_t *v8;
  volatile int32_t *v9;
  int v10;
  bool v11;
  int v12;
  uint32_t *v13;
  volatile int32_t *v14;
  alignas(8) uint32_t *v15;
  uint32_t *v16;

  v1 = *(uint32_t *)(a1 + 176);
  v2 = v1;
  BYTE1(v2) = BYTE1(v1) & 0xFD;
  *(uint32_t *)(a1 + 176) = v2;
  if ( (v1 & 1) == 0 )
  {
    v5 = *(uint32_t *)a1;
    *(uint32_t *)(a1 + 176) = v2 | 3;
    if ( (*(int (**)(int))(v5 + 168))(a1) == 0 )
      sub_C1BB90((uint32_t *)a1);
    G4_VCALL<void>(a1, 80, 1);
    (*(void (**)(uint32_t, int))(**(uint32_t **)(a1 + 64) + 8))(*(uint32_t *)(a1 + 64), a1);
    sub_5B4460(*(uint32_t *)(a1 + 64), a1, 0);
    if ( byte_20D2D50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
    {
      sub_7D7730(&unk_20D2D60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
      __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
    }
    v6 = nullptr;
    if ( byte_20D2D64 == 0 )
      v6 = (uint32_t *)(&unk_20D2D60);
    sub_7B82C0(v6[27], a1);
  }
  if ( G4_VCALL<int>(a1, 168) != 0
    && *(uint32_t *)(G4_VCALL<int>(a1, 168) + 208) == 0 )
  {
    v7 = *(uint32_t *)(a1 + 176) & 3;
    v8 = (uint32_t *)G4_VCALL<int>(a1, 168);
    v15 = v8;
    if ( v8 != nullptr )
      __sync_add_and_fetch((uint32_t *)((char *)v8 + *(uint32_t *)(*v8 - 16) + 4), 1u);
    sub_C15EA0(a1, &v15);
    if ( v15 != nullptr )
    {
      v9 = (volatile int32_t *)((uint32_t *)((char *)v15 + *(uint32_t *)(*v15 - 16)));
      if ( __sync_fetch_and_add(v9 + 1, 0xFFFFFFFF) == 1 )
      {
        G4_VCALL<void>(v9, 8);
        G4_VCALL<void>(v9, 4);
      }
    }
    v10 = G4_VCALL<int>(a1, 168);
    v11 = v7 == 3;
    G4_VCALL<void>(v10, 76, v11);
    if ( G4_VCALL<int>(a1, 332) != 0 )
    {
      v12 = G4_VCALL<int>(a1, 332);
      G4_VCALL<void>(v12, 76, v11);
      v13 = (uint32_t *)G4_VCALL<int>(a1, 332);
      v16 = v13;
      if ( v13 != nullptr )
        __sync_add_and_fetch((uint32_t *)((char *)v13 + *(uint32_t *)(*v13 - 16) + 4), 1u);
      sub_C15EA0(a1, &v16);
      if ( v16 != nullptr )
      {
        v14 = (volatile int32_t *)((uint32_t *)((char *)v16 + *(uint32_t *)(*v16 - 16)));
        if ( __sync_fetch_and_add(v14 + 1, 0xFFFFFFFF) == 1 )
        {
          G4_VCALL<void>(v14, 8);
          G4_VCALL<void>(v14, 4);
        }
      }
    }
  }
  result = G4_VCALL<int>(a1, 168);
  if ( result != 0 )
  {
    v4 = (glitch::scene::ISceneNode::Self *)G4_VCALL<int>(a1, 168);
    result = (int)(uintptr_t)(glitch::scene::ISceneNode::updateAbsolutePosition(v4, true));
  }
  *(uint8_t *)(a1 + 424) = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C1BE90  (binary VA: 0xc1be90)
// Original: sub_C1BE90
// ----------------------------------------------------------------------------
uint32_t * sub_C1BE90(uint32_t *a1, int a2, int *a3, int *a4)
{
  uint32_t *v4;
  int v5;
  int *v6;
  uint32_t *v7;
  uint32_t *i;
  char v11;

  if ( a2 != 0 )
  {
    v11 = 1;
  }
  else
  {
    v11 = 1;
    if ( a3 != (int *)(uintptr_t)(&dword_20D7CDC) )
      v11 = *a4 < (unsigned int)a3[4];
  }
  v4 = (uint32_t *)opNew(0x2Cu);
  if ( v4 != (uint32_t *)-16 )
  {
    v5 = *a4;
    v4[6] = 0;
    v4[4] = v5;
    v4[7] = 0;
    v4[10] = 0;
    v4[8] = (uint32_t)(uintptr_t)(v4 + 6);
    v4[9] = (uint32_t)(uintptr_t)(v4 + 6);
    v6 = (int *)a4[3];
    if ( v6 != nullptr )
    {
      v7 = g4_std::Rb_tree_unsigned_int_pair_unsign_cdf969::M_copy(
             (int)(uintptr_t)(v4 + 5),
             v6,
             (int)(uintptr_t)(v4 + 6));
      v4[7] = (uint32_t)(uintptr_t)(v7);
      for ( i = v7; i[2] != 0; i = (uint32_t *)i[2] )
        ;
      v4[8] = (uint32_t)(uintptr_t)(i);
      while ( v7[3] != 0 )
        v7 = (uint32_t *)v7[3];
      v4[9] = (uint32_t)(uintptr_t)(v7);
      v4[10] = a4[6];
    }
  }
  sub_1904970(v11, v4, a3, &dword_20D7CDC);
  ++dword_20D7CEC;
  *a1 = (uint32_t)(uintptr_t)(v4);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C1BFB0  (binary VA: 0xc1bfb0)
// Original: sub_C1BFB0
// ----------------------------------------------------------------------------
int sub_C1BFB0(int a1, int *a2)
{
  int *v3;
  unsigned int v4;
  int *v5;
  char v6; // bp
  unsigned int v7;
  int v9;
  int *v11;
  uint32_t v12[8];

  v3 = (int *)dword_20D7CE0;
  if ( dword_20D7CE0 == 0 )
  {
    v3 = (int *)(&dword_20D7CDC);
    goto LABEL_10;
  }
  v4 = *a2;
  while ( 1 )
  {
    v7 = v3[4];
    if ( v7 <= v4 )
      break;
    v5 = (int *)v3[2];
    v6 = 1;
    if ( v5 == nullptr )
      goto LABEL_7;
LABEL_4:
    v3 = v5;
  }
  v5 = (int *)v3[3];
  v6 = 0;
  if ( v5 != nullptr )
    goto LABEL_4;
LABEL_7:
  v11 = v3;
  if ( v6 == 0 )
  {
    if ( v4 <= v7 )
      goto LABEL_9;
LABEL_12:
    sub_C1BE90(v12, 0, v11, a2);
LABEL_13:
    v9 = v12[0];
    *(uint8_t *)(a1 + 4) = 1;
    *(uint32_t *)a1 = v9;
    return a1;
  }
LABEL_10:
  if ( (int *)dword_20D7CE4 == v3 )
  {
    sub_C1BE90(v12, 0, v3, a2);
    goto LABEL_13;
  }
  v11 = v3;
  v3 = (int *)sub_19048F0(v3);
  if ( *a2 > (unsigned int)v3[4] )
    goto LABEL_12;
LABEL_9:
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v3);
  *(uint8_t *)(a1 + 4) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C1C090  (binary VA: 0xc1c090)
// Original: sub_C1C090
// ----------------------------------------------------------------------------
int sub_C1C090(int a1, int a2, char *s)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int result;

  switch ( a2 )
  {
    case 0:
      v5 = dword_20D9BB0;
      result = *(uint32_t *)(v5 + 44 * sub_5A5890(s, 0xC73A983A) + 8);
      break;
    case 1:
      v6 = dword_20D9BB0;
      result = *(uint32_t *)(v6 + 44 * sub_5A5890(s, 0xC73A983A) + 12);
      break;
    case 2:
      v7 = dword_20D9BB0;
      result = *(uint32_t *)(v7 + 44 * sub_5A5890(s, 0xC73A983A) + 16);
      break;
    case 3:
      v8 = dword_20D9BB0;
      result = *(uint32_t *)(v8 + 44 * sub_5A5890(s, 0xC73A983A) + 20);
      break;
    case 4:
      v9 = dword_20D9BB0;
      result = *(uint32_t *)(v9 + 44 * sub_5A5890(s, 0xC73A983A) + 24);
      break;
    case 5:
      v10 = dword_20D9BB0;
      result = *(uint32_t *)(v10 + 44 * sub_5A5890(s, 0xC73A983A) + 28);
      break;
    case 6:
      v11 = dword_20D9BB0;
      result = *(uint32_t *)(v11 + 44 * sub_5A5890(s, 0xC73A983A) + 32);
      break;
    case 7:
      v4 = dword_20D9BB0;
      result = *(uint32_t *)(v4 + 44 * sub_5A5890(s, 0xC73A983A) + 36);
      break;
    case 8:
      v3 = dword_20D9BB0;
      result = *(uint32_t *)(v3 + 44 * sub_5A5890(s, 0xC73A983A) + 40);
      break;
    default:
      result = -1;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C1C280  (binary VA: 0xc1c280)
// Original: LevelObject::GetRtti() const
// ----------------------------------------------------------------------------
int * sub_C1C280()
{
  return const_cast<int *>(static_cast<const int *>(LevelObject::GetRttiStatic()));
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_intrusive_ptr_video_CMat_3cbec7::M_insert_aux  (binary VA: 0xc1c2a0)
// Original: std::vector<boost::intrusive_ptr<glitch::video::CMaterial>,GameAllocator<boost::intrusive_ptr<glitch::video::CMaterial>>>::_M_insert_aux
// ----------------------------------------------------------------------------
int g4_std::vector_intrusive_ptr_video_CMat_3cbec7::M_insert_aux(glitch::video::CMaterial::Self **a1, glitch::video::CMaterial::Self **a2, volatile int32_t **a3)
{
  glitch::video::CMaterial::Self **v3;
  volatile int32_t **v4;
  volatile int32_t **v5;
  volatile int32_t **v6;
  glitch::video::CMaterial::Self *v7;
  volatile int32_t *v8;
  glitch::video::CMaterial::Self *v9;
  int v10;
  int v11;
  int v12;
  volatile int32_t *v13;
  glitch::video::CMaterial::Self *v14;
  bool v15;
  glitch::video::CMaterial::Self *v16;
  int result;
  glitch::video::CMaterial::Self *v18;
  unsigned int v19;
  size_t v20;
  int v21;
  volatile int32_t **v22;
  volatile int32_t **v23;
  volatile int32_t *v24;
  volatile int32_t **v25;
  uint32_t *v26;
  volatile int32_t *v27;
  volatile int32_t **v28;
  volatile int32_t *v29;
  int v30;
  glitch::video::CMaterial::Self **v31;
  glitch::video::CMaterial::Self **v32;
  glitch::video::CMaterial::Self *v33;
  int v34;
  int v35;
  volatile int32_t **v36;
  volatile int32_t *v37;
  glitch::video::CMaterial::Self *v38;
  glitch::video::CMaterial::Self *v39;
  size_t v40;
  size_t v41;
  volatile int32_t **v42;

  v3 = a1;
  v4 = a3;
  v5 = (volatile int32_t **)a2;
  v6 = (volatile int32_t **)a1[1];
  if ( v6 != (volatile int32_t **)a1[2] )
  {
    v7 = nullptr;
    if ( v6 != nullptr )
    {
      v8 = *(v6 - 1);
      *v6 = v8;
      if ( v8 != nullptr )
        __sync_add_and_fetch(v8, 1u);
      v7 = a1[1];
    }
    v9 = (glitch::video::CMaterial::Self *)((char *)v7 + 4);
    a1[1] = v9;
    v37 = *a3;
    if ( *a3 != nullptr )
    {
      __sync_add_and_fetch(*a3, 1u);
      v9 = a1[1];
    }
    v10 = (((char *)(glitch::video::CMaterial::Self *)((char *)v9 - 8) - (char *)(glitch::video::CMaterial::Self *)a2)) >> 2;
    if ( v10 > 0 )
    {
      v11 = (int)(uintptr_t)(v9) - 12;
      v40 = (size_t)v9 - 8;
      v12 = -4 * v10;
      do
      {
        v13 = *(volatile int32_t **)(v11 + v12 + 4 * v10);
        if ( v13 != nullptr )
          __sync_add_and_fetch(v13, 1u);
        v14 = *(glitch::video::CMaterial::Self **)(v40 + v12 + 4 * v10);
        *(uint32_t *)(v40 + v12 + 4 * v10) = (uint32_t)(uintptr_t)(v13);
        if ( v14 != nullptr )
        {
          v15 = *(uint32_t *)v14 == 2;
          _mm_mfence();
          if ( v15 )
          {
            v35 = v11;
            glitch::video::CMaterial::removeFromRootSceneNode(v14);
            v11 = v35;
          }
          if ( __sync_fetch_and_add((volatile int32_t *)v14, 0xFFFFFFFF) == 1 )
          {
            v34 = v11;
            glitch::video::CMaterial::Destroy(v14);
            gll_operator_delete_arr((int)(uintptr_t)(v14));
            v11 = v34;
          }
        }
        --v10;
      }
      while ( v10 != 0 );
    }
    if ( v37 != nullptr )
      __sync_add_and_fetch(v37, 1u);
    v16 = *a2;
    *a2 = (glitch::video::CMaterial::Self *)v37;
    if ( v16 != nullptr )
    {
      v15 = *(uint32_t *)v16 == 2;
      _mm_mfence();
      if ( v15 )
        glitch::video::CMaterial::removeFromRootSceneNode(v16);
      if ( __sync_fetch_and_add((volatile int32_t *)v16, 0xFFFFFFFF) == 1 )
      {
        glitch::video::CMaterial::Destroy(v16);
        gll_operator_delete_arr((int)(uintptr_t)(v16));
      }
    }
    result = (int)(uintptr_t)(v37);
    if ( v37 != nullptr )
    {
      v15 = *v37 == 2;
      _mm_mfence();
      if ( v15 )
        glitch::video::CMaterial::removeFromRootSceneNode((glitch::video::CMaterial::Self *)v37);
      result = __sync_fetch_and_add(v37, 0xFFFFFFFF);
      if ( result == 1 )
      {
        glitch::video::CMaterial::Destroy((glitch::video::CMaterial::Self *)v37);
        return gll_operator_delete_arr((int)(uintptr_t)(v37));
      }
    }
    return result;
  }
  v18 = *a1;
  v19 = ((char *)v6 - (char *)*a1) >> 2;
  if ( v19 == 0 )
  {
    v41 = 4;
    v20 = 4;
    v21 = ((char *)a2 - (char *)v18) >> 2;
LABEL_33:
    v38 = (glitch::video::CMaterial::Self *)sub_4EB830(v20);
    v4 = a3;
    v22 = (volatile int32_t **)((char *)v38 + 4);
    goto LABEL_34;
  }
  v39 = (glitch::video::CMaterial::Self *)(2 * v19);
  if ( v19 > 2 * v19 || 2 * v19 > 0x3FFFFFFF )
  {
    v41 = 0xFFFFFFFC;
    v20 = 0xFFFFFFFC;
    v21 = ((char *)a2 - (char *)v18) >> 2;
    goto LABEL_33;
  }
  v20 = 8 * v19;
  v21 = ((char *)a2 - (char *)v18) >> 2;
  v41 = v20;
  if ( v39 != nullptr )
    goto LABEL_33;
  v22 = (volatile int32_t **)&loc_4;
  v38 = nullptr;
LABEL_34:
  v23 = (volatile int32_t **)((char *)v38 + 4 * v21);
  if ( v23 != nullptr )
  {
    v24 = *v4;
    *v23 = v24;
    if ( v24 != nullptr )
      __sync_add_and_fetch(v24, 1u);
  }
  v25 = (volatile int32_t **)*a1;
  if ( *a1 != (glitch::video::CMaterial::Self *)a2 )
  {
    v26 = (uint32_t *)(v38);
    do
    {
      if ( v26 != nullptr )
      {
        v27 = *v25;
        v15 = *v25 == nullptr;
        *v26 = (uint32_t)(uintptr_t)(*v25);
        if ( !v15 )
          __sync_add_and_fetch(v27, 1u);
      }
      ++v25;
      ++v26;
    }
    while ( v25 != (volatile int32_t **)a2 );
    v22 = (volatile int32_t **)(v26 + 1);
  }
  v28 = (volatile int32_t **)a1[1];
  if ( v28 != (volatile int32_t **)a2 )
  {
    do
    {
      if ( v22 != nullptr )
      {
        v29 = *v5;
        v15 = *v5 == nullptr;
        *v22 = *v5;
        if ( !v15 )
          __sync_add_and_fetch(v29, 1u);
      }
      ++v5;
      ++v22;
    }
    while ( v28 != v5 );
    v28 = (volatile int32_t **)a1[1];
  }
  v30 = (int)(uintptr_t)(*a1);
  if ( *a1 != (glitch::video::CMaterial::Self *)v28 )
  {
    v42 = v22;
    v31 = (glitch::video::CMaterial::Self **)v28;
    v32 = (glitch::video::CMaterial::Self **)*a1;
    do
    {
      v33 = *v32;
      if ( *v32 != nullptr )
      {
        v15 = *(uint32_t *)v33 == 2;
        _mm_mfence();
        if ( v15 )
          glitch::video::CMaterial::removeFromRootSceneNode(v33);
        if ( __sync_fetch_and_add((volatile int32_t *)v33, 0xFFFFFFFF) == 1 )
        {
          glitch::video::CMaterial::Destroy(v33);
          gll_operator_delete_arr((int)(uintptr_t)(v33));
        }
      }
      ++v32;
    }
    while ( v32 != v31 );
    v3 = a1;
    v22 = v42;
    v30 = (int)(uintptr_t)(*a1);
  }
  if ( v30 != 0 )
  {
    v36 = v22;
    sub_4EB870(v30);
    v22 = v36;
  }
  v3[1] = (glitch::video::CMaterial::Self *)v22;
  *v3 = v38;
  v3[2] = (glitch::video::CMaterial::Self *)((char *)v38 + v41);
  return (int)(uintptr_t)(v38) + v41;
}


// ----------------------------------------------------------------------------
// Function: sub_C1C5F0  (binary VA: 0xc1c5f0)
// Original: sub_C1C5F0
// ----------------------------------------------------------------------------
int sub_C1C5F0()
{
  int v1;

  sub_1900D70(&unk_20DE860);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_20DE860, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20DE864), "UNKNOWN", (int)(uintptr_t)(&v1) + 2);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20DE864, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20DE868), "IMEI", (int)(uintptr_t)(&v1) + 1);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20DE868, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20DE86C), "HDIDFV", (int)(uintptr_t)(&v1));
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20DE86C, &unk_20D1280);
  dword_20DE870 = 1056964608;
  dword_20DE874 = 1056964608;
  dword_20DE878 = 1056964608;
  dword_20DE818 = (int)(uintptr_t)(&dword_20D61E8);
  dword_20DE814 = 1920234601;
  dword_20DE81C = (int)(uintptr_t)("LevelObject");
  return __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20DE814, &unk_20D1280);
}


// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_206B548, _ZTV11LevelObject, 8); // [ZTV] 0x206b548
G4_BIND_VTABLE(off_206B6BC, _ZTV11LevelObject, 380); // [ZTV] 0x206b6bc
// Bound 2 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
