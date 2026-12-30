#include "Core/Utils/DecompTypes.h"
#include "GlitchSceneLegacyDecls.h"
#include "VoxLegacyDecls.h"
#include "Game/Entity/LevelObject.h"

extern "C" {
int32_t g4r_c15fd0(int32_t g4p_arg0);
int32_t g4r_c1b440(int32_t g4p_a1, int32_t g4p_a2, int32_t g4p_a3, int32_t g4p_a4);
float  *g4r_c127c0(float *g4p_a1, int32_t g4p_a2);
float  *g4r_c12c00(float *g4p_a1, int32_t g4p_a2);
float  *g4r_c12b10(float *g4p_a1, int32_t g4p_a2);
float  *g4r_c12a20(float *g4p_a1, int32_t g4p_a2);
void    g4r_c19230(int32_t g4p_a1);
int32_t g4r_c1b080(int32_t *g4p_a1);
}

namespace {

inline void *GetGameObjectManagerSingleton()
{
    if (byte_20D4A50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50)) != 0)
    {
        sub_5B3AF0(static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D4A60))); // G4_PTR32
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
    static_assert(offsetof(LevelObject, m_field1C8) == 0x1c8, "LevelObject::m_field1C8 offset mismatch");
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

    char allocTmp[8];
    g4_std::string::construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_bdae)),
        reinterpret_cast<char *>(&unk_1B15112),
        static_cast<int>(reinterpret_cast<uintptr_t>(&allocTmp[0]))); // G4_PTR32
    g4_std::string::construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_bdaeLowRes)),
        reinterpret_cast<char *>(&unk_1B15112),
        static_cast<int>(reinterpret_cast<uintptr_t>(&allocTmp[1]))); // G4_PTR32

    m_bdaeScale = {1.0f, 1.0f, 1.0f};
    m_position = {0.0f, 0.0f, 0.0f};
    m_rotation = {0.0f, 0.0f, 0.0f, 1.0f};
    m_highlight = -1;
    m_autoShowHighlight = false;
    m_isTargetable = false;
    m_collisionsEnabled = false;

    sub_BDECE0(&m_health, 100);
    sub_BDECE0(&m_maxHealthSecure, 100);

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
    sub_AB7AC0(static_cast<int>(reinterpret_cast<uintptr_t>(&m_templateId)), nullptr); // G4_PTR32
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
    m_field1C8 = 0;
}

// Binary VA: 0xc1acb0 (D1) / 0xc1ae30 (D0) + -12 thunks (0xc1aca0 / 0xc1ae20)
LevelObject::~LevelObject()
{
    if (*reinterpret_cast<uint32_t *>(m_templateId.m_name.data - 12) != 0 && m_templateId.m_template != nullptr)
        sub_A3E700(static_cast<int>(reinterpret_cast<uintptr_t>(m_templateId.m_template))); // G4_PTR32

    sub_C1A860(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
    sub_C15D00(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32

    if (m_attacker.ptr != nullptr)
    {
        sub_5459F0(static_cast<int>(reinterpret_cast<uintptr_t>(&m_attacker)),
                   static_cast<int>(reinterpret_cast<uintptr_t>(m_attacker.ptr)) + 16); // G4_PTR32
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
        sub_5459F0(static_cast<int>(reinterpret_cast<uintptr_t>(&m_handle8C)),
                   static_cast<int>(reinterpret_cast<uintptr_t>(m_handle8C.ptr)) + 4); // G4_PTR32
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
    sub_C12D00(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [1] Binary VA: 0xc166a0 (kept intact in TU32)
void LevelObject::PostLoadProperties()
{
    sub_C166A0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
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
    sub_C16F50(static_cast<int>(reinterpret_cast<uintptr_t>(this)), dt); // G4_PTR32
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
    int node = G4_VCALL<int>(this, 168);
    if (node != 0)
    {
        uint32_t vtbl = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node)); // G4_PTR32
        if ((*reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(node + 245)) & 8u) != 0)
        {
            float *box = reinterpret_cast<float *>(
                (*reinterpret_cast<int (**)(int)>(static_cast<uintptr_t>(vtbl + 64)))(node)); // G4_PTR32
            out.x = (box[3] + box[0]) * 0.5f;
            out.y = (box[4] + box[1]) * 0.5f;
            out.z = (box[5] + box[2]) * 0.5f;
        }
        else
        {
            float *mat = reinterpret_cast<float *>(
                (*reinterpret_cast<int (**)(int)>(static_cast<uintptr_t>(vtbl + 72)))(node)); // G4_PTR32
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
    int node = G4_VCALL<int>(this, 168);
    if (node != 0)
    {
        int node2 = G4_VCALL<int>(this, 168);
        return *reinterpret_cast<const G4Quatf *>(static_cast<uintptr_t>(G4_VCALL<int>(node2, 172))); // G4_PTR32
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
    g4r_c15fd0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [21] Binary VA: 0xc15d00 (kept intact in TU32)
void LevelObject::dropSceneNode()
{
    sub_C15D00(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [22] Binary VA: 0xc15940 (kept intact in TU32)
void LevelObject::DoOnSpawn(bool /*flag*/)
{
    sub_C15940(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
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
        sub_5B3AF0(static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D4A60))); // G4_PTR32
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5ABAF0), &dword_20D4A60, &unk_20D1280);
    }
    if (byte_20D4A64 == 0 && byte_20D4A98 == 0)
        G4_VCALL<void>(this, 124);
}

// [25] Binary VA: 0xc1bbf0 (kept intact in TU32)
void LevelObject::enable()
{
    sub_C1BBF0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [26] Binary VA: 0xc1aa10
void LevelObject::disable()
{
    if ((m_flags & 1u) == 0)
        return;

    G4_VCALL<void>(this, 124);
    sub_C1A860(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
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
    sub_5B4460(static_cast<int>(reinterpret_cast<uintptr_t>(objMgr)),
               static_cast<int>(reinterpret_cast<uintptr_t>(this)), 3); // G4_PTR32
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
    uint32_t *lists = *reinterpret_cast<uint32_t **>(static_cast<uint8_t *>(m_objManager) + 32);
    LevelObject *cur = reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(lists[4])); // G4_PTR32
    while (cur != nullptr)
    {
        G4_VCALL<void>(cur, 136, this);
        cur = cur->m_loNext;
    }

    lists = *reinterpret_cast<uint32_t **>(static_cast<uint8_t *>(m_objManager) + 32);
    cur = reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(lists[22])); // G4_PTR32
    while (cur != nullptr)
    {
        G4_VCALL<void>(cur, 136, this);
        cur = cur->m_loNext;
    }

    lists = *reinterpret_cast<uint32_t **>(static_cast<uint8_t *>(m_objManager) + 32);
    cur = reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(lists[16])); // G4_PTR32
    while (cur != nullptr)
    {
        G4_VCALL<void>(cur, 136, this);
        cur = cur->m_loNext;
    }

    lists = *reinterpret_cast<uint32_t **>(static_cast<uint8_t *>(m_objManager) + 32);
    cur = reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(lists[10])); // G4_PTR32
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
    sub_C11180(static_cast<int>(reinterpret_cast<uintptr_t>(this)), lod); // G4_PTR32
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
    if (G4_VCALL<int>(this, 168) != 0)
    {
        int node = G4_VCALL<int>(this, 168);
        return *reinterpret_cast<const G4AABBox3Df *>(static_cast<uintptr_t>(G4_VCALL<int>(node, 64))); // G4_PTR32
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
    sub_BDEDB0(&m_maxHealthSecure, delta);
    int curHealth = sub_BDED20(&m_health);
    int exceeded = sub_BDEF50(&m_maxHealthSecure, curHealth);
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
        sub_5459F0(static_cast<int>(reinterpret_cast<uintptr_t>(&m_attacker)),
                   static_cast<int>(reinterpret_cast<uintptr_t>(m_attacker.ptr)) + 16); // G4_PTR32
    }
    if (handleableAddr != 0u)
    {
        m_attacker.ptr = reinterpret_cast<Character *>(handleableAddr - 12u);
        int slotAddr = static_cast<int>(reinterpret_cast<uintptr_t>(&m_attacker)); // G4_PTR32
        uintptr_t target = (handleableAddr != 12u) ? handleableAddr : 0u;
        char *finish = *reinterpret_cast<char **>(target + 8u);
        if (finish == *reinterpret_cast<char **>(target + 12u))
        {
            g4_std::vector_Gangstar_Handleable_a745f6::M_insert_aux(
                static_cast<int>(target + 4u), finish, &slotAddr); // G4_PTR32
        }
        else
        {
            uint32_t nextFinish = 0;
            if (finish != nullptr)
            {
                *reinterpret_cast<uint32_t *>(finish) = static_cast<uint32_t>(slotAddr);
                nextFinish = *reinterpret_cast<uint32_t *>(target + 8u);
            }
            *reinterpret_cast<uint32_t *>(target + 8u) = nextFinish + 4u;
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
    return g4r_c1b440(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), a2, a3 ? 1 : 0, a4); // G4_PTR32
}

// [73] Binary VA: 0xc127c0 (sret, g4r-backed)
G4Vec3f LevelObject::GetRight() const
{
    G4Vec3f out;
    g4r_c127c0(&out.x, static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
    return out;
}

// [74] Binary VA: 0xc12c00 (sret, g4r-backed)
G4Vec3f LevelObject::GetFront() const
{
    G4Vec3f out;
    g4r_c12c00(&out.x, static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
    return out;
}

// [75] Binary VA: 0xc12b10 (sret, g4r-backed)
G4Vec3f LevelObject::GetRight2d() const
{
    G4Vec3f out;
    g4r_c12b10(&out.x, static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
    return out;
}

// [76] Binary VA: 0xc12a20 (sret, g4r-backed)
G4Vec3f LevelObject::GetFront2d() const
{
    G4Vec3f out;
    g4r_c12a20(&out.x, static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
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
        auto *node3 = reinterpret_cast<glitch::scene::ISceneNode::Self *>(
            static_cast<uintptr_t>(G4_VCALL<int>(this, 168))); // G4_PTR32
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
        *reinterpret_cast<uint32_t *>(this) + 320u); // G4_PTR32
    const G4Quatf *rot = reinterpret_cast<const G4Quatf *>(
        static_cast<uintptr_t>(G4_VCALL<int>(target, 56))); // G4_PTR32
    G4Vec3f pos;
    (*reinterpret_cast<void (**)(G4Vec3f *, GameObjectInterface *)>(
        *reinterpret_cast<uint32_t *>(target) + 52u))(&pos, target); // G4_PTR32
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
    g4r_c19230(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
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

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_206B548, _ZTV11LevelObject, 8); // [ZTV] 0x206b548
G4_BIND_VTABLE(off_206B6BC, _ZTV11LevelObject, 380); // [ZTV] 0x206b6bc
// Bound 2 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
