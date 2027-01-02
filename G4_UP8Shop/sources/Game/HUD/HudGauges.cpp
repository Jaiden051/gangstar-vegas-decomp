#include "Core/Utils/DecompTypes.h"
#include "Core/Utils/G4SecureInt32.h"
#include "GlfLegacyDecls.h"
#include "Game/HUD/GraphicHUD.h"
#include "Game/HUD/HudGauges.h"

#include <new>

namespace {

constexpr int32_t kLowHealthBlinkThreshold = 24;

inline IGraphicHUD *AsGraphicHud(uint32_t rawHud)
{
    return reinterpret_cast<IGraphicHUD *>(static_cast<uintptr_t>(rawHud));
}

inline uint8_t *GetPlayerCharacter()
{
    return reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(sub_8F0680())); // G4_PTR32
}

inline int32_t ReadSecureInt(const uint8_t *fieldPtr)
{
    return reinterpret_cast<const G4SecureInt32 *>(fieldPtr)->GetRawValue();
}

inline int32_t GetArmorPercent(const uint8_t *player)
{
    const int32_t currentArmor = ReadSecureInt(player + 1852);
    const int32_t maxArmor = ReadSecureInt(player + 1860);
    return (100 * currentArmor) / maxArmor;
}

inline int GetLevelProgressionManager()
{
    if (byte_20D3C30 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3C30)) != 0)
    {
        sub_630BF0(&dword_20D3C40);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3C30));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_6467F0), &dword_20D3C40, &unk_20D1280);
    }
    return (byte_20D3C44 == 0)
        ? static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D3C40)) // G4_PTR32
        : 0;
}

} // namespace

// ============================================================================
// HealthBar
// ============================================================================

void HealthBar::VerifyLayout()
{
    static_assert(sizeof(HealthBar) == 0x74, "HealthBar size mismatch");
    static_assert(offsetof(HealthBar, m_isLowHealthBlinking) == 0x71, "HealthBar tail-padding reuse broken");
}

// Binary VA: 0x7fc7a0
HealthBar::HealthBar(GraphicHUD *hud, const char *name)
    : Gauge(hud, name)
    , m_isLowHealthBlinking(false)
{
}

// Binary VA: 0x80de10 (D1) / 0x80db10 (D0)
HealthBar::~HealthBar()
{
}

// Binary VA: 0x7f96b0
void HealthBar::update(int dt)
{
    if (!m_isLowHealthBlinking)
        Gauge::update(dt);
}

// Binary VA: 0x7f7620
void HealthBar::Poke()
{
    uint8_t *player = GetPlayerCharacter();
    if (player == nullptr)
        return;

    const int32_t currentHealth = ReadSecureInt(player + 288);
    const int32_t maxHealth = ReadSecureInt(player + 280);
    int32_t healthPercent = (100 * currentHealth) / maxHealth;
    if (healthPercent > 100)
        healthPercent = 100;
    if (healthPercent < 0)
        healthPercent = 0;

    if (IGraphicHUD *ig = AsGraphicHud(getIGraphicHud()))
        ig->SetValue("value", static_cast<float>(healthPercent), m_name, "Bar_mc.Indicator_mc");

    float blinkState = 1.0f;
    if (healthPercent > kLowHealthBlinkThreshold)
    {
        Gauge::Poke();
        m_isLowHealthBlinking = false;
        blinkState = 0.0f;
    }
    else
    {
        m_isLowHealthBlinking = true;
    }

    if (IGraphicHUD *ig = AsGraphicHud(getIGraphicHud()))
        ig->SetValue("blink", blinkState, m_name, "Bar_mc.Indicator_mc");
}

// ============================================================================
// ArmorBar
// ============================================================================

void ArmorBar::VerifyLayout()
{
    static_assert(sizeof(ArmorBar) == 0x74, "ArmorBar size mismatch");
}

// Binary VA: 0x7fc820
ArmorBar::ArmorBar(GraphicHUD *hud, const char *name)
    : Gauge(hud, name)
{
}

// Binary VA: 0x80dde0 (D1) / 0x80de90 (D0)
ArmorBar::~ArmorBar()
{
}

// Binary VA: 0x7f8190
void ArmorBar::update(int dt)
{
    Gauge::update(dt);
}

// Binary VA: 0x7fcf90
void ArmorBar::Poke()
{
    uint8_t *player = GetPlayerCharacter();
    if (player == nullptr)
        return;

    const int32_t armorPercent = GetArmorPercent(player);
    if (armorPercent <= 0)
    {
        if (isVisible())
            hide();
        return;
    }

    const float clampedPercent = (armorPercent > 100) ? 100.0f : static_cast<float>(armorPercent);
    if (!isVisible())
        show();

    Gauge::Poke();

    if (IGraphicHUD *ig = AsGraphicHud(getIGraphicHud()))
    {
        ig->SetValue("value", clampedPercent, m_name, "Bar_mc.Indicator_mc_glow");
        if (IGraphicHUD *ig2 = AsGraphicHud(getIGraphicHud()))
        {
            ig2->SetValue("visible", 1.0f, m_name, "Bar_mc.Indicator_mc_glow");
            if (IGraphicHUD *ig3 = AsGraphicHud(getIGraphicHud()))
                ig3->SetValue("value", clampedPercent, m_name, "Bar_mc.Indicator_mc");
        }
    }
}

// Binary VA: 0x7f8810
void ArmorBar::OnShow()
{
    uint8_t *player = GetPlayerCharacter();
    if (player == nullptr)
        return;

    if (GetArmorPercent(player) <= 0 && isVisible())
    {
        hide();
    }
    else
    {
        Poke();
    }
}

// ============================================================================
// RespectBar
// ============================================================================

void RespectBar::VerifyLayout()
{
    static_assert(sizeof(RespectBar) == 0x74, "RespectBar size mismatch");
}

// Binary VA: 0x7fc8a0
RespectBar::RespectBar(GraphicHUD *hud, const char *name)
    : Gauge(hud, name)
{
}

// Binary VA: 0x80ddb0 (D1) / 0x80de40 (D0)
RespectBar::~RespectBar()
{
}

// Binary VA: 0x7f8210
void RespectBar::update(int dt)
{
    Gauge::update(dt);
}

// Binary VA: 0x7f6710
void RespectBar::Poke()
{
    uint8_t *player = GetPlayerCharacter();
    if (player == nullptr)
        return;

    const int32_t currentXp = ReadSecureInt(player + 5468);
    const int levelMgr = GetLevelProgressionManager();
    const int32_t currentLevel = sub_631600(levelMgr, currentXp);
    const int32_t levelStartXp = sub_631660(GetLevelProgressionManager(), currentLevel);
    const int32_t nextLevelXp = sub_631660(GetLevelProgressionManager(), currentLevel + 1);
    if (nextLevelXp == levelStartXp)
        return;

    if (IGraphicHUD *ig = AsGraphicHud(getIGraphicHud()))
    {
        int32_t progressPercent = static_cast<int32_t>(
            (static_cast<float>(currentXp - levelStartXp) / static_cast<float>(nextLevelXp - levelStartXp)) * 100.0f);
        if (progressPercent > 100)
            progressPercent = 100;
        if (progressPercent < 0)
            progressPercent = 0;

        ig->SetValue("value", static_cast<float>(progressPercent), m_name, "Bar_mc.Indicator_mc");
    }

    Gauge::Poke();
}

// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c callers (remove once migrated).
int (**sub_7FC7A0(int self, int hud, char *name))(int)
{
    new (reinterpret_cast<void *>(static_cast<uintptr_t>(self))) HealthBar(
        reinterpret_cast<GraphicHUD *>(static_cast<uintptr_t>(hud)), name);
    return nullptr;
}

// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c callers (remove once migrated).
int (**sub_7FC820(int self, int hud, char *name))(int)
{
    new (reinterpret_cast<void *>(static_cast<uintptr_t>(self))) ArmorBar(
        reinterpret_cast<GraphicHUD *>(static_cast<uintptr_t>(hud)), name);
    return nullptr;
}

// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c callers (remove once migrated).
int (**sub_7FC8A0(int self, int hud, char *name))(int)
{
    new (reinterpret_cast<void *>(static_cast<uintptr_t>(self))) RespectBar(
        reinterpret_cast<GraphicHUD *>(static_cast<uintptr_t>(hud)), name);
    return nullptr;
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205A888, _ZTV9HealthBar, 8); // [ZTV] 0x205a888
G4_BIND_VTABLE(off_205A8F4, _ZTV9HealthBar, 116); // [ZTV] 0x205a8f4
G4_BIND_VTABLE(off_205A908, _ZTV8ArmorBar, 8); // [ZTV] 0x205a908
G4_BIND_VTABLE(off_205A974, _ZTV8ArmorBar, 116); // [ZTV] 0x205a974
G4_BIND_VTABLE(off_205A988, _ZTV10RespectBar, 8); // [ZTV] 0x205a988
G4_BIND_VTABLE(off_205A9F4, _ZTV10RespectBar, 116); // [ZTV] 0x205a9f4
// Bound 6 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
