#include "Core/Utils/DecompTypes.h"
#include "Game/HUD/HudElement.h"

#include <cstring>

// Recovered bodies (sources/Recovered/recovered_gameplay.c)
extern "C" void g4r_80d500(void);
extern "C" void g4r_80edd0(void);

namespace {

struct AttachedObjectEntry {
    uint32_t handle;
    uint32_t nameStr;
};

struct DrivingArrowLayoutCheck : public HudElement {
    bool    m_arrowFlag;
    int32_t m_arrowDir;
};

int *getHudManagerForFeatureCheck()
{
    if (byte_20D4980 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980)) != 0)
    {
        sub_82DAB0(&dword_20D49A0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_835490), &dword_20D49A0, &unk_20D1280);
    }
    return (byte_20D49A8 == 0) ? reinterpret_cast<int *>(&dword_20D49A0) : nullptr;
}

} // namespace

void HudElement::VerifyLayout()
{
    static_assert(sizeof(G4Vector2i) == 8, "G4Vector2i size mismatch");
    static_assert(sizeof(G4VectorRaw) == 12, "G4VectorRaw size mismatch");
    static_assert(sizeof(AttachedObjectEntry) == 8, "AttachedObjectEntry size mismatch");
    static_assert(sizeof(HudElement) == 0x68, "HudElement size mismatch");
    static_assert(offsetof(HudElement, m_flags) == 0x08, "HudElement::m_flags offset mismatch");
    static_assert(offsetof(HudElement, m_graphicHud) == 0x0c, "HudElement::m_graphicHud offset mismatch");
    static_assert(offsetof(HudElement, m_autoUnhighlight) == 0x10, "HudElement::m_autoUnhighlight offset mismatch");
    static_assert(offsetof(HudElement, m_alpha) == 0x14, "HudElement::m_alpha offset mismatch");
    static_assert(offsetof(HudElement, m_name) == 0x18, "HudElement::m_name offset mismatch");
    static_assert(offsetof(HudElement, m_modeMask) == 0x38, "HudElement::m_modeMask offset mismatch");
    static_assert(offsetof(HudElement, m_autoShow) == 0x3c, "HudElement::m_autoShow offset mismatch");
    static_assert(offsetof(HudElement, m_attachedObjects) == 0x40, "HudElement::m_attachedObjects offset mismatch");
    static_assert(offsetof(HudElement, m_touchDurationMs) == 0x4c, "HudElement::m_touchDurationMs offset mismatch");
    static_assert(offsetof(HudElement, m_defaultPosX) == 0x50, "HudElement::m_defaultPosX offset mismatch");
    static_assert(offsetof(HudElement, m_defaultPosY) == 0x54, "HudElement::m_defaultPosY offset mismatch");
    static_assert(offsetof(HudElement, m_currentPosX) == 0x58, "HudElement::m_currentPosX offset mismatch");
    static_assert(offsetof(HudElement, m_currentPosY) == 0x5c, "HudElement::m_currentPosY offset mismatch");
    static_assert(offsetof(HudElement, m_featureId) == 0x60, "HudElement::m_featureId offset mismatch");
    static_assert(offsetof(HudElement, m_allowTouchWhenLocked) == 0x64, "HudElement::m_allowTouchWhenLocked offset mismatch");
    // Itanium non-POD tail-padding reuse guard (DrivingArrow packs bool at +0x65)
    static_assert(sizeof(DrivingArrowLayoutCheck) == 0x6c, "DrivingArrowLayoutCheck size mismatch");
    static_assert(offsetof(DrivingArrowLayoutCheck, m_arrowFlag) == 0x65, "HudElement tail-padding reuse broken");
    static_assert(offsetof(DrivingArrowLayoutCheck, m_arrowDir) == 0x68, "DrivingArrowLayoutCheck::m_arrowDir offset mismatch");
}

uint32_t HudElement::getIGraphicHud() const
{
    if (m_graphicHud == nullptr)
        return 0;
    return *reinterpret_cast<const uint32_t *>(reinterpret_cast<const uint8_t *>(m_graphicHud) + 4u); // G4_PTR32
}

// Binary VA: 0x7fc920 (and 0x7f60a0 constprop)
HudElement::HudElement(GraphicHUD *hud, const char *name, bool isTouchable,
                       const char *parentName, bool hasAlpha, bool autoUnhighlight)
    : IUpdatable()
    , ITouchable()
    , m_flags(FLAG_BIT08)
    , m_graphicHud(hud)
    , m_autoUnhighlight(autoUnhighlight)
    , m_alpha(0.3f)
    , m_name{}
    , m_modeMask(0)
    , m_autoShow(true)
    , m_attachedObjects{ nullptr, nullptr, nullptr }
    , m_touchDurationMs(0)
    , m_defaultPosX(0)
    , m_defaultPosY(0)
    , m_currentPosX(0)
    , m_currentPosY(0)
    , m_featureId(-1)
    , m_allowTouchWhenLocked(false)
{
    if (name != nullptr)
        std::strcpy(m_name, name);

    if (m_graphicHud != nullptr)
    {
        const void *parent = (parentName != nullptr) ? static_cast<const void *>(parentName)
                                                     : static_cast<const void *>(unk_1B15112);
        uint32_t iface = getIGraphicHud();
        if (iface != 0)
            G4_VCALL<void>(iface, 28, name, parent);

        iface = getIGraphicHud();
        if (isTouchable && iface != 0)
            G4_VCALL<void>(iface, 56, m_name, this, parentName);

        int32_t posX = -1;
        int32_t posY = -1;
        float posXf = -1.0f;
        float posYf = -1.0f;
        iface = getIGraphicHud();
        if (iface != 0)
        {
            posY = G4_VCALL<int>(iface, 76, "y", m_name, 0, 0);
            posYf = static_cast<float>(posY);
            iface = getIGraphicHud();
            if (iface != 0)
            {
                posX = G4_VCALL<int>(iface, 76, "x", m_name, 0, 0);
                posXf = static_cast<float>(posX);
            }
        }

        m_defaultPosX = posX;
        m_defaultPosY = posY;
        m_currentPosX = posX;
        m_currentPosY = posY;

        iface = getIGraphicHud();
        if (iface != 0)
            G4_VCALL<void>(iface, 52, posXf, posYf, m_name, 0);
    }

    if (hasAlpha)
        m_flags |= FLAG_HAS_ALPHA;
}

// Binary VA: 0x80d840 (D1) / 0x80da00 (D0)
HudElement::~HudElement()
{
    AttachedObjectEntry *begin = static_cast<AttachedObjectEntry *>(m_attachedObjects.m_start);
    AttachedObjectEntry *end = static_cast<AttachedObjectEntry *>(m_attachedObjects.m_finish);
    for (AttachedObjectEntry *it = begin; it != end; ++it)
    {
        g4_std::string::Destroy(&it->nameStr);
        sub_5F76C0(&it->handle, 0);
    }
    m_attachedObjects.m_finish = m_attachedObjects.m_start;
    if (m_attachedObjects.m_start != nullptr)
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(m_attachedObjects.m_start))); // G4_PTR32
}

// Binary VA: 0x818760
void HudElement::update(int /*dt*/)
{
}

// Binary VA: 0x7f3b30
void HudElement::Poke()
{
}

// Binary VA: 0x7f3b50
void HudElement::lock(bool locked)
{
    if (locked)
        m_flags |= FLAG_LOCKED;
    else
        m_flags &= ~FLAG_LOCKED;
}

// Binary VA: 0x7f3b40
void HudElement::Press()
{
}

// Binary VA: 0x8186b0
void HudElement::ResetPosition()
{
}

// Binary VA: 0x8186c0
void HudElement::CurrentModeChanged(uint32_t /*mode*/)
{
}

// Binary VA: 0x8186d0
bool HudElement::isVisible() const
{
    return (m_flags & FLAG_VISIBLE) != 0;
}

// Binary VA: 0x8186e0
bool HudElement::isBlinking() const
{
    return (m_flags & FLAG_BLINKING) != 0;
}

// Binary VA: 0x8186f0
bool HudElement::isLocked() const
{
    return (m_flags & FLAG_LOCKED) != 0;
}

// Binary VA: 0x818700
void HudElement::CheckShowOnHUDChange()
{
}

// Binary VA: 0x7fd5a0 (thunk -4: 0x7fd590)
void HudElement::processTouch(int touchId)
{
    if (std::strcmp(m_name, "btn_skip") != 0 && static_cast<uint8_t>(sub_62F450(0)) == 0)
        return;

    if (isLocked() && !m_allowTouchWhenLocked)
        return;

    if ((m_flags & FLAG_VISIBLE) != 0 && (m_flags & FLAG_USED) == 0)
        ShowHighlight();

    OnProcessTouch(touchId);

    if (isVisible())
        m_flags |= FLAG_USED;
}

// Binary VA: 0x7f6420 (thunk -4: 0x7f6410)
void HudElement::processTouchRelease(int touchId)
{
    if (std::strcmp(m_name, "btn_skip") != 0 && static_cast<uint8_t>(sub_62F450(0)) == 0)
        return;

    if (isLocked() && !m_allowTouchWhenLocked)
        return;

    OnProcessTouchRelease(touchId);
    m_flags &= ~FLAG_USED;

    if (!isUsed(touchId) && m_autoUnhighlight)
    {
        const char *targetName = GetTargetName();
        uint32_t iface = getIGraphicHud();
        if (iface != 0)
            G4_VCALL<void>(iface, 24, "released", 1, m_name, targetName);
    }
}

// Binary VA: 0x818720 (thunk -4: 0x818710)
bool HudElement::isUsed(int /*touchId*/) const
{
    return (m_flags & FLAG_USED) != 0;
}

// Binary VA: 0x818730
void HudElement::setUsed(bool used)
{
    if (used)
        m_flags |= FLAG_USED;
    else
        m_flags &= ~FLAG_USED;
}

// Binary VA: 0x818750
const char *HudElement::GetTargetNameDefault()
{
    return nullptr;
}

const char *HudElement::GetTargetName() const
{
    return GetTargetNameDefault();
}

// Binary VA: 0x818770
void HudElement::updateFont()
{
}

// Binary VA: 0x818780
void HudElement::OnProcessTouch(int /*touchId*/)
{
}

// Binary VA: 0x818790
void HudElement::OnProcessTouchRelease(int /*touchId*/)
{
}

// Binary VA: 0x8187a0
void HudElement::OnShow()
{
}

// Binary VA: 0x8187b0
void HudElement::OnHide()
{
}

// Binary VA: 0x8187c0
void HudElement::OnAttachObject(int /*index*/)
{
}

// Binary VA: 0x8187d0
void HudElement::OnDetachObject(int /*index*/)
{
}

// Binary VA: 0x8187e0
G4Vector2i HudElement::OnGetCurrentPosition(int x, int y) const
{
    return G4Vector2i{ x, y };
}

// Binary VA: 0x7fcb30
void HudElement::SetAlpha(float alpha)
{
    if ((m_flags & FLAG_HAS_ALPHA) != 0)
    {
        uint32_t iface = getIGraphicHud();
        if (iface != 0)
            G4_VCALL<void>(iface, 48, m_name, COERCE_INT(alpha), 0);
        m_alpha = alpha;
    }
}

// Binary VA: 0x7fcb80
void HudElement::blink(bool enable, bool force)
{
    if ((isVisible() || force) && enable)
        m_flags |= FLAG_BLINKING;
    else
        m_flags &= ~FLAG_BLINKING;
}

// Binary VA: 0x7fcbe0
void HudElement::hide()
{
    uint32_t iface = getIGraphicHud();
    if (iface != 0)
        G4_VCALL<void>(iface, 12, m_name, 0, 0);
    m_flags &= ~(FLAG_VISIBLE | FLAG_USED);
    OnHide();
}

// Binary VA: 0x7fcc60
void HudElement::show()
{
    m_flags |= FLAG_VISIBLE;
    if (*reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(sub_5BC940()) + 4u) != 0 && m_featureId != -1) // G4_PTR32
    {
        if (!IsFeatureEnabled())
            return;
    }

    uint32_t iface = getIGraphicHud();
    if (iface != 0)
        G4_VCALL<void>(iface, 12, m_name, 1, 0);
    OnShow();
}

// Binary VA: 0x7fd3d0
G4Vector2i HudElement::GetCurrentPosition(int x, int y) const
{
    return OnGetCurrentPosition(x, y);
}

// Binary VA: 0x7fd410
void HudElement::SetCurrentPosition(int x, int y)
{
    G4Vector2i pos = OnGetCurrentPosition(x, y);
    int32_t outX = 0;
    int32_t outY = 0;
    uint32_t iface = getIGraphicHud();
    if (iface != 0)
        G4_VCALL<void>(iface, 32, m_name, pos.x, pos.y, &outX, &outY, 1);

    m_currentPosX = outX;
    m_currentPosY = outY;

    iface = getIGraphicHud();
    if (iface != 0)
        G4_VCALL<void>(iface, 52, static_cast<float>(outX), static_cast<float>(outY), m_name, 0);
}

// Binary VA: 0x7fd4d0
void HudElement::ResetPositionToDefault()
{
    m_currentPosX = m_defaultPosX;
    m_currentPosY = m_defaultPosY;
    uint32_t iface = getIGraphicHud();
    if (iface != 0)
        G4_VCALL<void>(iface, 52, static_cast<float>(m_defaultPosX), static_cast<float>(m_defaultPosY), m_name, 0);
}

// Binary VA: 0x7fd530
void HudElement::ShowHighlight()
{
    const char *targetName = GetTargetName();
    uint32_t iface = getIGraphicHud();
    if (iface != 0)
        G4_VCALL<void>(iface, 24, "pressed", 1, m_name, targetName);
}

// Binary VA: 0x7fd660
void HudElement::HideHighlight()
{
    const char *targetName = GetTargetName();
    uint32_t iface = getIGraphicHud();
    if (iface != 0)
        G4_VCALL<void>(iface, 24, "released", 1, m_name, targetName);
}

// Binary VA: 0x7fd6c0
void HudElement::Blink()
{
    const char *targetName = GetTargetName();
    uint32_t iface = getIGraphicHud();
    if (iface != 0)
        G4_VCALL<void>(iface, 24, "emphasis", 1, m_name, targetName);
}

// Binary VA: 0x7fd720
void HudElement::SetFeatureId(int featureId)
{
    if (featureId < 0 || static_cast<uint32_t>(featureId) >= static_cast<uint32_t>(dword_20D9320))
        m_featureId = -1;
    else
        m_featureId = featureId;
}

// Binary VA: 0x7fd760
const char *HudElement::GetFeatureKey(bool alt) const
{
    const char *empty = reinterpret_cast<const char *>(unk_1B15112);
    if (m_featureId < 0 || static_cast<uint32_t>(m_featureId) >= static_cast<uint32_t>(dword_20D9320))
        return empty;

    uintptr_t entry = static_cast<uintptr_t>(dword_20D9310) + 20u * static_cast<uint32_t>(m_featureId); // G4_PTR32
    const char *key = *reinterpret_cast<const char *const *>(entry + (alt ? 12u : 8u));
    if (key == nullptr || std::strlen(key) != 1)
        return empty;
    return key;
}

// Binary VA: 0x7fd7f0
bool HudElement::IsFeatureEnabled() const
{
    if (m_featureId == -1)
        return true;

    int *hudMgr = getHudManagerForFeatureCheck();
    if (*(reinterpret_cast<uint8_t *>(hudMgr) + 74) != 0)
        return true;

    if (m_featureId < 0 || static_cast<uint32_t>(m_featureId) >= static_cast<uint32_t>(dword_20D9320))
        return false;

    return *reinterpret_cast<const uint8_t *>(
        static_cast<uintptr_t>(dword_20D9310) + 20u * static_cast<uint32_t>(m_featureId) + 16u) != 0; // G4_PTR32
}

// Binary VA: 0x7fd8e0
void HudElement::DBG_SetVisibilitySource(const void * /*str*/)
{
}

// Binary VA: 0x7fd8f0
const char *HudElement::DBG_GetVisibilitySource() const
{
    return nullptr;
}

// Binary VA: 0x80d500
void HudElement::DetachObject(LevelObject *obj)
{
    reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_80d500)(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj))); // G4_PTR32
}

// Binary VA: 0x80edd0
void HudElement::AttachObject(LevelObject *obj)
{
    reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_80edd0)(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj))); // G4_PTR32
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205AA08, _ZTV10HudElement, 8); // [ZTV] 0x205aa08
G4_BIND_VTABLE(off_205AA74, _ZTV10HudElement, 116); // [ZTV] 0x205aa74
// Bound 2 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
