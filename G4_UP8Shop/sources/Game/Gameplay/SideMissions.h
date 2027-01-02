#pragma once

#include "Game/CoreStates/EventInterfaces.h"
#include "Game/Entity/GameObjectInterface.h"

#include <cstddef>
#include <cstdint>

struct Character;
struct Vehicle;

// ============================================================================
// Wave 19 (Slice #38): SideMission Hierarchy (4 zero-PCH classes, NO virtual dtor)
// ============================================================================

// 1. SideMission (TU05, vtable off_204E0C8 [11 pure virtual slots, NO virtual dtor!])
// sizeof == 40 (0x28), dsize == 40, align == 4.
class SideMission {
public:
    SideMission();
    ~SideMission(); // Non-virtual D1: 0x671340

    virtual void begin(const G4Vec3f &pos, int32_t level, int32_t &outTimeMs, float &outMoney) = 0; // [0]
    virtual bool pickUp(const G4Vec3f &pos, int32_t &outTimeMs, float &outMoney, int32_t dtMs) = 0; // [1]
    virtual bool dropOff(const G4Vec3f &pos, int32_t dtMs) = 0;                                     // [2]
    virtual void end() = 0;                                                                         // [3]
    virtual void clean() = 0;                                                                       // [4]
    virtual int32_t getMoneyReward() = 0;                                                           // [5]
    virtual int32_t getGoalMessage() = 0;                                                           // [6]
    virtual int32_t getStartMessage() = 0;                                                          // [7]
    virtual int32_t getEndMessage() = 0;                                                            // [8]
    virtual int32_t getObj1Message() = 0;                                                           // [9]
    virtual int32_t getObj2Message() = 0;                                                           // [10]

    void update(int32_t dtMs); // 0x66d9d0 [g4r_66d9d0]

    static void VerifyLayout();

    int32_t           m_state;     // +0x04 (0..6 FSM state)
    int32_t           m_level;     // +0x08 (init 1)
    int32_t           m_timerMs;   // +0x0c (init -9999)
    float             m_moneyAcc;  // +0x10
    int32_t           m_endReason; // +0x14 (0=none, 1=win, 2=timeout)
    G4Handle<Character> m_targetCharacter; // +0x18 (reset via sub_671130)
    bool              m_isActive;  // +0x1c (init false; +3 pad)
    int32_t           m_subStep;   // +0x20
    G4CowStringSlot   m_goalText;  // +0x24
};

// 2. TaxiSideMission (TU05, vtable off_204DFC8 [11 slots, NO virtual dtor])
// sizeof == 44 (0x2c), dsize == 44, align == 4.
class TaxiSideMission : public SideMission {
public:
    TaxiSideMission(); // C1: 0x671470
    ~TaxiSideMission();

    void begin(const G4Vec3f &pos, int32_t level, int32_t &outTimeMs, float &outMoney) override; // [0]  0x65b960 [g4r]
    bool pickUp(const G4Vec3f &pos, int32_t &outTimeMs, float &outMoney, int32_t dtMs) override; // [1]  0x659fd0
    bool dropOff(const G4Vec3f &pos, int32_t dtMs) override;                                     // [2]  0x65c380 [g4r]
    void end() override;                                                                         // [3]  0x658070 (NOP)
    void clean() override;                                                                       // [4]  0x65c1f0
    int32_t getMoneyReward() override;                                                           // [5]  0x658080 (3000)
    int32_t getGoalMessage() override;                                                           // [6]  0x658090 (20932)
    int32_t getStartMessage() override;                                                          // [7]  0x6580a0 (20931)
    int32_t getEndMessage() override;                                                            // [8]  0x6580b0 (20944)
    int32_t getObj1Message() override;                                                           // [9]  0x6580c0 (20933)
    int32_t getObj2Message() override;                                                           // [10] 0x6580d0 (20934)

    static void VerifyLayout();

    void *m_targetZone; // +0x28
};

// 3. DeliverySideMission (TU05, vtable off_204DF88 [11 slots, NO virtual dtor])
// sizeof == 56 (0x38), dsize == 56, align == 4.
class DeliverySideMission : public SideMission {
public:
    DeliverySideMission(); // C1: 0x671510
    ~DeliverySideMission(); // D1: 0x6712e0

    void begin(const G4Vec3f &pos, int32_t level, int32_t &outTimeMs, float &outMoney) override; // [0]  0x66d380
    bool pickUp(const G4Vec3f &pos, int32_t &outTimeMs, float &outMoney, int32_t dtMs) override; // [1]  0x65c790
    bool dropOff(const G4Vec3f &pos, int32_t dtMs) override;                                     // [2]  0x65c620
    void end() override;                                                                         // [3]  0x658000 (NOP)
    void clean() override;                                                                       // [4]  0x65c070
    int32_t getMoneyReward() override;                                                           // [5]  0x658010 (2000)
    int32_t getGoalMessage() override;                                                           // [6]  0x658020 (20940)
    int32_t getStartMessage() override;                                                          // [7]  0x658030 (20939)
    int32_t getEndMessage() override;                                                            // [8]  0x658040 (20943)
    int32_t getObj1Message() override;                                                           // [9]  0x658050 (20941)
    int32_t getObj2Message() override;                                                           // [10] 0x658060 (20942)

    static void VerifyLayout();

    G4VectorRaw m_burgerCheckpoints; // +0x28..+0x33
    void       *m_targetZone;        // +0x34
};

// 4. AmbulanceSideMission (TU05, vtable off_204DF48 [11 slots, NO virtual dtor])
// sizeof == 56 (0x38), dsize == 56, align == 4.
class AmbulanceSideMission : public SideMission {
public:
    AmbulanceSideMission(); // C1: 0x671390
    ~AmbulanceSideMission(); // D1: 0x671280

    void begin(const G4Vec3f &pos, int32_t level, int32_t &outTimeMs, float &outMoney) override; // [0]  0x65bdf0 [g4r]
    bool pickUp(const G4Vec3f &pos, int32_t &outTimeMs, float &outMoney, int32_t dtMs) override; // [1]  0x65a930
    bool dropOff(const G4Vec3f &pos, int32_t dtMs) override;                                     // [2]  0x65a0d0
    void end() override;                                                                         // [3]  0x657f90 (NOP)
    void clean() override;                                                                       // [4]  0x6715f0
    int32_t getMoneyReward() override;                                                           // [5]  0x657fa0 (2000)
    int32_t getGoalMessage() override;                                                           // [6]  0x657fb0 (20936)
    int32_t getStartMessage() override;                                                          // [7]  0x657fc0 (20935)
    int32_t getEndMessage() override;                                                            // [8]  0x657fd0 (20945)
    int32_t getObj1Message() override;                                                           // [9]  0x657fe0 (20937)
    int32_t getObj2Message() override;                                                           // [10] 0x657ff0 (20938)

    static void VerifyLayout();

    void       *m_targetZone;          // +0x28
    G4VectorRaw m_hospitalCheckpoints; // +0x2c..+0x37
};
