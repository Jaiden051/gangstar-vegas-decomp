#pragma once

#include "Game/CoreStates/EventInterfaces.h"
#include "Game/CoreStates/StateBase.h"
#include "Game/Entity/TriggerZone.h"

#include <cstddef>
#include <cstdint>

// All 8 remaining StateBase subclasses in TU04 (completing 11/11 = 100% of StateBase).

// Primary 3D gameplay state (TU04, opNew(0x14), RTTI dword_20D5770).
// Vtables: off_204B3C8 [+0, 14 slots] / off_204B408 [+4, 3 slots, top -4]. sizeof == 20, align == 4.
class GS3DStuff : public StateBase, public IEventListener {
public:
    GS3DStuff();                                                           // C1: 0x62e870
    ~GS3DStuff() override;                                                 // [0..1] D1: 0x621450, D0: 0x621350; Thn4: 0x621440/0x621340
    const void *GetRtti() const override;                                  // [2]  0x6530f0
    void ctor(const StateMachine *sm) override;                            // [3]  0x63bf30
    void dtor(const StateMachine *sm) override;                            // [4]  0x63acd0 -> tearDown (0x63a530)
    void pause(const StateMachine *sm) override;                           // [5]  0x63e8a0 [g4r]
    void resume(const StateMachine *sm) override;                          // [6]  0x63e700 [g4r]
    void update(StateMachine *sm) override;                                // [7]  0x652650 [g4r]
    void draw(const StateMachine *sm) override;                            // [8]  0x61eba0 (nop)
    void draw2d(const StateMachine *sm) override;                          // [9]  0x6383b0 [g4r]
    // [10] sleep inherited from StateBase (0x6530a0)
    void wakeup(const StateMachine *sm) override;                          // [11] 0x61f990
    bool isDrawable() override;                                            // [12] 0x653110
    void onEvent(const IEvent *evt, const EventManager *mgr) override;     // [13] 0x61eb80; Thn4: 0x61eb70

    static const void *GetRttiStatic();
    static void tearDown();                                                // 0x63a530 [g4r]
    static void VerifyLayout();

    uint32_t m_field08;    // +0x08 (uninit in C1)
    bool     m_field0C;    // +0x0c (false in C1)
    bool     m_isDrawable; // +0x0d (false in C1; set true in update; read by isDrawable)
    uint32_t m_field10;    // +0x10 (0 in C1)
};

// Blocking tutorial overlay state (TU04, opNew(0x04), RTTI dword_20D5720).
// Vtable: off_204B428 [+0, 13 slots]. sizeof == 4, align == 4.
class GSBlockingTutorial : public StateBase {
public:
    GSBlockingTutorial();                                                  // C1: 0x637e00
    ~GSBlockingTutorial() override;                                        // [0..1] D1: 0x637da0, D0: 0x6388e0
    const void *GetRtti() const override;                                  // [2]  0x653260
    void ctor(const StateMachine *sm) override;                            // [3]  0x63c9d0
    void dtor(const StateMachine *sm) override;                            // [4]  0x63bef0
    void update(StateMachine *sm) override;                                // [7]  0x61ebb0 (nop)

    static const void *GetRttiStatic();
    static void VerifyLayout();
};

// Blocking app-review popup state (TU04, RTTI dword_20D5714).
// Vtable: off_204B468 [+0, 13 slots]. sizeof == 4, align == 4.
class GSBlockingReviewPopup : public StateBase {
public:
    GSBlockingReviewPopup();                                               // C1: 0x637d50
    ~GSBlockingReviewPopup() override;                                     // [0..1] D1: 0x637cf0, D0: 0x638950
    const void *GetRtti() const override;                                  // [2]  0x653280
    void ctor(const StateMachine *sm) override;                            // [3]  0x63cac0
    void dtor(const StateMachine *sm) override;                            // [4]  0x63beb0
    void update(StateMachine *sm) override;                                // [7]  0x61ebc0 (nop)

    static const void *GetRttiStatic();
    static void VerifyLayout();
};

// Busted menu state (TU04, RTTI dword_20D5708).
// Vtable: off_204B4A8 [+0, 13 slots]. sizeof == 4, align == 4.
class GSBustedMenu : public StateBase {
public:
    GSBustedMenu();                                                        // C1: 0x630b10
    ~GSBustedMenu() override;                                              // [0..1] D1: 0x61ebd0, D0: 0x61f120
    const void *GetRtti() const override;                                  // [2]  0x653150
    void ctor(const StateMachine *sm) override;                            // [3]  0x63be40 [g4r]
    void dtor(const StateMachine *sm) override;                            // [4]  0x64c7e0 [g4r]
    void update(StateMachine *sm) override;                                // [7]  0x638f40
    void draw(const StateMachine *sm) override;                            // [8]  0x61ebf0 (nop)
    void draw2d(const StateMachine *sm) override;                          // [9]  0x61ec00 (nop)

    static const void *GetRttiStatic();
    static void VerifyLayout();
};

// Mission failure state (TU04, opNew(0x1c), RTTI dword_20D56FC).
// Vtables: off_204B4E8 [+0, 14 slots] / off_204B528 [+4, 2 slots, top -4]. sizeof == 28, align == 4.
class GSFailure : public StateBase, public menu::menuEventMgr::MenuEventHandler {
public:
    GSFailure();                                                           // C1: 0x637c40
    ~GSFailure() override;                                                 // [0..1] D1: 0x638480, D0: 0x638c50
    const void *GetRtti() const override;                                  // [2]  0x653130
    void ctor(const StateMachine *sm) override;                            // [3]  0x650260 [g4r]
    void dtor(const StateMachine *sm) override;                            // [4]  0x64c890 [g4r]
    void update(StateMachine *sm) override;                                // [7]  0x621a80 [g4r]
    void draw2d(const StateMachine *sm) override;                          // [9]  0x61ec10 (nop)
    void OnMenuEvent(int32_t eventId, int32_t param) override;             // [13] 0x64fd00 [g4r]; Thn4: 0x64fcf0

    void SkipMission();                                                    // 0x630b30
    static const void *GetRttiStatic();
    static void VerifyLayout();

    uint32_t m_field08;            // +0x08 (0)
    bool     m_field0C;            // +0x0c (false)
    bool     m_shouldPop;          // +0x0d (false)
    uint32_t m_timerDeadlineMs;    // +0x10 (0)
    bool     m_hasRetryCheckpoint; // +0x14 (false)
    bool     m_skipMission;        // +0x15 (false)
    int32_t  m_activeDialogId;     // +0x18 (-1; new in v1.8.2f)
};

// Mission intro splash state (TU04, opNew(0x0c), RTTI dword_20D56F0).
// Vtable: off_204B548 [+0, 13 slots]. sizeof == 12, align == 4.
class GSMissionIntro : public StateBase {
public:
    GSMissionIntro();                                                      // C1: 0x63bdc0
    ~GSMissionIntro() override;                                            // [0..1] D1: 0x63bf70, D0: 0x63cd50
    const void *GetRtti() const override;                                  // [2]  0x6532a0
    void ctor(const StateMachine *sm) override;                            // [3]  0x637ef0
    void dtor(const StateMachine *sm) override;                            // [4]  0x637bf0
    void update(StateMachine *sm) override;                                // [7]  0x61ec20 (nop)
    void draw(const StateMachine *sm) override;                            // [8]  0x61ec30 (nop)
    void draw2d(const StateMachine *sm) override;                          // [9]  0x61ec40 (nop)

    void setTitle(int32_t title);                                          // 0x630b40
    int32_t getTitle() const;                                              // 0x630b50
    static const void *GetRttiStatic();
    static void VerifyLayout();

    float   m_savedVolume; // +0x04 (0.0f)
    int32_t m_title;       // +0x08 (uninit in C1)
};

// Side-mission menu state (TU04, opNew(0x0c), RTTI dword_20D56E4).
// Vtable: off_204B588 [+0, 13 slots]. sizeof == 12, align == 4.
class GSSideMissionMenu : public StateBase {
public:
    GSSideMissionMenu();                                                   // C1: 0x630b60
    ~GSSideMissionMenu() override;                                         // [0..1] D1: 0x61ec50, D0: 0x61f0f0
    const void *GetRtti() const override;                                  // [2]  0x6532c0
    void ctor(const StateMachine *sm) override;                            // [3]  0x63bd40 [g4r]
    void dtor(const StateMachine *sm) override;                            // [4]  0x63bcf0
    void update(StateMachine *sm) override;                                // [7]  0x61ec70 (nop)
    void draw(const StateMachine *sm) override;                            // [8]  0x61ec80 (nop)
    void draw2d(const StateMachine *sm) override;                          // [9]  0x61ec90 (nop)

    static const void *GetRttiStatic();
    static void VerifyLayout();

    uint32_t m_field04; // +0x04 (0)
    void    *m_player;  // +0x08 (nullptr)
};

// Startup free-storage check state (TU04, opNew(0x10), RTTI dword_20D56D8).
// Vtable: off_204B5C8 [+0, 13 slots]. sizeof == 16, dsize == 13 (NO explicit tail pad), align == 4.
// ARM32 ABI guard: +0x04 is a 64-bit byte count (G4UInt64Raw, align 4).
class GSSpaceCheckAtStartup : public StateBase {
public:
    GSSpaceCheckAtStartup();                                               // C1: 0x630b90
    ~GSSpaceCheckAtStartup() override;                                     // [0..1] D1: 0x61eca0, D0: 0x61f0c0
    const void *GetRtti() const override;                                  // [2]  0x6532e0
    void ctor(const StateMachine *sm) override;                            // [3]  0x6388d0 -> doStartupCheck (0x6385b0)
    void dtor(const StateMachine *sm) override;                            // [4]  0x637a30
    void update(StateMachine *sm) override;                                // [7]  0x62ea90
    void draw2d(const StateMachine *sm) override;                          // [9]  0x61ecc0 (nop)

    void doStartupCheck();                                                 // 0x6385b0 [g4r]
    static const void *GetRttiStatic();
    static void VerifyLayout();

    G4UInt64Raw m_missingSpaceBytes; // +0x04..+0x0b (0 in C1)
    bool        m_hasEnoughSpace;    // +0x0c (false; dsize 13, NO explicit tail pad)
};
