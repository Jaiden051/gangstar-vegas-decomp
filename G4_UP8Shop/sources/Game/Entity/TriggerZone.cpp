#include "GrapherLegacyDecls.h"
#include "VoxLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "Core/Memory/GameAllocator.h"
#include "Core/Utils/DecompTypes.h"
#include "Game/Entity/TriggerZone.h"

#include <cfloat>
#include <cstring>

extern "C" uint8_t g4_rw_020d62e4[];

namespace {

struct W3eZoneW3AsValueRaw {
    uint8_t data[12];
};

struct W3eZoneW3DialogParam {
    G4CowStringSlot     key;
    W3eZoneW3AsValueRaw value;
};

static_assert(sizeof(W3eZoneW3AsValueRaw) == 12 && alignof(W3eZoneW3AsValueRaw) == 1, "W3eZoneW3AsValueRaw layout");
static_assert(sizeof(W3eZoneW3DialogParam) == 16 && alignof(W3eZoneW3DialogParam) == 4, "W3eZoneW3DialogParam layout");

inline void InitAsValueNumber(W3eZoneW3AsValueRaw *out, double number)
{
    out->data[0] = 2;
    out->data[1] = 0;
    std::memcpy(out->data + 4, &number, sizeof(double));
}

inline void PushDialogParam(G4VectorRaw &params, const char *keyText, double numberVal)
{
    W3eZoneW3AsValueRaw numVal;
    InitAsValueNumber(&numVal, numberVal);

    G4CowStringSlot keyStr = { nullptr };
    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&keyStr), const_cast<char *>(keyText));

    W3eZoneW3DialogParam pair;
    g4_std::string::construct_copy(&pair.key, &keyStr);
    pair.value.data[0] = 0;
    pair.value.data[1] = 0;
    gameswf::ASValue::opAssign(
        reinterpret_cast<gameswf::ASValue::Self *>(&pair.value),
        reinterpret_cast<const gameswf::ASValue::Self *>(&numVal));

    auto *finish = static_cast<W3eZoneW3DialogParam *>(params.m_finish);
    if (finish == static_cast<W3eZoneW3DialogParam *>(params.m_endOfStorage))
    {
        sub_7165A0(
            reinterpret_cast<int *>(&params),
            static_cast<int>(reinterpret_cast<uintptr_t>(finish)),
            static_cast<int>(reinterpret_cast<uintptr_t>(&pair)));
    }
    else
    {
        if (finish != nullptr)
        {
            g4_std::string::construct_copy(&finish->key, &pair.key);
            finish->value.data[0] = 0;
            finish->value.data[1] = 0;
            gameswf::ASValue::opAssign(
                reinterpret_cast<gameswf::ASValue::Self *>(&finish->value),
                reinterpret_cast<const gameswf::ASValue::Self *>(&pair.value));
            finish = static_cast<W3eZoneW3DialogParam *>(params.m_finish);
        }
        params.m_finish = finish + 1;
    }

    gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&pair.value));
    g4_std::string::Destroy(&pair.key);
    g4_std::string::Destroy(&keyStr);
    gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&numVal));
}

inline void DestroyDialogParams(G4VectorRaw &params)
{
    auto *cur = static_cast<W3eZoneW3DialogParam *>(params.m_start);
    auto *end = static_cast<W3eZoneW3DialogParam *>(params.m_finish);
    while (cur != end)
    {
        gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&cur->value));
        g4_std::string::Destroy(&cur->key);
        ++cur;
    }
    if (params.m_start != nullptr)
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(params.m_start)));
}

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

inline int *GetGameObjectManager()
{
    if (byte_20D4A50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50)) != 0)
    {
        sub_5B3AF0(&dword_20D4A60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5ABAF0), &dword_20D4A60, &unk_20D1280);
    }
    return (byte_20D4A64 == 0) ? reinterpret_cast<int *>(&dword_20D4A60) : nullptr;
}

inline uint8_t *GetGpsManager()
{
    if (byte_20D6390 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D6390)) != 0)
    {
        sub_7ADD70(&dword_20D63A0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D6390));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_7ACFB0), &dword_20D63A0, &unk_20D1280);
    }
    return (byte_20D63A4 == 0) ? reinterpret_cast<uint8_t *>(&dword_20D63A0) : nullptr;
}

inline int *GetDialogManager()
{
    if (byte_20D5D70 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5D70)) != 0)
    {
        sub_785A60(static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D5D78)));
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5D70));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_785B80), &dword_20D5D78, &unk_20D1280);
    }
    return (byte_20D5D7C == 0) ? reinterpret_cast<int *>(&dword_20D5D78) : nullptr;
}

inline void *GetMenuEventManager()
{
    if (byte_20D2B90 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2B90)) != 0)
    {
        sub_793360(&unk_20D2B98);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2B90));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_77D630), &unk_20D2B98, &unk_20D1280);
    }
    return (byte_20D2B9C == 0) ? &unk_20D2B98 : nullptr;
}

inline int *GetHudManager()
{
    if (byte_20D4980 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980)) != 0)
    {
        sub_82DAB0(&dword_20D49A0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_835490), &dword_20D49A0, &unk_20D1280);
    }
    return (byte_20D49A8 == 0) ? reinterpret_cast<int *>(&dword_20D49A0) : nullptr;
}

inline int GetAudioManager()
{
    if (byte_20D4AB0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4AB0)) != 0)
    {
        sub_ADB4E0(&dword_20D4AC0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4AB0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_ADA1E0), &dword_20D4AC0, &unk_20D1280);
    }
    return (byte_20D4AC4 == 0) ? static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D4AC0)) : 0;
}

inline int *GetSingleton20D5500()
{
    if (byte_20D54E0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D54E0)) != 0)
    {
        sub_51DC30(&unk_20D5500);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D54E0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_4EEA60), &unk_20D5500, &unk_20D1280);
    }
    return (byte_20D5514 == 0) ? reinterpret_cast<int *>(&unk_20D5500) : nullptr;
}

inline void EnsureGlobalState20D3300()
{
    if (byte_20D32F8 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D32F8)) != 0)
    {
        sub_A728F0(&byte_20D3300);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D32F8));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_545B10), &byte_20D3300, &unk_20D1280);
    }
}

inline void FireGrapherEvent(const char *eventName, G4ActorContext &actorCtx)
{
    if (byte_20D5B50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5B50)) != 0)
        sub_715300();
    grapher::ActorManager::FireManualEvent(
        reinterpret_cast<grapher::ActorManager::Self *>(&unk_20D5B60),
        eventName,
        reinterpret_cast<grapher::ActorContext::Self *>(&actorCtx));
}

inline void UpdateZoneBoundsAndInvTransform(TriggerZone *zone)
{
    const G4Vec3f pos = zone->GetPosition();
    const float halfX = zone->m_dimensions.x * 0.5f;
    const float halfY = zone->m_dimensions.y * 0.5f;
    const float dimZ = zone->m_dimensions.z;

    zone->m_worldBounds.minEdge = { pos.x - halfX, pos.y - halfY, pos.z };
    zone->m_worldBounds.maxEdge = { pos.x + halfX, pos.y + halfY, pos.z + dimZ };
    zone->m_outerBounds.minEdge = { -halfX, -halfY, 0.0f };
    zone->m_outerBounds.maxEdge = { halfX, halfY, dimZ };

    const G4Quatf &rot = zone->GetRotation();
    G4Vec3f posForMat = zone->GetPosition();
    G4Vec3f unitScale = { 1.0f, 1.0f, 1.0f };
    G4Mat4f invMat;
    sub_7178C0(&invMat.m[0], &posForMat.x, const_cast<float *>(&rot.x), &unitScale.x);
    zone->m_invTransform = invMat;
}

inline void ResetPlayerInputAfterMenuEvent()
{
    const int player = sub_8F0680();
    sub_984000(player);
    auto *playerPtr = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_8F0680()));
    sub_984110(sub_8F0680() + 2912, playerPtr);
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
    static_assert(offsetof(TriggerZone, m_isVisualLoaded) == 0x2c4, "m_isVisualLoaded offset");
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

    m_isVisualLoaded = false;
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
        opDelete(m_subMapMissions.m_start);

    g4_std::string::Destroy(&m_onExit);
    g4_std::string::Destroy(&m_onEnter);
    grapher::ActorContext::Destroy(reinterpret_cast<grapher::ActorContext::Self *>(&m_actorContext));
}

// [0] Binary VA: 0x71edc0 (kept intact in TU09)
void TriggerZone::DeclareProperties()
{
    sub_71EDC0(this);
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
    if (!m_visualLoadedByRange || m_isVisualLoaded)
        LevelObject::grabSceneNode(false);
    m_isVisualLoaded = false;
}

// [25] Binary VA: 0x720380
void TriggerZone::enable()
{
    BaseObject::enable();

    void *sceneNode = GetGlitchSceneNode();
    const bool hasRenderFlags =
        (sceneNode != nullptr)
        && ((*reinterpret_cast<uint32_t *>(static_cast<uint8_t *>(sceneNode) + 244u) & 0x18u) == 0x18u);
    const uint32_t zoneType = hasRenderFlags ? 0u : 1u;

    setType(zoneType);
    int *objMgr = GetGameObjectManager();
    G4_VCALL<void>(objMgr, 8, this);
    sub_5B4460(GetGameObjectManager(), this, static_cast<int>(zoneType));

    if (m_isGPSEnabled)
    {
        const int player = sub_8F0680();
        const uint8_t gpsFlag = static_cast<uint8_t>(sub_8F0FC0(player, 1u));
        sub_7AC130(
            static_cast<int>(reinterpret_cast<uintptr_t>(GetGpsManager())),
            1u,
            static_cast<int>(reinterpret_cast<uintptr_t>(this)),
            static_cast<char>(gpsFlag));
    }

    UpdateZoneBoundsAndInvTransform(this);
}

// [26] Binary VA: 0x717de0
void TriggerZone::disable()
{
    LevelObject::disable();
    if (m_isGPSEnabled)
        sub_7ACF50(GetGpsManager(), 1u);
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
                    sub_63D5E0(mgr, missionId));
                auto *node = static_cast<uint8_t *>(Core::Memory::AllocateTracked(0x10u, ((const char *)(uintptr_t)(0)), 0, (1) != 0));
                if (node != nullptr)
                {
                    *reinterpret_cast<uint32_t *>(node + 8) = static_cast<uint32_t>(missionId);
                    *(node + 12) = flag;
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

// [91] Binary VA: 0x7189a0 + sec -460 thunk (0x718990)
void TriggerZone::OnMenuEvent(int32_t eventId, int32_t param)
{
    (void)eventId;
    if (param == 1)
    {
        auto *player = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_8F0680()));
        const int vehicle = G4_VCALL<int>(player, 456);
        const bool playerInControllableVehicle =
            (vehicle != 0)
            && ((player[468] & 0x100u) != 0u)
            && (static_cast<int32_t>(player[468]) >= 0)
            && ((player[469] & 1u) == 0u)
            && ((player[469] & 4u) == 0u);

        if (playerInControllableVehicle)
        {
            const int playerVehicle = G4_VCALL<int>(sub_8F0680(), 456);
            G4_VCALL<void>(playerVehicle, 76);
        }
        else
        {
            const auto *playerBytes = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(sub_8F0680()));
            if (playerBytes[3201] == 0 && playerBytes[3202] == 0 && sub_9873E0(sub_8F0680()))
                G4_VCALL<void>(sub_8F0680(), 76);
            ResetPlayerInputAfterMenuEvent();
        }

        auto *playerObj = reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(sub_8F0680()));
        if (Entered(playerObj))
            FireGrapherEvent(m_onEnter.data, m_actorContext);
    }
    m_flag2B3 = false;
}

// [92] Binary VA: 0x75d750 (kept intact in WorldZonesImpl.cpp)
void TriggerZone::LoadVisual()
{
    sub_75D750(this);
}

// [93] Binary VA: 0x71b880
void TriggerZone::moveTo(LevelObject *target)
{
    LevelObject::moveTo(static_cast<GameObjectInterface *>(target));
    UpdateZoneBoundsAndInvTransform(this);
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

// [96] Binary VA: 0x739fa0
void TriggerZone::JustEntered(LevelObject *obj)
{
    if (!m_flag2B0 && obj == reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(sub_8F0680())))
        sub_739DA0(reinterpret_cast<int *>(this));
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
    return sub_631070(missionMgr) == 0;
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
    sub_71FD10(this);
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
    static_assert(offsetof(RealEstateZone, m_isVisualInitialized) == 0x2d5, "m_isVisualInitialized offset");
    static_assert(offsetof(RealEstateZoneTailCheck, m_probe) == 0x2d6, "RealEstateZone dsize must be 0x2d6");
}

// Binary VA: 0x738310
RealEstateZone::RealEstateZone(const char *className)
    : TriggerZone(className)
    , m_propertyOid(-1)
    , m_flag2D4(false)
    , m_isVisualInitialized(false)
{
}

// Binary VA: 0x718220 (D1) / 0x718080 (D0) + -12 thunks (0x718210 / 0x718070)
RealEstateZone::~RealEstateZone() = default;

// [0] Binary VA: 0x71f9f0 (kept intact in TU09)
void RealEstateZone::DeclareProperties()
{
    sub_71F9F0(this);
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
    sub_75D280(this, dt);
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

// [91] Binary VA: 0x7455c0 + sec -460 thunk (0x7455b0)
void RealEstateZone::OnMenuEvent(int32_t eventId, int32_t param)
{
    if (eventId == 13)
    {
        const int32_t mapIdx = GetMapIdx();
        const int property = sub_786240(GetSingleton20D6140(), mapIdx);
        if (property == 0)
        {
            m_flag2B3 = false;
            m_flag2D4 = false;
            return;
        }

        const int districtId = sub_786CE0(property);
        const int propertyInfo = sub_786100(GetSingleton20D6140(), districtId);
        if (propertyInfo == 0)
        {
            m_flag2B3 = false;
            m_flag2D4 = false;
            return;
        }

        G4VectorRaw dialogParams = { nullptr, nullptr, nullptr };
        PushDialogParam(dialogParams, "propertyID", static_cast<double>(GetMapIdx()));

        W3eZoneW3AsValueRaw iconValue;
        InitAsValueNumber(&iconValue, static_cast<double>(getMapIcon()));

        G4CowStringSlot emptyCategory = { nullptr };
        G4CowStringSlot descStr = { nullptr };
        G4CowStringSlot titleStr = { nullptr };
        g4_std::string::construct_from_cstr(
            reinterpret_cast<uint32_t *>(&emptyCategory),
            reinterpret_cast<char *>(&unk_1B15112));
        sub_786AA0(reinterpret_cast<uint32_t *>(&descStr), propertyInfo);
        sub_786A00(reinterpret_cast<uint32_t *>(&titleStr), propertyInfo);

        sub_7E2D40(
            GetDialogManager(),
            reinterpret_cast<uint8_t *>(const_cast<char *>("RealEstateDialog")),
            static_cast<int>(reinterpret_cast<uintptr_t>(&titleStr)),
            static_cast<int>(reinterpret_cast<uintptr_t>(&descStr)),
            static_cast<int>(reinterpret_cast<uintptr_t>(&emptyCategory)),
            1,
            reinterpret_cast<gameswf::ASValue::Self *>(&iconValue),
            static_cast<int>(reinterpret_cast<uintptr_t>(&dialogParams)),
            0);

        g4_std::string::Destroy(&titleStr);
        g4_std::string::Destroy(&descStr);
        g4_std::string::Destroy(&emptyCategory);
        gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&iconValue));

        sub_793820(GetMenuEventManager(), static_cast<menu::menuEventMgr::MenuEventHandler *>(this));
        m_flag2D4 = true;
        DestroyDialogParams(dialogParams);
        return;
    }

    if (param == 10)
    {
        auto *playerObj = reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(sub_8F0680()));
        if (Entered(playerObj))
            FireGrapherEvent(m_onEnter.data, m_actorContext);

        const int32_t mapIdx = GetMapIdx();
        char *screenName = *reinterpret_cast<char **>(static_cast<uintptr_t>(dword_20D92F0 + 248u));
        auto *menuMgr = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_656420()));
        sub_7A08C0(menuMgr, screenName, 1, mapIdx, -1, -1);
        sub_738620(static_cast<int>(reinterpret_cast<uintptr_t>(this)));
    }
    else if (param == 11)
    {
        auto *playerObj = reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(sub_8F0680()));
        if (Entered(playerObj))
            FireGrapherEvent(m_onEnter.data, m_actorContext);

        const int32_t mapIdx = GetMapIdx();
        const int property = sub_786240(GetSingleton20D6140(), mapIdx);
        if (property != 0)
        {
            const int districtId = sub_786CE0(property);
            char *screenName = *reinterpret_cast<char **>(static_cast<uintptr_t>(dword_20D92F0 + 224u));
            auto *menuMgr = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_656420()));
            sub_7A08C0(menuMgr, screenName, 1, districtId, -1, -1);
        }
    }

    m_flag2B3 = false;
    if (unk_20D1869[0] != 0)
        sub_51DED0(static_cast<int>(reinterpret_cast<uintptr_t>(GetSingleton20D5500())));
    m_flag2D4 = false;
}

// [92] Binary VA: 0x75db30 (kept intact in WorldZonesImpl.cpp)
void RealEstateZone::LoadVisual()
{
    sub_75DB30(this);
}

// [98] Binary VA: 0x71b530
void RealEstateZone::SetAsCurrentTriggerButton()
{
    if (m_flag2D4)
    {
        m_flag2D4 = false;
        return;
    }

    const int32_t mapIdx = GetMapIdx();
    const int property = sub_786240(GetSingleton20D6140(), mapIdx);
    if (property == 0)
        return;

    G4VectorRaw dialogParams = { nullptr, nullptr, nullptr };
    W3eZoneW3AsValueRaw iconValue;
    InitAsValueNumber(&iconValue, static_cast<double>(getMapIcon()));

    G4CowStringSlot categoryStr = { nullptr };
    G4CowStringSlot descStr = { nullptr };
    G4CowStringSlot titleStr = { nullptr };
    g4_std::string::construct_from_cstr(
        reinterpret_cast<uint32_t *>(&categoryStr),
        const_cast<char *>(sub_786D60(property)));
    g4_std::string::construct_from_cstr(
        reinterpret_cast<uint32_t *>(&descStr),
        const_cast<char *>(sub_786D10(property)));
    g4_std::string::construct_from_cstr(
        reinterpret_cast<uint32_t *>(&titleStr),
        const_cast<char *>(sub_786D10(property)));

    sub_7E2D40(
        GetDialogManager(),
        reinterpret_cast<uint8_t *>(const_cast<char *>("MissionZoneEnterDialog")),
        static_cast<int>(reinterpret_cast<uintptr_t>(&titleStr)),
        static_cast<int>(reinterpret_cast<uintptr_t>(&descStr)),
        static_cast<int>(reinterpret_cast<uintptr_t>(&categoryStr)),
        0,
        reinterpret_cast<gameswf::ASValue::Self *>(&iconValue),
        static_cast<int>(reinterpret_cast<uintptr_t>(&dialogParams)),
        0);

    g4_std::string::Destroy(&titleStr);
    g4_std::string::Destroy(&descStr);
    g4_std::string::Destroy(&categoryStr);
    gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&iconValue));
    DestroyDialogParams(dialogParams);

    sub_793820(GetMenuEventManager(), static_cast<menu::menuEventMgr::MenuEventHandler *>(this));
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
    static_assert(offsetof(MissionZone, m_skipNextTriggerDialog) == 0x2d8, "m_skipNextTriggerDialog offset");
    static_assert(offsetof(MissionZoneTailCheck, m_probe) == 0x2d9, "MissionZone dsize must be 0x2d9");
}

// Binary VA: 0x737ef0
MissionZone::MissionZone(const char *className)
    : TriggerZone(className)
{
    g4_std::string::construct_from_cstr(
        reinterpret_cast<uint32_t *>(&m_mission),
        reinterpret_cast<char *>(&unk_1B15112));
    m_missionOid = -1;
    m_skipNextTriggerDialog = false;
}

// Binary VA: 0x7182f0 (D1) / 0x717f80 (D0) + -12 thunks (0x7182e0 / 0x717f70)
MissionZone::~MissionZone()
{
    g4_std::string::Destroy(&m_mission);
}

// [0] Binary VA: 0x71fb30 (kept intact in TU09)
void MissionZone::DeclareProperties()
{
    sub_71FB30(this);
}

// [1] Binary VA: 0x76fc50
void MissionZone::PostLoadProperties()
{
    int32_t oid = sub_5A5890(m_mission.data, 0x1A6EB70Au);
    m_missionOid = oid;
    if (oid >= 0 && static_cast<uint32_t>(oid) < static_cast<uint32_t>(dword_20D9980))
    {
        int32_t cat = *reinterpret_cast<int32_t *>(dword_20D9970 + 164 * oid + 8);
        if (cat >= 0 && static_cast<uint32_t>(cat) < static_cast<uint32_t>(dword_20D9A20))
        {
            uint32_t off = static_cast<uint32_t>(32 * cat);
            sub_C163A0(
                this,
                *reinterpret_cast<uint32_t *>(dword_20D9A10 + off + 16));
            if (*reinterpret_cast<uint32_t *>(dword_20D9A10 + off + 12) == 0)
                m_mapFlags |= 0x10u;
        }
    }
    m_mapIconCategory = 2;
    uint32_t len = *reinterpret_cast<uint32_t *>(m_mission.data - 12);
    g4_std::string::clear(reinterpret_cast<const void **>(&m_mission), 0, len, 0);
    sub_1939D80(reinterpret_cast<size_t **>(&m_mission), 0, 0);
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

// [26] Binary VA: 0x717d20
void MissionZone::disable()
{
    LevelObject::disable();
    if (m_isGPSEnabled)
        sub_7ACF50(GetGpsManager(), 1u);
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
        return *reinterpret_cast<uint8_t *>(dword_20D9970 + 164 * m_missionOid + 67) != 0;
    return false;
}

// [91] Binary VA: 0x745e00 + sec -460 thunk (0x745df0)
void MissionZone::OnMenuEvent(int32_t eventId, int32_t param)
{
    if (eventId != 13)
    {
        EnsureGlobalState20D3300();
        byte_20D3368 = g4_rw_020d62e4[4];

        bool missionStarted = false;
        if (param == 1)
        {
            sub_AB5090(0.0L, GetAudioManager());
            const int32_t missionId = GetMapIdx();
            if (sub_632470(static_cast<int>(reinterpret_cast<uintptr_t>(sub_655F30())), missionId) <= 0)
            {
                sub_73A240(reinterpret_cast<uint32_t *>(this), sub_8F0680());
                missionStarted = true;
            }
            else
            {
                const int32_t retryMissionId = GetMapIdx();
                auto *menuMgr = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_656420()));
                sub_7A0E90(menuMgr, retryMissionId, 0, static_cast<int>(reinterpret_cast<uintptr_t>(this)));
            }
        }
        else if (param == 9)
        {
            const int32_t missionId = GetMapIdx();
            char *screenName = *reinterpret_cast<char **>(static_cast<uintptr_t>(dword_20D92F0 + 128u));
            auto *menuMgr = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_656420()));
            sub_7A08C0(menuMgr, screenName, 1, missionId, -1, -1);
        }
        else if (param == 0)
        {
            sub_82E600(reinterpret_cast<uint32_t *>(GetHudManager()));
        }

        m_flag2B3 = false;
        if (unk_20D1869[0] != 0)
        {
            sub_51DED0(static_cast<int>(reinterpret_cast<uintptr_t>(GetSingleton20D5500())));
            if (missionStarted)
            {
                const int32_t missionTitleId =
                    *reinterpret_cast<int32_t *>(dword_20D9970 + 164 * GetMapIdx() + 12);
                auto *trackerObj = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_4EBBF0(0xCu, 1)));
                sub_63BDC0(trackerObj);
                sub_51DCA0(GetSingleton20D5500(), static_cast<int>(reinterpret_cast<uintptr_t>(trackerObj)));
                sub_630B40(static_cast<int>(reinterpret_cast<uintptr_t>(trackerObj)), missionTitleId);
            }
            else
            {
                sub_7B8F10(GetDialogManager(), -1, -1);
            }
        }
        else if (!missionStarted)
        {
            sub_7B8F10(GetDialogManager(), -1, -1);
        }
        m_skipNextTriggerDialog = false;
    }
    else
    {
        const int player = sub_8F0680();
        if (G4_VCALL<uint8_t>(player, 208) != 0)
        {
            sub_7B8F10(GetDialogManager(), -1, -1);
        }
        else
        {
            EnsureGlobalState20D3300();
            g4_rw_020d62e4[4] = byte_20D3368;
            byte_20D3368 = 1;

            const char *descText = "Invalid String";
            const char *titleText = "Invalid String";
            const char *categoryText = "Invalid String";

            if (m_missionOid >= 0 && static_cast<uint32_t>(m_missionOid) < static_cast<uint32_t>(dword_20D9980))
            {
                int32_t categoryStrId = -1;
                const auto *entry = reinterpret_cast<const uint32_t *>(dword_20D9970 + 164 * m_missionOid);
                const int32_t titleStrId = static_cast<int32_t>(entry[4]);
                const int32_t descStrId = static_cast<int32_t>(entry[3]);
                const int32_t categoryIdx = static_cast<int32_t>(entry[2]);
                if (categoryIdx >= 0 && static_cast<uint32_t>(categoryIdx) < static_cast<uint32_t>(dword_20D9A20))
                    categoryStrId = *reinterpret_cast<int32_t *>(dword_20D9A10 + 32 * categoryIdx + 8);
                auto *locMgr = *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(dword_20DDDC0 + 864u));
                descText = sub_AC5E50(locMgr, descStrId);
                titleText = sub_AC5E50(locMgr, titleStrId);
                categoryText = sub_AC5E50(locMgr, categoryStrId);
            }

            G4VectorRaw dialogParams = { nullptr, nullptr, nullptr };
            PushDialogParam(dialogParams, "missionID", static_cast<double>(GetMapIdx()));

            sub_7B8F10(GetDialogManager(), -1, -1);

            if (param == 14)
            {
                sub_AC4910(0.0L, GetAudioManager(), 4, 0.0f);
                sub_82A420(GetHudManager(), 1, 0);
                sub_82AAB0(GetHudManager());

                uint32_t emitterHandle[14] = {};
                constexpr int kMenuPauseFadeBits = 1028443341; // 0x3d4ccccd (0.05f)
                sub_AC4FE0(
                    reinterpret_cast<vox::EmitterHandle::Self *>(emitterHandle),
                    reinterpret_cast<const void *>(static_cast<uintptr_t>(GetAudioManager())),
                    reinterpret_cast<glf::Self *>(const_cast<char *>("menu_pause")),
                    kMenuPauseFadeBits);
                vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(emitterHandle));

                const int32_t missionId = GetMapIdx();
                char *screenName = *reinterpret_cast<char **>(static_cast<uintptr_t>(dword_20D92F0 + 200u));
                auto *menuMgr = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_656420()));
                sub_7A08C0(menuMgr, screenName, 1, missionId, -1, -1);
            }
            else
            {
                W3eZoneW3AsValueRaw iconValue;
                InitAsValueNumber(&iconValue, static_cast<double>(getMapIcon()));

                G4CowStringSlot categoryStr = { nullptr };
                G4CowStringSlot descStr = { nullptr };
                G4CowStringSlot titleStr = { nullptr };
                g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&categoryStr), const_cast<char *>(categoryText));
                g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&descStr), const_cast<char *>(descText));
                g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&titleStr), const_cast<char *>(titleText));

                sub_7E2D40(
                    GetDialogManager(),
                    reinterpret_cast<uint8_t *>(const_cast<char *>("MissionStartDialog")),
                    static_cast<int>(reinterpret_cast<uintptr_t>(&titleStr)),
                    static_cast<int>(reinterpret_cast<uintptr_t>(&descStr)),
                    static_cast<int>(reinterpret_cast<uintptr_t>(&categoryStr)),
                    1,
                    reinterpret_cast<gameswf::ASValue::Self *>(&iconValue),
                    static_cast<int>(reinterpret_cast<uintptr_t>(&dialogParams)),
                    0);

                g4_std::string::Destroy(&titleStr);
                g4_std::string::Destroy(&descStr);
                g4_std::string::Destroy(&categoryStr);
                gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&iconValue));

                sub_793820(GetMenuEventManager(), static_cast<menu::menuEventMgr::MenuEventHandler *>(this));
            }

            m_skipNextTriggerDialog = true;
            sub_7163C0(reinterpret_cast<int *>(&dialogParams));
        }
    }

    ResetPlayerInputAfterMenuEvent();
}

// [94] Binary VA: 0x73d480
bool MissionZone::Entered(LevelObject *obj)
{
    if (obj != reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(sub_8F0680())))
        return false;

    if (m_missionOid >= 0 && static_cast<uint32_t>(m_missionOid) < static_cast<uint32_t>(dword_20D9980))
        sub_64F5D0(static_cast<int>(reinterpret_cast<uintptr_t>(sub_655F30())), m_missionOid);
    return true;
}

// [95] Binary VA: 0x715050
bool MissionZone::Exited(LevelObject *obj)
{
    return obj == reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(sub_8F0680()));
}

// [97] Binary VA: 0x73fed0 (kept intact in TU09)
bool MissionZone::ShouldBeDisplayed() const
{
    return sub_73FED0(this) != 0;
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
