#pragma once

#include "Game/HUD/HudWidgets.h"

#include <cstddef>
#include <cstdint>

struct Weapon;

// Level-up notification virtual button (original: LevelUpButton.cpp / TU11,
// vtables off_205AA88 [+0, 25 slots] / off_205AAF4 [+4, 3 slots],
// sizeof == 0x78, dsize == 0x76).
class LevelUpButton : public VirtualButton {
public:
    LevelUpButton(GraphicHUD *hud, const char *name, EvVButton::ButtonType::Type buttonType); // 0x7fd910
    ~LevelUpButton() override;                                                                // +0x00 D1 (0x80e050), +0x04 D0 (0x80e130)

    void CheckShowOnHUDChange() override;                                                     // +0x2c (0x7fcf70)
    void OnProcessTouchRelease(int touchId) override;                                         // +0x4c (0x7f7d70) [g4r]
    void OnShow() override;                                                                   // +0x50 (0x7f7780)
    void OnHide() override;                                                                   // +0x54 (0x7f3b70)

    void HideAndMarkNeedsShow();                                                              // 0x7fd990

    static void VerifyLayout();

protected:
    bool m_needsShow;     // +0x74 (init true)
    bool m_showLevelUpMc; // +0x75 (init false)
};

// Parachute deploy virtual button (original: ParachuteButton.cpp / TU11,
// vtables off_205AC08 [+0, 25 slots] / off_205AC74 [+4, 3 slots], sizeof == 0x78).
class ParachuteButton : public VirtualButton {
public:
    ParachuteButton(GraphicHUD *hud, const char *name, EvVButton::ButtonType::Type buttonType); // 0x7ff7f0
    ~ParachuteButton() override;                                                                // +0x00 D1 (0x80e020), +0x04 D0 (0x80df70)

    void update(int dt) override;                                                               // +0x08 (0x7fa7b0) [g4r]
    void Poke() override;                                                                       // +0x0c (0x7fa610) [g4r]
    void CheckShowOnHUDChange() override;                                                       // +0x2c (0x7fcee0) [g4r]
    void updateFont() override;                                                                 // +0x44 (0x7fa710) [g4r]
    void OnProcessTouchRelease(int touchId) override;                                           // +0x4c (0x7f7aa0) [g4r]

    void UpdateQty();                                                                           // 0x7ff870 [g4r]
    void *GetHudElementMovieClip();                                                             // 0x7fa420 [g4r]

    static void VerifyLayout();

protected:
    int32_t m_cachedQty; // +0x74 (init -1)
};

// Social / notifications virtual button (original: SocialButton.cpp / TU11,
// vtables off_205B088 [+0, 25 slots] / off_205B0F4 [+4, 3 slots], sizeof == 0x74).
class SocialButton : public VirtualButton {
public:
    SocialButton(GraphicHUD *hud, const char *name, EvVButton::ButtonType::Type buttonType); // 0x800f00
    ~SocialButton() override;                                                                // +0x00 D1 (0x80dfc0), +0x04 D0 (0x80e180)

    void Poke() override;                                                                    // +0x0c (0x7f4950) [g4r]

    static void VerifyLayout();
};

// Sprint hold-progress button (original: SprintButton.cpp / TU11,
// vtables off_205B108 [+0, 25 slots] / off_205B174 [+4, 3 slots],
// sizeof == 0x78, dsize == 0x75).
class SprintButton : public ProgressButton {
public:
    SprintButton(GraphicHUD *hud, const char *name, EvVButton::ButtonType::Type buttonType, bool hasAlpha); // 0x800fa0
    ~SprintButton() override;                                                                               // +0x00 D1 (0x80dee0), +0x04 D0 (0x80e310)

    void update(int dt) override;                                                                           // +0x08 (0x7f7340) [g4r]
    void Press() override;                                                                                  // +0x14 (0x7f4a90)

    static void VerifyLayout();

protected:
    bool m_isSprinting; // +0x74 (init false; dsize == 0x75)
};

// Vertical stepped throttle/altitude slider (original: StepSlider.cpp / TU11,
// vtables off_205B188 [+0, 25 slots] / off_205B1F4 [+4, 3 slots], sizeof == 0x94).
class StepSlider : public ProgressButton {
public:
    StepSlider(GraphicHUD *hud, const char *name, EvVButton::ButtonType::Type buttonType, bool hasAlpha); // 0x80d0d0
    ~StepSlider() override;                                                                               // +0x00 D1 (0x80e2a0), +0x04 D0 (0x80e360)

    void update(int dt) override;                                                                         // +0x08 (0x80f040) [g4r]
    void Press() override;                                                                                // +0x14 (0x80ce70) [g4r]
    void OnProcessTouch(int touchId) override;                                                            // +0x48 (0x7f3ea0)

    static void VerifyLayout();

protected:
    bool           m_field74;       // +0x74
    void          *m_vehicleHandle; // +0x78 (Gangstar::Handle<Vehicle>)
    G4CowStringRaw m_boundsName;    // +0x7c ("bounds")
    int32_t        m_touchY;        // +0x80
    int32_t        m_boundsBottom;  // +0x84
    int32_t        m_boundsHeight;  // +0x88
    float          m_stageOffsetY;  // +0x8c
    float          m_stageScaleY;   // +0x90
};

// Throwable weapon hold-progress button (original: ThrowButton.cpp / TU11,
// vtables off_205B228 [+0, 25 slots] / off_205B294 [+4, 3 slots], sizeof == 0x80).
class ThrowButton : public ProgressButton {
public:
    ThrowButton(GraphicHUD *hud, const char *name, EvVButton::ButtonType::Type buttonType, bool hasAlpha); // 0x801330
    ~ThrowButton() override;                                                                               // +0x00 D1 (0x80e220), +0x04 D0 (0x80e490)

    void update(int dt) override;                                                                          // +0x08 (0x7f8520) [g4r]
    void Poke() override;                                                                                  // +0x0c (0x7faf40) [g4r]
    void CheckShowOnHUDChange() override;                                                                  // +0x2c (0x7fcdb0) [g4r]
    void updateFont() override;                                                                            // +0x44 (0x7f3f10)
    void OnProcessTouchRelease(int touchId) override;                                                      // +0x4c (0x7f6fe0) [g4r]
    void OnShow() override;                                                                                // +0x50 (0x7f3f30)

    static void VerifyLayout();

protected:
    int32_t         m_cachedQty;      // +0x74 (init 0)
    int32_t         m_numThrowables;  // +0x78 (init 10)
    G4CowStringRaw *m_throwableNames; // +0x7c (opNewArray cookie + 10 std::string)
};

// Vehicle radio station selector widget (original: Radio.cpp / TU11,
// vtables off_205AD08 [+0, 25 slots] / off_205AD74 [+4, 3 slots], sizeof == 0x6c).
class Radio : public SlideSelector {
public:
    Radio(GraphicHUD *hud, const char *name); // 0x7ffa70
    ~Radio() override;                        // +0x00 D1 (0x80dc60), +0x04 D0 (0x80dac0)

    void Poke() override;                     // +0x0c (0x7f5f10) [g4r]
    void CheckShowOnHUDChange() override;     // +0x2c (0x7fce70) [g4r]

    static void VerifyLayout();

protected:
    int32_t m_currentStation; // +0x68 (init -1)
};

// Equipped weapon selector & ammo display widget (original: WeaponSelector.cpp / TU11,
// vtables off_205B3A8 [+0, 25 slots] / off_205B414 [+4, 3 slots],
// sizeof == 0x78, dsize == 0x76).
class WeaponSelector : public SlideSelector {
public:
    WeaponSelector(GraphicHUD *hud, const char *name);          // 0x801620
    ~WeaponSelector() override;                                 // +0x00 D1 (0x80dc90), +0x04 D0 (0x80dd10)

    void update(int dt) override;                               // +0x08 (0x7faed0)
    void CheckShowOnHUDChange() override;                       // +0x2c (0x7f89c0) [g4r]
    void updateFont() override;                                 // +0x44 (0x7f3f70)
    void OnProcessTouch(int touchId) override;                  // +0x48 (0x7f4e50)
    void OnProcessTouchRelease(int touchId) override;           // +0x4c (0x801a50) [g4r]

    void UpdateAmmoText();                                      // 0x7fa880 [g4r]
    void SetWeapon(Weapon *weapon);                             // 0x8016c0 [g4r]
    void OpenMenu(const char *menuName, int category);          // 0x801830
    void RefreshAmmoIfUnlocked();                               // 0x8017d0

    static void VerifyLayout();

protected:
    Weapon  *m_weapon;          // +0x68 (init nullptr)
    int32_t  m_cachedClipAmmo;  // +0x6c (init -1)
    int32_t  m_cachedTotalAmmo; // +0x70 (init -1)
    bool     m_isAmmoVisible;   // +0x74 (init false)
    bool     m_isTap;           // +0x75 (init true; dsize == 0x76)
};
