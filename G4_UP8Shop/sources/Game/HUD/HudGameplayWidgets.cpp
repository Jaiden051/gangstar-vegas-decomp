#include "Core/Utils/DecompTypes.h"
#include "Game/HUD/HudGameplayWidgets.h"

#include <cstdio>
#include <cstring>

extern "C" {
int32_t g4r_81fc80(int32_t g4p_a1);
int32_t g4r_81f550(int32_t g4p_a1);
int32_t g4r_81f080(int32_t g4p_a1);
int32_t g4r_81eff0(int32_t g4p_a1);
void g4r_822df0(int32_t g4p_a1);
int32_t g4r_81fb10(int32_t g4p_a1);
int32_t g4r_81ef80(int32_t g4p_a1);
int32_t g4r_81f3f0(uint32_t *g4p_a1, int32_t g4p_a2);
int32_t g4r_81f260(int32_t g4p_a1);
void g4r_82c060(int32_t g4p_a1, int32_t g4p_a2, int32_t g4p_a3);
int32_t g4r_82f080(int32_t g4p_a1, int32_t g4p_a2);
}

namespace {

inline int *GetPlayerProfileSingleton()
{
    if (byte_20D34B0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D34B0)) != 0)
    {
        sub_5B54D0(static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D34C0))); // G4_PTR32
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D34B0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5D43D0), &dword_20D34C0, &unk_20D1280);
    }
    return (byte_20D34C4 == 0) ? reinterpret_cast<int *>(&dword_20D34C0) : nullptr;
}

inline uint32_t *GetMenuManagerSingleton()
{
    if (byte_20D2D50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2D50)) != 0)
    {
        sub_7D7730(static_cast<int>(reinterpret_cast<uintptr_t>(&unk_20D2D60))); // G4_PTR32
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2D50));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_77E4C0), &unk_20D2D60, &unk_20D1280);
    }
    return (byte_20D2D64 == 0) ? reinterpret_cast<uint32_t *>(&unk_20D2D60) : nullptr;
}

} // namespace

// ============================================================================
// ArmorPack
// ============================================================================

void ArmorPack::VerifyLayout()
{
    static_assert(sizeof(ArmorPack) == 0x6c, "ArmorPack size mismatch");
    static_assert(alignof(ArmorPack) == 4, "ArmorPack align mismatch");
    static_assert(offsetof(ArmorPack, m_cachedQty) == 0x68, "m_cachedQty offset");
}

// Binary VA: 0x82be80
ArmorPack::ArmorPack(GraphicHUD *hud, const char *name)
    : HudElement(hud, name, true, nullptr, true, true)
    , m_cachedQty(-1)
{
}

// Binary VA: 0x81ef50 (D1) / 0x820af0 (D0)
ArmorPack::~ArmorPack() = default;

// Binary VA: 0x81fc80 (g4r_81fc80)
void ArmorPack::update(int dt)
{
    (void)dt;
    g4r_81fc80(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x81f550 (g4r_81f550)
void ArmorPack::updateFont()
{
    g4r_81f550(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x822670 (kept in TU12)
void ArmorPack::OnProcessTouchRelease(int touchId)
{
    (void)touchId;
    sub_822670(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// ============================================================================
// HealthPack
// ============================================================================

void HealthPack::VerifyLayout()
{
    static_assert(sizeof(HealthPack) == 0x6c, "HealthPack size mismatch");
    static_assert(alignof(HealthPack) == 4, "HealthPack align mismatch");
    static_assert(offsetof(HealthPack, m_cachedQty) == 0x68, "m_cachedQty offset");
}

// Binary VA: 0x82c7e0
HealthPack::HealthPack(GraphicHUD *hud, const char *name)
    : HudElement(hud, name, true, nullptr, true, true)
    , m_cachedQty(-1)
{
}

// Binary VA: 0x81eec0 (D1) / 0x820be0 (D0)
HealthPack::~HealthPack() = default;

// Binary VA: 0x81f080 (g4r_81f080)
void HealthPack::update(int dt)
{
    (void)dt;
    g4r_81f080(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x81eff0 (g4r_81eff0)
void HealthPack::updateFont()
{
    g4r_81eff0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x822df0 (g4r_822df0)
void HealthPack::OnProcessTouchRelease(int touchId)
{
    (void)touchId;
    g4r_822df0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// ============================================================================
// RepairKit
// ============================================================================

void RepairKit::VerifyLayout()
{
    static_assert(sizeof(RepairKit) == 0x6c, "RepairKit size mismatch");
    static_assert(alignof(RepairKit) == 4, "RepairKit align mismatch");
    static_assert(offsetof(RepairKit, m_cachedQty) == 0x68, "m_cachedQty offset");
}

// Binary VA: 0x82c860
RepairKit::RepairKit(GraphicHUD *hud, const char *name)
    : HudElement(hud, name, true, nullptr, true, true)
    , m_cachedQty(-1)
{
}

// Binary VA: 0x81ee90 (D1) / 0x820c30 (D0)
RepairKit::~RepairKit() = default;

// Binary VA: 0x81fb10 (g4r_81fb10)
void RepairKit::update(int dt)
{
    (void)dt;
    g4r_81fb10(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x81ef80 (g4r_81ef80)
void RepairKit::updateFont()
{
    g4r_81ef80(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x8221d0
void RepairKit::OnProcessTouchRelease(int touchId)
{
    (void)touchId;
    if (m_cachedQty <= 0)
    {
        int itemCount = sub_5B5830(GetPlayerProfileSingleton(), 8);
        char *menuName = *reinterpret_cast<char **>(static_cast<uintptr_t>(dword_20D92F0) + 32u);
        sub_7A08C0(GetMenuManagerSingleton(), menuName, 1, itemCount, 8, -1);
    }
    else
    {
        sub_5B5CF0(static_cast<unsigned int>(reinterpret_cast<uintptr_t>(GetPlayerProfileSingleton())), 8); // G4_PTR32
    }
}

// ============================================================================
// AttackButton
// ============================================================================

void AttackButton::VerifyLayout()
{
    static_assert(sizeof(AttackButton) == 0x7c, "AttackButton size mismatch");
    static_assert(alignof(AttackButton) == 4, "AttackButton align mismatch");
    static_assert(offsetof(AttackButton, m_maxHoldMs) == 0x74, "m_maxHoldMs offset");
    static_assert(offsetof(AttackButton, m_cachedWeapon) == 0x78, "m_cachedWeapon offset");
}

// Binary VA: 0x82bf00
AttackButton::AttackButton(GraphicHUD *hud, const char *name, EvVButton::ButtonType::Type buttonType, bool hasAlpha)
    : ProgressButton(hud, name, buttonType, hasAlpha)
    , m_maxHoldMs(400)
    , m_cachedWeapon(nullptr)
{
    Poke();
}

// Binary VA: 0x81f520 (D1) / 0x820c80 (D0)
AttackButton::~AttackButton() = default;

// Binary VA: 0x81f3f0 (g4r_81f3f0)
void AttackButton::update(int dt)
{
    g4r_81f3f0(reinterpret_cast<uint32_t *>(this), dt);
}

// Binary VA: 0x81f260 (g4r_81f260)
void AttackButton::Poke()
{
    g4r_81f260(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x81f390
void AttackButton::OnProcessTouchRelease(int touchId)
{
    if ((m_flags & (FLAG_VISIBLE | FLAG_USED)) == (FLAG_VISIBLE | FLAG_USED))
        sub_7FF990(static_cast<int>(reinterpret_cast<uintptr_t>(this)), 0); // G4_PTR32
    ProgressButton::OnProcessTouchRelease(touchId);
}

// ============================================================================
// FollowersHUD
// ============================================================================

void FollowersHUD::VerifyLayout()
{
    static_assert(sizeof(FollowersHUD) == 0x68, "FollowersHUD size mismatch");
    static_assert(alignof(FollowersHUD) == 4, "FollowersHUD align mismatch");
}

// Binary VA: 0x82c750
FollowersHUD::FollowersHUD(GraphicHUD *hud, const char *name)
    : HudElement(hud, name, false, nullptr, false, true)
{
    sub_801C50(
        static_cast<int>(reinterpret_cast<uintptr_t>(m_graphicHud)),
        static_cast<int>(reinterpret_cast<uintptr_t>(m_name)),
        1u,
        0); // G4_PTR32
}

// Binary VA: 0x81eef0 (D1) / 0x820b90 (D0)
FollowersHUD::~FollowersHUD() = default;

// Binary VA: 0x820cd0 (kept in TU12)
void FollowersHUD::update(int dt)
{
    (void)dt;
    sub_820CD0(reinterpret_cast<int *>(this));
}

// Binary VA: 0x821560 (kept in TU12)
void FollowersHUD::OnAttachObject(int index)
{
    sub_821560(static_cast<int>(reinterpret_cast<uintptr_t>(this)), index); // G4_PTR32
}

// Binary VA: 0x81e930
void FollowersHUD::OnDetachObject(int index)
{
    uint32_t ig = getIGraphicHud();
    if (ig != 0)
    {
        const uint32_t *entry = reinterpret_cast<const uint32_t *>(m_attachedObjects.m_start) + 2 * index;
        G4_VCALL<void>(ig, 40, "visible", 0, m_name, entry[1]);
    }
}

// ============================================================================
// DirectionIndicator::TargetInfo & DirectionIndicator
// ============================================================================

void DirectionIndicator::VerifyLayout()
{
    static_assert(sizeof(TargetInfo) == 0x18, "TargetInfo size mismatch");
    static_assert(alignof(TargetInfo) == 4, "TargetInfo align mismatch");
    static_assert(offsetof(TargetInfo, m_mcName) == 0x04, "m_mcName offset");
    static_assert(offsetof(TargetInfo, m_targetHandle) == 0x08, "m_targetHandle offset");
    static_assert(offsetof(TargetInfo, m_maxHealth) == 0x0c, "m_maxHealth offset");
    static_assert(offsetof(TargetInfo, m_field10) == 0x10, "m_field10 offset");
    static_assert(offsetof(TargetInfo, m_inRange) == 0x14, "m_inRange offset");
    static_assert(offsetof(TargetInfo, m_isFree) == 0x15, "m_isFree offset");

    static_assert(sizeof(DirectionIndicator) == 0x7c, "DirectionIndicator size mismatch");
    static_assert(alignof(DirectionIndicator) == 4, "DirectionIndicator align mismatch");
    static_assert(offsetof(DirectionIndicator, m_targets) == 0x68, "m_targets offset");
    static_assert(offsetof(DirectionIndicator, m_maxDistance) == 0x74, "m_maxDistance offset");
    static_assert(offsetof(DirectionIndicator, m_updateTimerMs) == 0x78, "m_updateTimerMs offset");
}

// Binary VA: 0x82d640
DirectionIndicator::TargetInfo::TargetInfo(const char *mcName)
    : m_mcName{nullptr}
    , m_targetHandle(0)
    , m_maxHealth(0.0f)
    , m_field10(0.0f)
    , m_inRange(false)
    , m_isFree(true)
{
    int allocTmp[3];
    g4_std::string::construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_mcName)),
        const_cast<char *>(mcName),
        static_cast<int>(reinterpret_cast<uintptr_t>(allocTmp))); // G4_PTR32
    sub_5F76C0(&m_targetHandle, 0);
}

// Binary VA: 0x82d5f0 (D1) / 0x82f020 (D0)
DirectionIndicator::TargetInfo::~TargetInfo()
{
    sub_5F76C0(&m_targetHandle, 0);
    g4_std::string::Destroy(&m_mcName);
}

// Binary VA: 0x82f8a0
DirectionIndicator::DirectionIndicator(GraphicHUD *hud, const char *name)
    : HudElement(hud, name, false, nullptr, false, true)
    , m_targets{nullptr, nullptr, nullptr}
    , m_maxDistance(100.0f)
    , m_updateTimerMs(0)
{
    sub_801C50(
        static_cast<int>(reinterpret_cast<uintptr_t>(m_graphicHud)),
        static_cast<int>(reinterpret_cast<uintptr_t>(name)),
        1u,
        0); // G4_PTR32

    char mcName[60];
    for (int i = 0; i < 20; ++i)
    {
        std::sprintf(mcName, "mc_objective_direction_%i", i);
        TargetInfo temp(mcName);
        TargetInfo *finish = reinterpret_cast<TargetInfo *>(m_targets.m_finish);
        if (finish == reinterpret_cast<TargetInfo *>(m_targets.m_endOfStorage))
        {
            sub_82F0F0(
                reinterpret_cast<int *>(&m_targets),
                static_cast<int>(reinterpret_cast<uintptr_t>(finish)),
                static_cast<int>(reinterpret_cast<uintptr_t>(&temp))); // G4_PTR32
        }
        else
        {
            if (finish != nullptr)
            {
                uint32_t *dst = reinterpret_cast<uint32_t *>(finish);
                dst[0] = *reinterpret_cast<const uint32_t *>(&temp);
                g4_std::string::construct_copy(dst + 1, &temp.m_mcName);
                dst[2] = 0;
                int handleNode = (temp.m_targetHandle != 0) ? static_cast<int>(temp.m_targetHandle + 12u) : 0;
                sub_5F76C0(dst + 2, handleNode);
                finish->m_maxHealth = temp.m_maxHealth;
                finish->m_field10 = temp.m_field10;
                finish->m_inRange = temp.m_inRange;
                finish->m_isFree = temp.m_isFree;
            }
            m_targets.m_finish = finish + 1;
        }

        uint32_t ig = getIGraphicHud();
        if (ig != 0)
            G4_VCALL<void>(ig, 40, "distanceDisplayed", 1065353216, mcName, 0);
    }

    uint32_t *locMgr = *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(dword_20DDDC0) + 864u);
    if (locMgr != nullptr)
    {
        const char *s = reinterpret_cast<const char *>(sub_AC5E50(locMgr, 12784));
        g4_std_compat::string_assign(
            static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D66B0)),
            const_cast<char *>(s),
            std::strlen(s)); // G4_PTR32
    }
}

// Binary VA: 0x81f1d0 (D1) / 0x829770 (D0)
DirectionIndicator::~DirectionIndicator()
{
    TargetInfo *begin = reinterpret_cast<TargetInfo *>(m_targets.m_start);
    TargetInfo *end = reinterpret_cast<TargetInfo *>(m_targets.m_finish);
    for (TargetInfo *it = begin; it != end; ++it)
        it->~TargetInfo();
    m_targets.m_finish = begin;
    if (begin != nullptr)
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(begin))); // G4_PTR32
}

// Binary VA: 0x82ef10
void DirectionIndicator::update(int dt)
{
    TargetInfo *begin = reinterpret_cast<TargetInfo *>(m_targets.m_start);
    TargetInfo *end = reinterpret_cast<TargetInfo *>(m_targets.m_finish);
    if (begin == end)
        return;

    for (TargetInfo *it = begin; it != end; ++it)
    {
        if (it->m_targetHandle != 0 && static_cast<int>(sub_BDEDA0(static_cast<int>(it->m_targetHandle) + 288)) > 0)
        {
            UpdateValues(dt, *it);
        }
        else if (!it->m_isFree)
        {
            it->m_isFree = true;
            sub_5F76C0(&it->m_targetHandle, 0);
            sub_801C50(
                static_cast<int>(reinterpret_cast<uintptr_t>(m_graphicHud)),
                static_cast<int>(reinterpret_cast<uintptr_t>(it->m_mcName.m_data)),
                0,
                0); // G4_PTR32
        }
    }

    m_updateTimerMs = (m_updateTimerMs + dt < 101) ? (m_updateTimerMs + dt) : 0;
}

// Binary VA: 0x82d9e0
void DirectionIndicator::OnAttachObject(int index)
{
    TargetInfo *begin = reinterpret_cast<TargetInfo *>(m_targets.m_start);
    TargetInfo *end = reinterpret_cast<TargetInfo *>(m_targets.m_finish);
    for (TargetInfo *it = begin; it != end; ++it)
    {
        if (it->m_targetHandle == 0)
        {
            LevelObject *obj = reinterpret_cast<LevelObject **>(m_attachedObjects.m_start)[2 * index];
            InitTargetInfo(*it, obj);
            return;
        }
    }
}

// Binary VA: 0x831460
void DirectionIndicator::OnDetachObject(int index)
{
    LevelObject *obj = reinterpret_cast<LevelObject **>(m_attachedObjects.m_start)[2 * index];
    FreeTarget(obj);
}

// Binary VA: 0x82c060 (g4r_82c060)
void DirectionIndicator::UpdateValues(int dt, TargetInfo &info)
{
    g4r_82c060(
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)),
        dt,
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(&info))); // G4_PTR32
}

// Binary VA: 0x82d6c0 (kept in TU12)
void DirectionIndicator::InitTargetInfo(TargetInfo &info, LevelObject *obj)
{
    sub_82D6C0(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)),
        static_cast<int>(reinterpret_cast<uintptr_t>(&info)),
        reinterpret_cast<uint32_t *>(obj)); // G4_PTR32
}

// Binary VA: 0x82f080 (g4r_82f080)
void DirectionIndicator::ResetTargetData(TargetInfo &info)
{
    g4r_82f080(
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)),
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(&info))); // G4_PTR32
}

// Binary VA: 0x82f810
void DirectionIndicator::FreeTarget(LevelObject *obj)
{
    const uint32_t objAddr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj)); // G4_PTR32
    TargetInfo *begin = reinterpret_cast<TargetInfo *>(m_targets.m_start);
    TargetInfo *end = reinterpret_cast<TargetInfo *>(m_targets.m_finish);
    for (TargetInfo *it = begin; it != end; ++it)
    {
        if (it->m_targetHandle == objAddr)
        {
            if (!it->m_isFree)
            {
                it->m_isFree = true;
                sub_5F76C0(&it->m_targetHandle, 0);
                sub_801C50(
                    static_cast<int>(reinterpret_cast<uintptr_t>(m_graphicHud)),
                    static_cast<int>(reinterpret_cast<uintptr_t>(it->m_mcName.m_data)),
                    0,
                    0); // G4_PTR32
            }
            return;
        }
    }
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205BFA8, _ZTV9ArmorPack, 8); // [ZTV] 0x205bfa8
G4_BIND_VTABLE(off_205C014, _ZTV9ArmorPack, 116); // [ZTV] 0x205c014
G4_BIND_VTABLE(off_205C028, _ZTV12AttackButton, 8); // [ZTV] 0x205c028
G4_BIND_VTABLE(off_205C094, _ZTV12AttackButton, 116); // [ZTV] 0x205c094
G4_BIND_VTABLE(off_205C0A8, _ZTV18DirectionIndicator, 8); // [ZTV] 0x205c0a8
G4_BIND_VTABLE(off_205C114, _ZTV18DirectionIndicator, 116); // [ZTV] 0x205c114
G4_BIND_VTABLE(off_205C128, _ZTVN18DirectionIndicator10TargetInfoE, 8); // [ZTV] 0x205c128
G4_BIND_VTABLE(off_205C248, _ZTV12FollowersHUD, 8); // [ZTV] 0x205c248
G4_BIND_VTABLE(off_205C2B4, _ZTV12FollowersHUD, 116); // [ZTV] 0x205c2b4
G4_BIND_VTABLE(off_205C2C8, _ZTV10HealthPack, 8); // [ZTV] 0x205c2c8
G4_BIND_VTABLE(off_205C334, _ZTV10HealthPack, 116); // [ZTV] 0x205c334
G4_BIND_VTABLE(off_205C348, _ZTV9RepairKit, 8); // [ZTV] 0x205c348
G4_BIND_VTABLE(off_205C3B4, _ZTV9RepairKit, 116); // [ZTV] 0x205c3b4
// Bound 13 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
