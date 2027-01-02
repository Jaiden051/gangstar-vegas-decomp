#pragma once

#include "Game/HUD/HudWidgets.h"

#include <cstddef>
#include <cstdint>

struct Weapon;

// Consumable armor-pack HUD button (original: ArmorPack.cpp / TU12,
// vtables off_205BFA8 [+0, 25 slots] / off_205C014 [+4, 3 slots], sizeof == 0x6c).
class ArmorPack : public HudElement {
public:
    ArmorPack(GraphicHUD *hud, const char *name); // 0x82be80
    ~ArmorPack() override;                        // +0x00 D1 (0x81ef50), +0x04 D0 (0x820af0)

    void update(int dt) override;                 // +0x08 (0x81fc80) [g4r]
    void updateFont() override;                   // +0x44 (0x81f550) [g4r]
    void OnProcessTouchRelease(int touchId) override; // +0x4c (0x822670)

    static void VerifyLayout();

protected:
    int32_t m_cachedQty; // +0x68 (init -1)
};

// Consumable health-pack HUD button (original: HealthPack.cpp / TU12,
// vtables off_205C2C8 [+0, 25 slots] / off_205C334 [+4, 3 slots], sizeof == 0x6c).
class HealthPack : public HudElement {
public:
    HealthPack(GraphicHUD *hud, const char *name); // 0x82c7e0
    ~HealthPack() override;                        // +0x00 D1 (0x81eec0), +0x04 D0 (0x820be0)

    void update(int dt) override;                  // +0x08 (0x81f080) [g4r]
    void updateFont() override;                    // +0x44 (0x81eff0) [g4r]
    void OnProcessTouchRelease(int touchId) override; // +0x4c (0x822df0) [g4r]

    static void VerifyLayout();

protected:
    int32_t m_cachedQty; // +0x68 (init -1)
};

// Consumable vehicle repair-kit HUD button (original: RepairKit.cpp / TU12,
// vtables off_205C348 [+0, 25 slots] / off_205C3B4 [+4, 3 slots], sizeof == 0x6c).
class RepairKit : public HudElement {
public:
    RepairKit(GraphicHUD *hud, const char *name); // 0x82c860
    ~RepairKit() override;                        // +0x00 D1 (0x81ee90), +0x04 D0 (0x820c30)

    void update(int dt) override;                 // +0x08 (0x81fb10) [g4r]
    void updateFont() override;                   // +0x44 (0x81ef80) [g4r]
    void OnProcessTouchRelease(int touchId) override; // +0x4c (0x8221d0)

    static void VerifyLayout();

protected:
    int32_t m_cachedQty; // +0x68 (init -1)
};

// Primary attack/fire hold-progress button (original: AttackButton.cpp / TU12,
// vtables off_205C028 [+0, 25 slots] / off_205C094 [+4, 3 slots], sizeof == 0x7c).
class AttackButton : public ProgressButton {
public:
    AttackButton(GraphicHUD *hud, const char *name, EvVButton::ButtonType::Type buttonType, bool hasAlpha); // 0x82bf00
    ~AttackButton() override;                                                                               // +0x00 D1 (0x81f520), +0x04 D0 (0x820c80)

    void update(int dt) override;                                                                           // +0x08 (0x81f3f0) [g4r]
    void Poke() override;                                                                                   // +0x0c (0x81f260) [g4r]
    void OnProcessTouchRelease(int touchId) override;                                                       // +0x4c (0x81f390)

    static void VerifyLayout();

protected:
    int32_t m_maxHoldMs;    // +0x74 (init 400)
    Weapon *m_cachedWeapon; // +0x78 (init nullptr)
};

// Ally / follower status bar HUD widget (original: FollowersHUD.cpp / TU12,
// vtables off_205C248 [+0, 25 slots] / off_205C2B4 [+4, 3 slots],
// sizeof == 0x68, dsize == 0x65).
class FollowersHUD : public HudElement {
public:
    FollowersHUD(GraphicHUD *hud, const char *name); // 0x82c750
    ~FollowersHUD() override;                        // +0x00 D1 (0x81eef0), +0x04 D0 (0x820b90)

    void update(int dt) override;                    // +0x08 (0x820cd0)
    void OnAttachObject(int index) override;         // +0x58 (0x821560)
    void OnDetachObject(int index) override;         // +0x5c (0x81e930)

    static void VerifyLayout();
};

// Off-screen objective/enemy direction arrow indicator (original: DirectionIndicator.cpp / TU12,
// vtables off_205C0A8 [+0, 25 slots] / off_205C114 [+4, 3 slots], sizeof == 0x7c;
// nested TargetInfo vtable off_205C128 [2 slots, _ZTV == 0x10], sizeof == 0x18, dsize == 0x16).
class DirectionIndicator : public HudElement {
public:
    struct TargetInfo {
        explicit TargetInfo(const char *mcName); // 0x82d640
        virtual ~TargetInfo();                   // +0x00 D1 (0x82d5f0), +0x04 D0 (0x82f020)

        G4CowStringRaw m_mcName;       // +0x04
        LevelObject   *m_targetHandle; // +0x08 (Gangstar::Handle<LevelObject>)
        float          m_maxHealth;    // +0x0c
        float          m_field10;      // +0x10
        bool           m_inRange;      // +0x14
        bool           m_isFree;       // +0x15 (dsize == 0x16)
    };

    DirectionIndicator(GraphicHUD *hud, const char *name); // 0x82f8a0
    ~DirectionIndicator() override;                        // +0x00 D1 (0x81f1d0), +0x04 D0 (0x829770)

    void update(int dt) override;                          // +0x08 (0x82ef10)
    void OnAttachObject(int index) override;               // +0x58 (0x82d9e0)
    void OnDetachObject(int index) override;               // +0x5c (0x831460)

    void UpdateValues(int dt, TargetInfo &info);           // 0x82c060 [g4r]
    void InitTargetInfo(TargetInfo &info, LevelObject *obj); // 0x82d6c0
    void ResetTargetData(TargetInfo &info);                // 0x82f080 [g4r]
    void FreeTarget(LevelObject *obj);                     // 0x82f810

    static void VerifyLayout();

protected:
    G4VectorRaw m_targets;       // +0x68..+0x73 (std::vector<TargetInfo>)
    float       m_maxDistance;   // +0x74 (init 100.0f)
    int32_t     m_updateTimerMs; // +0x78 (init 0)
};
