#pragma once

#include "Game/CoreStates/EngineInterfaces.h"
#include "Game/HUD/HudElement.h"
#include "Game/Persistence/Persistence.h"

// Central gameplay HUD manager singleton (original: CHudManager.cpp / TU12,
// vtables off_205BEE8 [+0, 3 slots] / off_205BEFC [+4, 2 slots],
// .bss instance at dword_20D49A0, sizeof == 0x4c).
class CHudManager : public IUpdatable, public glf::Singleton<CHudManager> {
public:
    static constexpr int kNumElements = 46;

    CHudManager();                     // 0x82dab0 / 0x82dc00
    ~CHudManager() override;           // +0x00 D1 (0x835490), +0x04 D0 (0x835520), thunks -4 (0x835480/0x835510)

    void update(int dt) override;      // +0x08 (0x82e9f0)

    void lock();                       // 0x82aab0
    void unlock();                     // 0x82aac0
    bool isLocked() const;             // 0x82aad0

    static CHudManager *GetInstance();
    static void VerifyLayout();

protected:
    HudElement **m_elements;              // +0x0c (array of 46 HudElement*)
    G4RbTreeRaw  m_elementsByMode;        // +0x10..+0x27
    uint32_t     m_field28;               // +0x28
    uint32_t     m_highlightTargetHandle; // +0x2c (Gangstar::Handle<LevelObject>)
    uint32_t     m_currentMode;           // +0x30
    uint32_t     m_field34;               // +0x34
    uint32_t     m_field38;               // +0x38
    uint32_t     m_field3C;               // +0x3c
    GraphicHUD  *m_graphicHud;            // +0x40
    bool         m_isHidden;              // +0x44
    bool         m_isEnabled;             // +0x45
    bool         m_isLocked;              // +0x46
    bool         m_isLoaded;              // +0x47
    bool         m_field48;               // +0x48
    bool         m_prevGamepadMode;       // +0x49
    bool         m_field4A;               // +0x4a
    bool         m_field4B;               // +0x4b
};
