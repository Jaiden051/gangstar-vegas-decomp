#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "Game/HUD/GraphicHUD.h"
#include <new>
#include "Game/HUD/HudElement.h"

#include <cstring>

// Recovered bodies (sources/Recovered/recovered_gameplay.c)
extern "C" void g4r_80d500(void *g4p_a1, void *g4p_a2);
extern "C" int32_t g4r_80edd0(void *g4p_a1, void *g4p_a2);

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
    return *reinterpret_cast<const uint32_t *>(reinterpret_cast<const uint8_t *>(m_graphicHud) + 4u);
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
        opDelete(m_attachedObjects.m_start);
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
    if (*(sub_5BC940() + 4u) != 0 && m_featureId != -1)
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

    const uint8_t *entry = dword_20D9310 + 20u * static_cast<uint32_t>(m_featureId);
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

    return *(dword_20D9310 + 20u * static_cast<uint32_t>(m_featureId) + 16u) != 0;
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
    g4r_80d500(this, obj);
}

// Binary VA: 0x80edd0
void HudElement::AttachObject(LevelObject *obj)
{
    g4r_80edd0(this, obj);
}


// ============================================================================
// Moved verbatim from TU11_SwfHudAndMinimap.cpp (Stage 1 Wave 2A Move)
// ============================================================================

// ----------------------------------------------------------------------------
// Function: nullsub_266  (binary VA: 0x7f3b38)
// Original: nullsub_266
// ----------------------------------------------------------------------------
void nullsub_266()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_267  (binary VA: 0x7f3b48)
// Original: nullsub_267
// ----------------------------------------------------------------------------
void nullsub_267()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_7F3B50  (binary VA: 0x7f3b50)
// Original: HudElement::lock(bool)
// ----------------------------------------------------------------------------
int sub_7F3B50(int a1, char a2)
{
  reinterpret_cast<HudElement *>(static_cast<uintptr_t>(a1))->HudElement::lock(a2 != 0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: nullsub_268  (binary VA: 0x7f4008)
// Original: nullsub_268
// ----------------------------------------------------------------------------
void nullsub_268()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_269  (binary VA: 0x7f4018)
// Original: nullsub_269
// ----------------------------------------------------------------------------
void nullsub_269()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_270  (binary VA: 0x7f4028)
// Original: nullsub_270
// ----------------------------------------------------------------------------
void nullsub_270()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_7F60A0  (binary VA: 0x7f60a0)
// Original: HudElement::HudElement(GraphicHUD*, const char*, bool, nullptr, bool, bool) [constprop]
// ----------------------------------------------------------------------------
char * sub_7F60A0(int a1, int a2, char *src, char a4, char a5, char *a6)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) HudElement(
      reinterpret_cast<GraphicHUD *>(static_cast<uintptr_t>(a2)),
      src,
      a4 != 0,
      nullptr,
      a5 != 0,
      (reinterpret_cast<uintptr_t>(a6) & 0xFFu) != 0);
  return nullptr;
}



// ============================================================================
// ----------------------------------------------------------------------------
// Function: sub_7F6410  (binary VA: 0x7f6410)
// Original: non-virtual thunk to HudElement::processTouchRelease(int)
// ----------------------------------------------------------------------------
int sub_7F6410(int a1, int a2)
{
  reinterpret_cast<HudElement *>(static_cast<uintptr_t>(a1) - 4u)->HudElement::processTouchRelease(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7F6420  (binary VA: 0x7f6420)
// Original: HudElement::processTouchRelease(int)
// ----------------------------------------------------------------------------
int sub_7F6420(int *a1, int a2)
{
  reinterpret_cast<HudElement *>(a1)->HudElement::processTouchRelease(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7F8910  (binary VA: 0x7f8910)
// Original: sub_7F8910
// ----------------------------------------------------------------------------
bool sub_7F8910()
{
  int *v0;
  int v1;
  bool result;

  if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
  {
    sub_82DAB0(&dword_20D49A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
    __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
  }
  v0 = nullptr;
  if ( byte_20D49A8 == 0 )
    v0 = (int *)(&dword_20D49A0);
  v1 = *(uint32_t *)(v0[3] + 112);
  result = false;
  if ( v1 != 0 )
    return (*(uint8_t *)(v1 + 58) & 0x20) != 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FC920  (binary VA: 0x7fc920)
// Original: HudElement::HudElement(GraphicHUD*, const char*, bool, const char*, bool, bool)
// ----------------------------------------------------------------------------
char * sub_7FC920(int a1, int a2, char *src, char a4, void *a5, char a6, char *a7)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) HudElement(
      reinterpret_cast<GraphicHUD *>(static_cast<uintptr_t>(a2)),
      src,
      a4 != 0,
      reinterpret_cast<const char *>(a5),
      a6 != 0,
      (reinterpret_cast<uintptr_t>(a7) & 0xFFu) != 0);
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: sub_7FCB30  (binary VA: 0x7fcb30)
// Original: HudElement::SetAlpha(float)
// ----------------------------------------------------------------------------
void sub_7FCB30(int a1, int a2)
{
  reinterpret_cast<HudElement *>(static_cast<uintptr_t>(a1))->HudElement::SetAlpha(COERCE_FLOAT(a2));
}

// ----------------------------------------------------------------------------
// Function: sub_7FCB80  (binary VA: 0x7fcb80)
// Original: HudElement::blink(bool, bool)
// ----------------------------------------------------------------------------
int sub_7FCB80(uint32_t *a1, uint8_t a2, uint8_t a3)
{
  reinterpret_cast<HudElement *>(a1)->HudElement::blink(a2 != 0, a3 != 0);
  return a2;
}

// ----------------------------------------------------------------------------
// Function: sub_7FCBE0  (binary VA: 0x7fcbe0)
// Original: HudElement::hide()
// ----------------------------------------------------------------------------
int sub_7FCBE0(int *a1)
{
  reinterpret_cast<HudElement *>(a1)->HudElement::hide();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7FCC60  (binary VA: 0x7fcc60)
// Original: HudElement::show()
// ----------------------------------------------------------------------------
unsigned int sub_7FCC60(uint32_t *a1)
{
  reinterpret_cast<HudElement *>(a1)->HudElement::show();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7FD3D0  (binary VA: 0x7fd3d0)
// Original: HudElement::GetCurrentPosition(int, int) const
// ----------------------------------------------------------------------------
int sub_7FD3D0(int a1, int a2, int a3, int a4)
{
  G4Vector2i pos = reinterpret_cast<const HudElement *>(static_cast<uintptr_t>(a2))->HudElement::GetCurrentPosition(a3, a4);
  std::memcpy(reinterpret_cast<void *>(static_cast<uintptr_t>(a1)), &pos, sizeof(pos));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7FD410  (binary VA: 0x7fd410)
// Original: HudElement::SetCurrentPosition(int, int)
// ----------------------------------------------------------------------------
int sub_7FD410(uint32_t *a1, int a2, int a3)
{
  reinterpret_cast<HudElement *>(a1)->HudElement::SetCurrentPosition(a2, a3);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7FD4D0  (binary VA: 0x7fd4d0)
// Original: HudElement::ResetPositionToDefault()
// ----------------------------------------------------------------------------
int sub_7FD4D0(uint32_t *a1)
{
  reinterpret_cast<HudElement *>(a1)->HudElement::ResetPositionToDefault();
  return static_cast<int>(reinterpret_cast<uintptr_t>(a1));
}

// ----------------------------------------------------------------------------
// Function: sub_7FD530  (binary VA: 0x7fd530)
// Original: HudElement::ShowHighlight()
// ----------------------------------------------------------------------------
int sub_7FD530(uint32_t *a1)
{
  reinterpret_cast<HudElement *>(a1)->HudElement::ShowHighlight();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7FD590  (binary VA: 0x7fd590)
// Original: non-virtual thunk to HudElement::processTouch(int)
// ----------------------------------------------------------------------------
int sub_7FD590(int a1, int a2)
{
  reinterpret_cast<HudElement *>(static_cast<uintptr_t>(a1) - 4u)->HudElement::processTouch(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7FD5A0  (binary VA: 0x7fd5a0)
// Original: HudElement::processTouch(int)
// ----------------------------------------------------------------------------
int sub_7FD5A0(uint32_t *a1, int a2)
{
  reinterpret_cast<HudElement *>(a1)->HudElement::processTouch(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7FD660  (binary VA: 0x7fd660)
// Original: HudElement::HideHighlight()
// ----------------------------------------------------------------------------
int sub_7FD660(uint32_t *a1)
{
  reinterpret_cast<HudElement *>(a1)->HudElement::HideHighlight();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7FD6C0  (binary VA: 0x7fd6c0)
// Original: HudElement::Blink()
// ----------------------------------------------------------------------------
int sub_7FD6C0(uint32_t *a1)
{
  reinterpret_cast<HudElement *>(a1)->HudElement::Blink();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7FD720  (binary VA: 0x7fd720)
// Original: HudElement::SetFeatureId(int)
// ----------------------------------------------------------------------------
int sub_7FD720(int a1, int a2)
{
  reinterpret_cast<HudElement *>(static_cast<uintptr_t>(a1))->HudElement::SetFeatureId(a2);
  return *reinterpret_cast<int *>(static_cast<uintptr_t>(a1) + 96u);
}

// ----------------------------------------------------------------------------
// Function: sub_7FD760  (binary VA: 0x7fd760)
// Original: HudElement::GetFeatureKey(bool) const
// ----------------------------------------------------------------------------
const char * sub_7FD760(int a1, char a2)
{
  return reinterpret_cast<const HudElement *>(static_cast<uintptr_t>(a1))->HudElement::GetFeatureKey(a2 != 0);
}

// ----------------------------------------------------------------------------
// Function: sub_7FD7F0  (binary VA: 0x7fd7f0)
// Original: HudElement::IsFeatureEnabled() const
// ----------------------------------------------------------------------------
int sub_7FD7F0(int a1)
{
  return reinterpret_cast<const HudElement *>(static_cast<uintptr_t>(a1))->HudElement::IsFeatureEnabled() ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7FD8E0  (binary VA: 0x7fd8e0)
// Original: HudElement::DBG_SetVisibilitySource(const std::string&)
// ----------------------------------------------------------------------------
void sub_7FD8E0()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_271  (binary VA: 0x7fd908)
// Original: nullsub_271
// ----------------------------------------------------------------------------
void nullsub_271()
{
  ;
}



// ============================================================================
// ----------------------------------------------------------------------------
// Function: sub_80D500  (binary VA: 0x80d500)
// Original: HudElement::DetachObject(LevelObject*)
// ----------------------------------------------------------------------------
void sub_80D500(uint32_t *a1, int a2)
{
  reinterpret_cast<HudElement *>(a1)->HudElement::DetachObject(
      reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(a2)));
}

// Address:   0x80d840 (size: 176 bytes)
// Symbol:    sub_80D840
// Demangled: HudElement::~HudElement() [D1]
// ============================================================================
int (**sub_80D840(uint32_t *a1))(int)
{
  reinterpret_cast<HudElement *>(a1)->HudElement::~HudElement();
  return nullptr;
}


// ============================================================================
// ----------------------------------------------------------------------------
// Function: sub_80DA00  (binary VA: 0x80da00)
// Original: HudElement::~HudElement() [D0]
// ----------------------------------------------------------------------------
void sub_80DA00(uint32_t *a1)
{
  reinterpret_cast<HudElement *>(a1)->HudElement::~HudElement();
  opDelete(a1);
}



// ============================================================================
// ----------------------------------------------------------------------------
// Function: sub_80ED10  (binary VA: 0x80ed10)
// Original: sub_80ED10
// ----------------------------------------------------------------------------
char * sub_80ED10(int a1)
{
  char *v1;
  char *result;
  char *v3;
  int v4;
  int v5;
  char *v6;

  v1 = *(char **)(a1 + 64);
  result = *(char **)(a1 + 68);
  while ( v1 != result )
  {
    if ( *(uint32_t *)v1 != 0 )
    {
      v1 += 8;
    }
    else
    {
      v3 = v1 + 8;
      if ( v1 + 8 != result )
      {
        v4 = (result - v3) >> 3;
        if ( v4 > 0 )
        {
          do
          {
            v5 = *(uint32_t *)v3 + 12;
            if ( *(uint32_t *)v3 == 0 )
              v5 = 0;
            sub_5F76C0((uint32_t *)v3 - 2, v5);
            g4_std::string::assign_str(v3 - 4, v3 + 4);
            --v4;
            v3 += 8;
          }
          while ( v4 != 0 );
          result = *(char **)(a1 + 68);
        }
      }
      v6 = result - 8;
      *(uint32_t *)(a1 + 68) = (uint32_t)(uintptr_t)(result - 8);
      g4_std::string::Destroy(result - 4);
      sub_5F76C0(v6, 0);
      result = *(char **)(a1 + 68);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_80EDD0  (binary VA: 0x80edd0)
// Original: HudElement::AttachObject(LevelObject*)
// ----------------------------------------------------------------------------
int sub_80EDD0(uint32_t *a1, int a2)
{
  reinterpret_cast<HudElement *>(a1)->HudElement::AttachObject(
      reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(a2)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: nullsub_274  (binary VA: 0x8186b8)
// Original: nullsub_274
// ----------------------------------------------------------------------------
void nullsub_274()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_275  (binary VA: 0x8186c8)
// Original: nullsub_275
// ----------------------------------------------------------------------------
void nullsub_275()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_8186D0  (binary VA: 0x8186d0)
// Original: HudElement::isVisible() const
// ----------------------------------------------------------------------------
int sub_8186D0(int a1)
{
  return reinterpret_cast<const HudElement *>(static_cast<uintptr_t>(a1))->HudElement::isVisible() ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_8186E0  (binary VA: 0x8186e0)
// Original: HudElement::isBlinking() const
// ----------------------------------------------------------------------------
bool sub_8186E0(int a1)
{
  return reinterpret_cast<const HudElement *>(static_cast<uintptr_t>(a1))->HudElement::isBlinking();
}

// ----------------------------------------------------------------------------
// Function: sub_8186F0  (binary VA: 0x8186f0)
// Original: HudElement::isLocked() const
// ----------------------------------------------------------------------------
bool sub_8186F0(int a1)
{
  return reinterpret_cast<const HudElement *>(static_cast<uintptr_t>(a1))->HudElement::isLocked();
}

// ----------------------------------------------------------------------------
// Function: nullsub_276  (binary VA: 0x818708)
// Original: nullsub_276
// ----------------------------------------------------------------------------
void nullsub_276()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_818710  (binary VA: 0x818710)
// Original: non-virtual thunk to HudElement::isUsed(int) const
// ----------------------------------------------------------------------------
int sub_818710(int a1)
{
  return reinterpret_cast<const HudElement *>(static_cast<uintptr_t>(a1) - 4u)->HudElement::isUsed(0) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_818720  (binary VA: 0x818720)
// Original: HudElement::isUsed(int) const
// ----------------------------------------------------------------------------
bool sub_818720(int a1)
{
  return reinterpret_cast<const HudElement *>(static_cast<uintptr_t>(a1))->HudElement::isUsed(0);
}

// ----------------------------------------------------------------------------
// Function: sub_818730  (binary VA: 0x818730)
// Original: HudElement::setUsed(bool)
// ----------------------------------------------------------------------------
int sub_818730(int a1, char a2)
{
  reinterpret_cast<HudElement *>(static_cast<uintptr_t>(a1))->HudElement::setUsed(a2 != 0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_818750  (binary VA: 0x818750)
// Original: HudElement::GetTargetName() const
// ----------------------------------------------------------------------------
int sub_818750()
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(HudElement::GetTargetNameDefault()));
}

// ----------------------------------------------------------------------------
// Function: nullsub_277  (binary VA: 0x818768)
// Original: nullsub_277
// ----------------------------------------------------------------------------
void nullsub_277()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_278  (binary VA: 0x818778)
// Original: nullsub_278
// ----------------------------------------------------------------------------
void nullsub_278()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_279  (binary VA: 0x818788)
// Original: nullsub_279
// ----------------------------------------------------------------------------
void nullsub_279()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_280  (binary VA: 0x818798)
// Original: nullsub_280
// ----------------------------------------------------------------------------
void nullsub_280()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_281  (binary VA: 0x8187a8)
// Original: nullsub_281
// ----------------------------------------------------------------------------
void nullsub_281()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_282  (binary VA: 0x8187b8)
// Original: nullsub_282
// ----------------------------------------------------------------------------
void nullsub_282()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_283  (binary VA: 0x8187c8)
// Original: nullsub_283
// ----------------------------------------------------------------------------
void nullsub_283()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_284  (binary VA: 0x8187d8)
// Original: nullsub_284
// ----------------------------------------------------------------------------
void nullsub_284()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_8187E0  (binary VA: 0x8187e0)
// Original: HudElement::OnGetCurrentPosition(int, int) const
// ----------------------------------------------------------------------------
uint32_t * sub_8187E0(uint32_t *a1, int a2, int a3, int a4)
{
  G4Vector2i pos = reinterpret_cast<const HudElement *>(static_cast<uintptr_t>(a2))->HudElement::OnGetCurrentPosition(a3, a4);
  std::memcpy(a1, &pos, sizeof(pos));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_pair_Gangstar_Handle_Lev_496130::erase  (binary VA: 0x81a7d0)
// Original: std::vector<std::pair<Gangstar::Handle<LevelObject,false>,std::string>,GameAllocator<std::pair<Gangstar::Handle<LevelObject,false>,std::string>>>::erase
// ----------------------------------------------------------------------------
uint32_t * g4_std::vector_pair_Gangstar_Handle_Lev_496130::erase(uint32_t *a1, int a2, int a3)
{
  uint32_t *v3;
  int v4;
  int v5;
  int v6;
  uint32_t *v7;

  v3 = (uint32_t *)(a3 + 8);
  v4 = *(uint32_t *)(a2 + 4);
  if ( v4 != a3 + 8 )
  {
    v5 = (v4 - (int)(uintptr_t)(v3)) >> 3;
    if ( v5 > 0 )
    {
      do
      {
        v6 = *v3 + 12;
        if ( *v3 == 0 )
          v6 = 0;
        sub_5F76C0(v3 - 2, v6);
        g4_std::string::assign_str(v3 - 1, v3 + 1);
        --v5;
        v3 += 2;
      }
      while ( v5 != 0 );
      v4 = *(uint32_t *)(a2 + 4);
    }
  }
  v7 = (uint32_t *)(v4 - 8);
  *(uint32_t *)(a2 + 4) = v4 - 8;
  g4_std::string::Destroy(v4 - 4);
  sub_5F76C0(v7, 0);
  *a1 = a3;
  return a1;
}



// ============================================================================
// ----------------------------------------------------------------------------
// Function: g4_std::vector_pair_Gangstar_Handle_Lev_496130::M_insert_aux  (binary VA: 0x81aa70)
// Original: std::vector<std::pair<Gangstar::Handle<LevelObject,false>,std::string>,GameAllocator<std::pair<Gangstar::Handle<LevelObject,false>,std::string>>>::_M_insert_aux
// ----------------------------------------------------------------------------
void g4_std::vector_pair_Gangstar_Handle_Lev_496130::M_insert_aux(int *a1, uint32_t *a2, uint32_t *a3)
{
  uint32_t *v3;
  uint32_t *v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int i;
  int v11;
  int v12;
  int v13;
  int v14;
  char *v15;
  unsigned int v16;
  int v17;
  int v18;
  uint32_t *v19;
  uint32_t *v20;
  int v21;
  int *v22;
  uint32_t *v23;
  uint32_t *v24;
  int v25;
  int v26;
  int v27;
  unsigned int v28;
  uint32_t *v29;
  union { int v30; int v31; uint32_t *v32; };
  size_t v33;
  uint32_t *v34;
  uint32_t *v35;
  int v36;
  alignas(16) int v37;
  alignas(4) uint8_t v38[24];

  v3 = a2;
  v4 = (uint32_t *)a1[1];
  if ( v4 != (uint32_t *)a1[2] )
  {
    v5 = 0;
    if ( v4 != nullptr )
    {
      v6 = *(v4 - 2);
      *v4 = 0;
      if ( v6 != 0 )
        v5 = v6 + 12;
      sub_5F76C0(v4, v5);
      g4_std::string::construct_copy(v4 + 1, v4 - 1);
      v5 = a1[1];
    }
    v37 = 0;
    a1[1] = v5 + 8;
    v7 = 0;
    if ( *a3 != 0 )
      v7 = *a3 + 12;
    sub_5F76C0(&v37, v7);
    g4_std::string::construct_copy(v38, a3 + 1);
    v36 = a1[1];
    v8 = (v36 - 16 - (int)(uintptr_t)(a2)) >> 3;
    if ( v8 > 0 )
    {
      v9 = v36 - 8;
      for ( i = v36 - 24; ; i = v36 - 24 )
      {
        v11 = v9 - 8;
        v12 = *(uint32_t *)(i + v9 - 8 - v36 + 16);
        v30 = v9;
        v13 = v12 + 12;
        if ( v12 == 0 )
          v13 = 0;
        sub_5F76C0((uint32_t *)(v9 - 8), v13);
        g4_std::string::assign_str(v30 - 4, v30 - 12);
        if ( --v8 == 0 )
          break;
        v9 = v11;
      }
    }
    v14 = 0;
    if ( v37 != 0 )
      v14 = v37 + 12;
    sub_5F76C0(a2, v14);
    g4_std::string::assign_str(a2 + 1, v38);
    g4_std::string::Destroy(v38);
    sub_5F76C0(&v37, 0);
    return;
  }
  v15 = (char *)*a1;
  v16 = ((int)(uintptr_t)(v4) - *a1) >> 3;
  if ( v16 != 0 )
  {
    v28 = 2 * v16;
    if ( v16 > 2 * v16 || v28 > 0x1FFFFFFF )
    {
      v33 = 0xFFFFFFFE;
      v17 = ((char *)a2 - v15) >> 3;
    }
    else
    {
      v17 = ((char *)a2 - v15) >> 3;
      v33 = 4 * v16;
      if ( v28 == 0 )
      {
        v34 = nullptr;
        v19 = (uint32_t *)&byte_8;
        v18 = 0;
        goto LABEL_20;
      }
    }
  }
  else
  {
    v33 = 2;
    v17 = ((char *)a2 - v15) >> 3;
  }
  v31 = v17;
  v18 = sub_4EB830(v33 * 4);
  v34 = (uint32_t *)v18;
  v19 = (uint32_t *)(v18 + 8);
  v17 = v31;
LABEL_20:
  v20 = (uint32_t *)(v18 + 8 * v17);
  if ( v20 != nullptr )
  {
    *v20 = 0;
    v32 = v20;
    v21 = 0;
    if ( *a3 != 0 )
      v21 = *a3 + 12;
    sub_5F76C0(v20, v21);
    g4_std::string::construct_copy(v32 + 1, a3 + 1);
  }
  v22 = a1;
  if ( (uint32_t *)*a1 != a2 )
  {
    v23 = v34;
    v24 = (uint32_t *)*a1;
    do
    {
      if ( v23 != nullptr )
      {
        *v23 = 0;
        v25 = *v24 + 12;
        if ( *v24 == 0 )
          v25 = 0;
        sub_5F76C0(v23, v25);
        g4_std::string::construct_copy(v23 + 1, v24 + 1);
      }
      v24 += 2;
      v23 += 2;
    }
    while ( v24 != a2 );
    v3 = a2;
    v19 = v23 + 2;
    v22 = a1;
  }
  v35 = (uint32_t *)v22[1];
  if ( v35 != a2 )
  {
    do
    {
      if ( v19 != nullptr )
      {
        *v19 = 0;
        v26 = *v3 + 12;
        if ( *v3 == 0 )
          v26 = 0;
        sub_5F76C0(v19, v26);
        g4_std::string::construct_copy(v19 + 1, v3 + 1);
      }
      v3 += 2;
      v19 += 2;
    }
    while ( v35 != v3 );
    v35 = (uint32_t *)a1[1];
  }
  v27 = *a1;
  if ( (uint32_t *)*a1 != v35 )
  {
    do
    {
      g4_std::string::Destroy(v27 + 4);
      v29 = (uint32_t *)v27;
      v27 += 8;
      sub_5F76C0(v29, 0);
    }
    while ( v35 != (uint32_t *)v27 );
    v27 = *a1;
  }
  if ( v27 != 0 )
    sub_4EB870(v27);
  a1[1] = (int)(uintptr_t)(v19);
  *a1 = (int)(uintptr_t)(v34);
  a1[2] = (int)(uintptr_t)(&v34[v33]);
}

// ----------------------------------------------------------------------------
// Function: g4_std::map_int_int_f837c9::Destroy  (binary VA: 0x81bf70)
// Original: std::map<int,int>::~map
// ----------------------------------------------------------------------------
void g4_std::map_int_int_f837c9::Destroy(std::map<int,int> *self)
{
  g4_std::Rb_tree_int_pair_int_const_int_S_bf339a::M_erase(
    self,
    *((uint32_t **)self + 2));
}


// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205AA08, _ZTV10HudElement, 8); // [ZTV] 0x205aa08
G4_BIND_VTABLE(off_205AA74, _ZTV10HudElement, 116); // [ZTV] 0x205aa74
// Bound 2 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
