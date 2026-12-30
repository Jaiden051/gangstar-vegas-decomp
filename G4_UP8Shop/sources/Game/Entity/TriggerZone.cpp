#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "Game/Entity/TriggerZone.h"

#include <cfloat>
#include <cstring>

extern "C" {
int32_t g4r_720380(float *g4p_a1);
int32_t g4r_717de0(int32_t g4p_a1);
void g4r_7189a0(int32_t g4p_a1, int32_t g4p_a2, int32_t g4p_a3);
int32_t g4r_71b880(int32_t *g4p_a1, int32_t g4p_a2);
void g4r_739fa0(int32_t g4p_a1, int32_t g4p_a2);
void g4r_7455c0(int32_t g4p_a1, int32_t g4p_a2, int32_t g4p_a3);
void g4r_71b530(uint8_t *g4p_a1);
int32_t g4r_717d20(int32_t g4p_a1);
int32_t g4r_745e00(int32_t g4p_a1, int32_t g4p_a2, int32_t g4p_a3);
int32_t g4r_73d480(int32_t g4p_a1, int32_t g4p_a2);
uint8_t g4r_715050(int32_t g4p_a1, int32_t g4p_a2);
}

namespace {

inline int *GetSingleton20D5240()
{
    if (byte_20D5220 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5220)) != 0)
    {
        sub_976230(&dword_20D5240);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5220));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_992DE0), &dword_20D5240, &unk_20D1280);
    }
    return (byte_20D5248 == 0) ? reinterpret_cast<int *>(&dword_20D5240) : nullptr;
}

inline int *GetSingleton20D6140()
{
    if (byte_20D6120 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D6120)) != 0)
    {
        sub_7BE4E0(&dword_20D6140);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D6120));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_780640), &dword_20D6140, &unk_20D1280);
    }
    return (byte_20D6144 == 0) ? reinterpret_cast<int *>(&dword_20D6140) : nullptr;
}

struct RealEstateZoneTailCheck : public RealEstateZone {
    uint8_t m_probe;
};

struct MissionZoneTailCheck : public MissionZone {
    uint8_t m_probe;
};

} // namespace

// ============================================================================
// menu::menuEventMgr::MenuEventHandler
// ============================================================================

void menu::menuEventMgr::MenuEventHandler::VerifyLayout()
{
    static_assert(sizeof(MenuEventHandler) == 4, "MenuEventHandler size mismatch");
    static_assert(alignof(MenuEventHandler) == 4, "MenuEventHandler align mismatch");
}

// Binary VA: 0x653120
bool menu::menuEventMgr::MenuEventHandler::WillHandleDialogClose()
{
    return false;
}

// ============================================================================
// TriggerZone
// ============================================================================

void TriggerZone::VerifyLayout()
{
    static_assert(sizeof(G4ActorContext) == 56, "G4ActorContext size mismatch");
    static_assert(sizeof(G4Mat4f) == 64, "G4Mat4f size mismatch");
    static_assert(sizeof(TriggerZone) == 0x2d0, "TriggerZone size mismatch");
    static_assert(alignof(TriggerZone) == 4, "TriggerZone align mismatch");
    static_assert(offsetof(TriggerZone, m_actorContext) == 0x1d0, "m_actorContext offset");
    static_assert(offsetof(TriggerZone, m_worldBounds) == 0x208, "m_worldBounds offset");
    static_assert(offsetof(TriggerZone, m_outerBounds) == 0x220, "m_outerBounds offset");
    static_assert(offsetof(TriggerZone, m_invTransform) == 0x238, "m_invTransform offset");
    static_assert(offsetof(TriggerZone, m_useTriggerButton) == 0x278, "m_useTriggerButton offset");
    static_assert(offsetof(TriggerZone, m_radius) == 0x27c, "m_radius offset");
    static_assert(offsetof(TriggerZone, m_outterRadius) == 0x280, "m_outterRadius offset");
    static_assert(offsetof(TriggerZone, m_drivingRadiiMod) == 0x284, "m_drivingRadiiMod offset");
    static_assert(offsetof(TriggerZone, m_flyingRadiiMod) == 0x288, "m_flyingRadiiMod offset");
    static_assert(offsetof(TriggerZone, m_dimensions) == 0x28c, "m_dimensions offset");
    static_assert(offsetof(TriggerZone, m_onEnter) == 0x298, "m_onEnter offset");
    static_assert(offsetof(TriggerZone, m_onExit) == 0x29c, "m_onExit offset");
    static_assert(offsetof(TriggerZone, m_onEnterVFXID) == 0x2a0, "m_onEnterVFXID offset");
    static_assert(offsetof(TriggerZone, m_onExitVFXID) == 0x2a4, "m_onExitVFXID offset");
    static_assert(offsetof(TriggerZone, m_count) == 0x2a8, "m_count offset");
    static_assert(offsetof(TriggerZone, m_triggerCounter) == 0x2ac, "m_triggerCounter offset");
    static_assert(offsetof(TriggerZone, m_flag2B0) == 0x2b0, "m_flag2B0 offset");
    static_assert(offsetof(TriggerZone, m_isAABB) == 0x2b4, "m_isAABB offset");
    static_assert(offsetof(TriggerZone, m_isAvailableDuringMission) == 0x2b6, "m_isAvailableDuringMission offset");
    static_assert(offsetof(TriggerZone, m_subMapMissions) == 0x2b8, "m_subMapMissions offset");
    static_assert(offsetof(TriggerZone, m_flag2C4) == 0x2c4, "m_flag2C4 offset");
    static_assert(offsetof(TriggerZone, m_visualLoadedByRange) == 0x2c5, "m_visualLoadedByRange offset");
    static_assert(offsetof(TriggerZone, m_visualMinDistance) == 0x2c8, "m_visualMinDistance offset");
    static_assert(offsetof(TriggerZone, m_visualMaxDistance) == 0x2cc, "m_visualMaxDistance offset");
    static_assert(sizeof(BaseObject) == 0x1cc, "BaseObject size before MenuEventHandler");
    static_assert(sizeof(BaseObject) + sizeof(menu::menuEventMgr::MenuEventHandler) == 0x1d0,
                  "MenuEventHandler occupies +0x1cc..+0x1cf");
}

// Binary VA: 0x738ba0
TriggerZone::TriggerZone(const char *className)
    : BaseObject(className)
{
    grapher::ActorContext::Construct(
        reinterpret_cast<grapher::ActorContext::Self *>(&m_actorContext), "TriggerZone");

    const float posMax = FLT_MAX;
    const float negMax = -FLT_MAX;
    m_worldBounds.minEdge = { posMax, posMax, posMax };
    m_worldBounds.maxEdge = { negMax, negMax, negMax };
    m_outerBounds.minEdge = { posMax, posMax, posMax };
    m_outerBounds.maxEdge = { negMax, negMax, negMax };

    std::memset(&m_invTransform, 0, sizeof(m_invTransform));
    m_invTransform.m[0] = 1.0f;
    m_invTransform.m[5] = 1.0f;
    m_invTransform.m[10] = 1.0f;
    m_invTransform.m[15] = 1.0f;

    m_useTriggerButton = false;
    m_radius = -1.0f;
    m_outterRadius = -1.0f;
    m_drivingRadiiMod = 1.0f;
    m_flyingRadiiMod = 1.0f;

    uint32_t dimX = static_cast<uint32_t>(dword_20D569C);
    uint32_t dimY = static_cast<uint32_t>(dword_20D56A0);
    uint32_t dimZ = static_cast<uint32_t>(dword_20D56A4);
    std::memcpy(&m_dimensions.x, &dimX, sizeof(float));
    std::memcpy(&m_dimensions.y, &dimY, sizeof(float));
    std::memcpy(&m_dimensions.z, &dimZ, sizeof(float));

    m_onEnter.data = reinterpret_cast<char *>(&dword_213B814);
    m_onExit.data = reinterpret_cast<char *>(&dword_213B814);
    m_onEnterVFXID = -1;
    m_onExitVFXID = -1;
    m_count = -1;
    m_triggerCounter = 0;

    m_flag2B0 = false;
    m_flag2B1 = false;
    m_flag2B2 = false;
    m_flag2B3 = true;
    m_isAABB = false;
    m_isGPSEnabled = false;
    m_isAvailableDuringMission = true;
    m_flag2B7 = false;

    m_subMapMissions.m_start = nullptr;
    m_subMapMissions.m_finish = nullptr;
    m_subMapMissions.m_endOfStorage = nullptr;

    m_flag2C4 = false;
    m_visualLoadedByRange = true;
    m_visualMinDistance = 400.0f;
    m_visualMaxDistance = 500.0f;

    setType(3u);
}

// Binary VA: 0x717eb0 (D1) / 0x718150 (D0) + -12 thunks (0x717ea0 / 0x718140)
TriggerZone::~TriggerZone()
{
    uint32_t *cur = reinterpret_cast<uint32_t *>(m_subMapMissions.m_start);
    uint32_t *end = reinterpret_cast<uint32_t *>(m_subMapMissions.m_finish);
    while (cur != end)
    {
        g4_std::string::Destroy(reinterpret_cast<grapher::ActorContext::Self *>(cur));
        ++cur;
    }
    if (m_subMapMissions.m_start != nullptr)
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(m_subMapMissions.m_start))); // G4_PTR32

    g4_std::string::Destroy(&m_onExit);
    g4_std::string::Destroy(&m_onEnter);
    grapher::ActorContext::Destroy(reinterpret_cast<grapher::ActorContext::Self *>(&m_actorContext));
}

// [0] Binary VA: 0x71edc0 (kept intact in TU09)
void TriggerZone::DeclareProperties()
{
    sub_71EDC0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [1] Binary VA: 0x715080
void TriggerZone::PostLoadProperties()
{
    if (m_isAutoSpawning)
    {
        setType(static_cast<uint32_t>(m_frameActions));
        m_flags = 3u;
    }
    SetRotation(m_rotation);
    G4Vec3f pos = m_position;
    SetPosition(pos);
}

// [4] Binary VA: 0x774300
const void *TriggerZone::GetRtti() const
{
    return &dword_20D6180;
}

const void *TriggerZone::GetRttiStatic()
{
    return &dword_20D6180;
}

// [5] Binary VA: 0x734000
void TriggerZone::WarmUp()
{
    if (m_visualLoadedByRange)
    {
        G4Vec3f pos = m_position;
        SetPosition(pos);
    }
    else
    {
        LevelObject::WarmUp();
        G4Vec3f pos = m_position;
        SetPosition(pos);
        initSceneNode();
    }
}

// [6] Binary VA: 0x75d130 (kept intact in TU09)
void TriggerZone::Update(int32_t dt)
{
    sub_75D130(reinterpret_cast<float *>(this), dt);
}

// [7] Binary VA: 0x714fa0
void TriggerZone::DBG_Draw()
{
}

// [17] Binary VA: 0x714f80
void TriggerZone::clean()
{
}

// [20] Binary VA: 0x714fb0
void TriggerZone::grabSceneNode(bool load)
{
    (void)load;
    if (!m_visualLoadedByRange || m_flag2C4)
        LevelObject::grabSceneNode(false);
    m_flag2C4 = false;
}

// [25] Binary VA: 0x720380 (g4r_720380)
void TriggerZone::enable()
{
    g4r_720380(reinterpret_cast<float *>(this));
}

// [26] Binary VA: 0x717de0 (g4r_717de0)
void TriggerZone::disable()
{
    g4r_717de0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x76fb50 (shared helper for sret NRVO + legacy sub_76FB50 bridge)
void TriggerZone::PopulateSubMapIds(G4ListRaw *out, const TriggerZone *self)
{
    out->m_next = out;
    out->m_prev = out;

    char **begin = reinterpret_cast<char **>(self->m_subMapMissions.m_start);
    char **end = reinterpret_cast<char **>(self->m_subMapMissions.m_finish);
    uint32_t count = static_cast<uint32_t>(end - begin);
    for (uint32_t idx = 0; idx < count; )
    {
        char *str = begin[idx];
        if (str != nullptr && *str != '\0')
        {
            int32_t missionId = sub_5A5890(str, 0x1A6EB70Au);
            if (missionId >= 0 && static_cast<uint32_t>(missionId) < static_cast<uint32_t>(dword_20D9980))
            {
                int *mgr = reinterpret_cast<int *>(sub_655F30());
                uint8_t flag = static_cast<uint8_t>(
                    sub_63D5E0(static_cast<int>(reinterpret_cast<uintptr_t>(mgr)), missionId)); // G4_PTR32
                int node = sub_4EB830(0x10u);
                if (node != -8)
                {
                    *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node + 8)) = static_cast<uint32_t>(missionId); // G4_PTR32
                    *reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(node + 12)) = flag; // G4_PTR32
                }
                sub_1901920(node, reinterpret_cast<uint32_t *>(out));
            }
            begin = reinterpret_cast<char **>(self->m_subMapMissions.m_start);
            end = reinterpret_cast<char **>(self->m_subMapMissions.m_finish);
            count = static_cast<uint32_t>(end - begin);
        }
        ++idx;
    }
}

// [50] Binary VA: 0x76fb50 (sret via NRVO)
G4ListRaw TriggerZone::GetSubMapIds() const
{
    G4ListRaw result;
    PopulateSubMapIds(&result, this);
    return result;
}

// [91] Binary VA: 0x7189a0 (g4r_7189a0) + sec -460 thunk (0x718990)
void TriggerZone::OnMenuEvent(int32_t eventId, int32_t param)
{
    g4r_7189a0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), eventId, param); // G4_PTR32
}

// [92] Binary VA: 0x75d750 (kept intact in TU09)
void TriggerZone::LoadVisual()
{
    sub_75D750(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [93] Binary VA: 0x71b880 (g4r_71b880)
void TriggerZone::moveTo(LevelObject *target)
{
    g4r_71b880(
        reinterpret_cast<int32_t *>(this),
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(target))); // G4_PTR32
}

// [94] Binary VA: 0x774320
bool TriggerZone::Entered(LevelObject *obj)
{
    (void)obj;
    return true;
}

// [95] Binary VA: 0x774330
bool TriggerZone::Exited(LevelObject *obj)
{
    (void)obj;
    return true;
}

// [96] Binary VA: 0x739fa0 (g4r_739fa0)
void TriggerZone::JustEntered(LevelObject *obj)
{
    g4r_739fa0(
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)),
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(obj))); // G4_PTR32
}

// [97] Binary VA: 0x73eb80
bool TriggerZone::ShouldBeDisplayed() const
{
    int *mgr = GetSingleton20D5240();
    if (static_cast<uint8_t>(sub_9767E0(mgr)) != 0)
        return false;
    if (m_isAvailableDuringMission)
        return true;
    int *missionMgr = reinterpret_cast<int *>(sub_655F30());
    return sub_631070(static_cast<int>(reinterpret_cast<uintptr_t>(missionMgr))) == 0; // G4_PTR32
}

// [98] Binary VA: 0x714f90
void TriggerZone::SetAsCurrentTriggerButton()
{
}

// ============================================================================
// LocationZone
// ============================================================================

void LocationZone::VerifyLayout()
{
    static_assert(sizeof(LocationZone) == 0x2d4, "LocationZone size mismatch");
    static_assert(alignof(LocationZone) == 4, "LocationZone align mismatch");
    static_assert(offsetof(LocationZone, m_locationOid) == 0x2d0, "m_locationOid offset");
}

// Binary VA: 0x737bf0
LocationZone::LocationZone(const char *className)
    : TriggerZone(className)
    , m_locationOid(-1)
{
}

// Binary VA: 0x7183e0 (D1) / 0x717770 (D0) + -12 thunks (0x7183d0 / 0x717760)
LocationZone::~LocationZone() = default;

// [0] Binary VA: 0x71fd10 (kept intact in TU09)
void LocationZone::DeclareProperties()
{
    sub_71FD10(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [1] Binary VA: 0x714ed0
void LocationZone::PostLoadProperties()
{
}

// [4] Binary VA: 0x7743c0
const void *LocationZone::GetRtti() const
{
    return &dword_20D61AC;
}

const void *LocationZone::GetRttiStatic()
{
    return &dword_20D61AC;
}

// [6] Binary VA: 0x75d5e0 (kept intact in TU09)
void LocationZone::Update(int32_t dt)
{
    sub_75D5E0(reinterpret_cast<float *>(this), dt);
}

// [49] Binary VA: 0x714ee0
int32_t LocationZone::GetMapIdx() const
{
    return m_locationOid;
}

// [98] Binary VA: 0x71b100 (kept intact in TU09)
void LocationZone::SetAsCurrentTriggerButton()
{
    sub_71B100(reinterpret_cast<uint32_t *>(this));
}

// ============================================================================
// RealEstateZone
// ============================================================================

void RealEstateZone::VerifyLayout()
{
    static_assert(sizeof(RealEstateZone) == 0x2d8, "RealEstateZone size mismatch");
    static_assert(alignof(RealEstateZone) == 4, "RealEstateZone align mismatch");
    static_assert(offsetof(RealEstateZone, m_propertyOid) == 0x2d0, "m_propertyOid offset");
    static_assert(offsetof(RealEstateZone, m_flag2D4) == 0x2d4, "m_flag2D4 offset");
    static_assert(offsetof(RealEstateZone, m_flag2D5) == 0x2d5, "m_flag2D5 offset");
    static_assert(offsetof(RealEstateZoneTailCheck, m_probe) == 0x2d6, "RealEstateZone dsize must be 0x2d6");
}

// Binary VA: 0x738310
RealEstateZone::RealEstateZone(const char *className)
    : TriggerZone(className)
    , m_propertyOid(-1)
    , m_flag2D4(false)
    , m_flag2D5(false)
{
}

// Binary VA: 0x718220 (D1) / 0x718080 (D0) + -12 thunks (0x718210 / 0x718070)
RealEstateZone::~RealEstateZone() = default;

// [0] Binary VA: 0x71f9f0 (kept intact in TU09)
void RealEstateZone::DeclareProperties()
{
    sub_71F9F0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [1] Binary VA: 0x714f60
void RealEstateZone::PostLoadProperties()
{
}

// [4] Binary VA: 0x774400
const void *RealEstateZone::GetRtti() const
{
    return &dword_20D6194;
}

const void *RealEstateZone::GetRttiStatic()
{
    return &dword_20D6194;
}

// [6] Binary VA: 0x75d280 (kept intact in TU09)
void RealEstateZone::Update(int32_t dt)
{
    sub_75D280(static_cast<int>(reinterpret_cast<uintptr_t>(this)), dt); // G4_PTR32
}

// [43] Binary VA: 0x718890
int32_t RealEstateZone::getMapIcon() const
{
    if (m_propertyOid < 0 || static_cast<uint32_t>(m_propertyOid) >= static_cast<uint32_t>(dword_20D9720))
        return LevelObject::getMapIcon();

    int32_t mapIdx = GetMapIdx();
    int *districtMgr = GetSingleton20D6140();
    int prop = sub_786240(districtMgr, mapIdx);
    if (prop == 0)
        return LevelObject::getMapIcon();
    if (static_cast<uint8_t>(sub_786C60(prop)) == 0)
        return LevelObject::getMapIcon();
    return 54;
}

// [49] Binary VA: 0x714f70
int32_t RealEstateZone::GetMapIdx() const
{
    return m_propertyOid;
}

// [91] Binary VA: 0x7455c0 (g4r_7455c0) + sec -460 thunk (0x7455b0)
void RealEstateZone::OnMenuEvent(int32_t eventId, int32_t param)
{
    g4r_7455c0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), eventId, param); // G4_PTR32
}

// [92] Binary VA: 0x75db30 (kept intact in TU09)
void RealEstateZone::LoadVisual()
{
    sub_75DB30(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [98] Binary VA: 0x71b530 (g4r_71b530)
void RealEstateZone::SetAsCurrentTriggerButton()
{
    g4r_71b530(reinterpret_cast<uint8_t *>(this));
}

// ============================================================================
// MissionZone
// ============================================================================

void MissionZone::VerifyLayout()
{
    static_assert(sizeof(MissionZone) == 0x2dc, "MissionZone size mismatch");
    static_assert(alignof(MissionZone) == 4, "MissionZone align mismatch");
    static_assert(offsetof(MissionZone, m_mission) == 0x2d0, "m_mission offset");
    static_assert(offsetof(MissionZone, m_missionOid) == 0x2d4, "m_missionOid offset");
    static_assert(offsetof(MissionZone, m_flag2D8) == 0x2d8, "m_flag2D8 offset");
    static_assert(offsetof(MissionZoneTailCheck, m_probe) == 0x2d9, "MissionZone dsize must be 0x2d9");
}

// Binary VA: 0x737ef0
MissionZone::MissionZone(const char *className)
    : TriggerZone(className)
{
    int allocTmp[3];
    g4_std::string::construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_mission)),
        reinterpret_cast<char *>(&unk_1B15112),
        static_cast<int>(reinterpret_cast<uintptr_t>(allocTmp))); // G4_PTR32
    m_missionOid = -1;
    m_flag2D8 = false;
}

// Binary VA: 0x7182f0 (D1) / 0x717f80 (D0) + -12 thunks (0x7182e0 / 0x717f70)
MissionZone::~MissionZone()
{
    g4_std::string::Destroy(&m_mission);
}

// [0] Binary VA: 0x71fb30 (kept intact in TU09)
void MissionZone::DeclareProperties()
{
    sub_71FB30(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [1] Binary VA: 0x76fc50
void MissionZone::PostLoadProperties()
{
    int32_t oid = sub_5A5890(m_mission.data, 0x1A6EB70Au);
    m_missionOid = oid;
    if (oid >= 0 && static_cast<uint32_t>(oid) < static_cast<uint32_t>(dword_20D9980))
    {
        int32_t cat = *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(dword_20D9970 + 164 * oid + 8)); // G4_PTR32
        if (cat >= 0 && static_cast<uint32_t>(cat) < static_cast<uint32_t>(dword_20D9A20))
        {
            uint32_t off = static_cast<uint32_t>(32 * cat);
            sub_C163A0(
                static_cast<int>(reinterpret_cast<uintptr_t>(this)),
                *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(dword_20D9A10 + off + 16))); // G4_PTR32
            if (*reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(dword_20D9A10 + off + 12)) == 0) // G4_PTR32
                m_mapFlags |= 0x10u;
        }
    }
    m_mapIconCategory = 2;
    uint32_t len = *reinterpret_cast<uint32_t *>(m_mission.data - 12);
    g4_std::string::clear(static_cast<int>(reinterpret_cast<uintptr_t>(&m_mission)), 0, len, 0); // G4_PTR32
    sub_1939D80(static_cast<int>(reinterpret_cast<uintptr_t>(&m_mission)), 0, 0); // G4_PTR32
}

// [4] Binary VA: 0x7743e0
const void *MissionZone::GetRtti() const
{
    return &dword_20D61A0;
}

const void *MissionZone::GetRttiStatic()
{
    return &dword_20D61A0;
}

// [6] Binary VA: 0x75d490 (kept intact in TU09)
void MissionZone::Update(int32_t dt)
{
    sub_75D490(reinterpret_cast<float *>(this), dt);
}

// [25] Binary VA: 0x7208c0 (x86: jmp 0x720380 -> TriggerZone::enable)
void MissionZone::enable()
{
    TriggerZone::enable();
}

// [26] Binary VA: 0x717d20 (g4r_717d20)
void MissionZone::disable()
{
    g4r_717d20(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [49] Binary VA: 0x714f10
int32_t MissionZone::GetMapIdx() const
{
    return m_missionOid;
}

// [51] Binary VA: 0x714f20
bool MissionZone::IsSubMapId() const
{
    if (m_missionOid >= 0 && static_cast<uint32_t>(m_missionOid) < static_cast<uint32_t>(dword_20D9980))
        return *reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(dword_20D9970 + 164 * m_missionOid + 67)) != 0; // G4_PTR32
    return false;
}

// [91] Binary VA: 0x745e00 (g4r_745e00) + sec -460 thunk (0x745df0)
void MissionZone::OnMenuEvent(int32_t eventId, int32_t param)
{
    g4r_745e00(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), eventId, param); // G4_PTR32
}

// [94] Binary VA: 0x73d480 (g4r_73d480)
bool MissionZone::Entered(LevelObject *obj)
{
    return g4r_73d480(
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)),
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(obj))) != 0; // G4_PTR32
}

// [95] Binary VA: 0x715050 (g4r_715050)
bool MissionZone::Exited(LevelObject *obj)
{
    return g4r_715050(
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)),
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(obj))) != 0; // G4_PTR32
}

// [97] Binary VA: 0x73fed0 (kept intact in TU09)
bool MissionZone::ShouldBeDisplayed() const
{
    return sub_73FED0(static_cast<int>(reinterpret_cast<uintptr_t>(this))) != 0; // G4_PTR32
}

// [98] Binary VA: 0x71ac60 (kept intact in TU09)
void MissionZone::SetAsCurrentTriggerButton()
{
    sub_71AC60(reinterpret_cast<int *>(this));
}

// [99] Binary VA: 0x714f00 + sec -460 thunk (0x714ef0)
bool MissionZone::WillHandleDialogClose()
{
    return true;
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_20597A8, _ZTV12LocationZone, 8); // [ZTV] 0x20597a8
G4_BIND_VTABLE(off_205993C, _ZTV12LocationZone, 412); // [ZTV] 0x205993c
G4_BIND_VTABLE(off_205994C, _ZTV12LocationZone, 428); // [ZTV] 0x205994c
G4_BIND_VTABLE(off_2059968, _ZTV11MissionZone, 8); // [ZTV] 0x2059968
G4_BIND_VTABLE(off_2059B00, _ZTV11MissionZone, 416); // [ZTV] 0x2059b00
G4_BIND_VTABLE(off_2059B10, _ZTV11MissionZone, 432); // [ZTV] 0x2059b10
G4_BIND_VTABLE(off_2059B28, _ZTV14RealEstateZone, 8); // [ZTV] 0x2059b28
G4_BIND_VTABLE(off_2059CBC, _ZTV14RealEstateZone, 412); // [ZTV] 0x2059cbc
G4_BIND_VTABLE(off_2059CCC, _ZTV14RealEstateZone, 428); // [ZTV] 0x2059ccc
G4_BIND_VTABLE(off_2059CE8, _ZTV11TriggerZone, 8); // [ZTV] 0x2059ce8
G4_BIND_VTABLE(off_2059E7C, _ZTV11TriggerZone, 412); // [ZTV] 0x2059e7c
G4_BIND_VTABLE(off_2059E8C, _ZTV11TriggerZone, 428); // [ZTV] 0x2059e8c
// Bound 12 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
