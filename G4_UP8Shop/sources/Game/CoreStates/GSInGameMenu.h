#pragma once

#include "Game/CoreStates/StateBase.h"

// In-game pause/map menu state (original: GSInGameMenu.cpp / TU30, vtable off_206B468, 14 slots, sizeof == 40).
class GSInGameMenu : public StateBase {
public:
    using StateBase::wakeup;

    enum eState : int32_t {
        STATE_ENTERING = 0,
        STATE_RUNNING  = 1,
        STATE_CLOSING  = 2
    };

    GSInGameMenu();                                                         // 0xc0dca0
    ~GSInGameMenu() override;                                               // vtable +0x00 (D1: 0xc0c850), +0x04 (D0: 0xc0d0d0)

    const void *GetRtti() const override;                                   // vtable +0x08 (0xc0f250)
    void ctor(const StateMachine *sm) override;                             // vtable +0x0c (0xc0ce10)
    void dtor(const StateMachine *sm) override;                             // vtable +0x10 (0xc0cac0)
    void update(StateMachine *sm) override;                                 // vtable +0x1c (0xc0ecc0)
    virtual void wakeup();                                                  // vtable +0x34 (0xc0f270)

    void SetOpenedMenuName(const char *name, int p1, int p2, int p3);       // 0xc0d440
    static void swapTexturesToSaveSpace();                                  // 0xc0d530
    static void restoreTextures();                                          // 0xc0de10
    static void stopGameAndGoToMainMenu();                                  // 0xc0e430

private:
    void PushMenuParam(int32_t value);
    static void VerifyLayout();

    bool m_field04;                     // +0x04
    eState m_state;                     // +0x08
    uint32_t m_savedTimeLo;             // +0x0c (kept as two 32-bit words for x86/ARM32 4-byte alignment)
    uint32_t m_savedTimeHi;             // +0x10
    bool m_goToMainMenu;                // +0x14
    uint32_t m_openedMenuName;          // +0x18 (libstdc++ COW std::string data pointer slot)
    int32_t *m_menuParamsBegin;         // +0x1c
    int32_t *m_menuParamsEnd;           // +0x20
    int32_t *m_menuParamsCap;           // +0x24
};
