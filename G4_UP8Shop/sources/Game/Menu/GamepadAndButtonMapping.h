#pragma once

// Phase 2 Wave 23 Slice C (Part 2): v1.8.2f-NEW Gamepad & HUD Button Mapping Hierarchy
// 12 classes, 12 sub-vtables, 86 slots, zero PCH collisions.
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86; TU03, TU33, TU38).
//
// CRITICAL X86-VERIFIED LAYOUT & INHERITANCE NOTES:
//   1. `GamepadControllerManager` (global `dword_20DE8A0`, off_206B6D0) is 200 B (`0xC8`),
//      with trailing `m_fieldC0` (+0xc0) and `m_fieldC4` (+0xc4) initialized in `sub_C1D440`
//      and `sub_C1D7F0` right before `unk_20DE968`.
//   2. `HudGamepadController` (off_206B818) is 72 B (`0x48`), holding `m_buttonWasDown[12]`
//      (+0x30..+0x3b), `m_prevStickX` (+0x3c), `m_prevStickY` (+0x40), and
//      `m_disconnectTimeoutMs` (+0x44, initialized to 6000 in `sub_C27910`).
//   3. `HudButtonMappingDrive`, `HudButtonMappingDriveArrows`, and `HudButtonMappingSpecial`
//      all inherit `HudButtonMappingVehicle` (all 3 chain `sub_C26AF0`), and
//      `HudButtonMappingDriveAlt` inherits `HudButtonMappingDrive`.
//   4. `HudButtonMappingSpecial` (off_206BA08) is 88 B (`0x58`), with `m_field30` (+0x30)
//      and an embedded 36-byte `gameswf::CharacterHandle` (`m_swfHandle` at +0x34..+0x57).
//   5. `IGamepadControllerBase` places D1/D0 at vtable slots [2..3] (after vslot0/vslot1).

#include "Game/CoreStates/CoreAppBridges.h"

#include <cstddef>
#include <cstdint>

class HudButtonMappingBase;

// ============================================================================
// 1. Gamepad Controllers (3 classes, 13 slots)
// ============================================================================

// IGamepadControllerBase (TU03, off_2049F58 [4 slots], C1: 0x5bc980, sizeof == 0x0c [12 B])
class IGamepadControllerBase {
public:
    IGamepadControllerBase();                                               // C1: 0x5bc980
    virtual int32_t vslot0_onEventA();                                      // [0]    0x5e6b80 (nop)
    virtual int32_t vslot1_onEventB(int32_t arg);                           // [1]    0x5e6b90 (nop)
    virtual ~IGamepadControllerBase();                                      // [2..3] D1: 0x5a8060, D0: 0x5a87a0

    static void VerifyLayout();

    bool  m_active;                                                         // +0x04 (+3 pad)
    void *m_field08;                                                        // +0x08
};

// GamepadControllerManager (TU33, off_206B6D0 [5 slots], C1: 0xc1d7f0, sizeof == 0xc8 [200 B])
class GamepadControllerManager : public IGamepadControllerBase {
public:
    GamepadControllerManager();                                             // C1: 0xc1d7f0
    int32_t vslot0_onEventA() override;                                     // [0]    0xc1c960 [g4r]
    int32_t vslot1_onEventB(int32_t arg) override;                          // [1]    0xc1c730
    ~GamepadControllerManager() override;                                   // [2..3] D1: 0xc20180, D0: 0xc20330
    virtual void    *vslot4_setEnabled(char enabled);                       // [4]    0xc20520 (5 slots!)

    static GamepadControllerManager *GetInstance();                         // 0xc1d440
    void ApplyButtonsMappingToHud(bool showTouchButtons);                   // 0xc1df60
    void DisconnectController();                                            // 0xc1fa10
    static void VerifyLayout();

    void                 *m_profileData;                                    // +0x0c
    bool                  m_flags10[3];                                     // +0x10..+0x12 (+1 pad)
    int32_t               m_ids14[3];                                       // +0x14..+0x1f (-1, -1, -1)
    bool                  m_flag20;                                         // +0x20 (+3 pad)
    int32_t               m_field24;                                        // +0x24 (0)
    int32_t               m_field28;                                        // +0x28 (-1)
    G4RbTreeRaw           m_map2C;                                          // +0x2c..+0x43 (map<int, bool>)
    G4RbTreeRaw           m_map44;                                          // +0x44..+0x5b (map<int, AnalogStickInfo>)
    int32_t               m_activeContext;                                  // +0x5c (-1)
    HudButtonMappingBase *m_mappings[8];                                    // +0x60..+0x7f
    bool                  m_flag80;                                         // +0x80 (1; +3 pad)
    void                 *m_inputDevice;                                    // +0x84 (glf::InputDevice*)
    uint32_t              m_fields88[4];                                    // +0x88..+0x97
    void                 *m_field98;                                        // +0x98 (0)
    G4SwfCharHandleRaw    m_swfHandle;                                      // +0x9c..+0xbf (36 B)
    uint32_t              m_fieldC0;                                        // +0xc0 (0)
    uint32_t              m_fieldC4;                                        // +0xc4 (0)
};

// HudGamepadController (TU38, off_206B818 [4 slots], C1: 0xc27910, sizeof == 0x48 [72 B])
class HudGamepadController : public IGamepadControllerBase {
public:
    HudGamepadController();                                                 // C1: 0xc27910
    int32_t vslot0_onEventA() override;                                     // [0]    0xc285a0
    int32_t vslot1_onEventB(int32_t arg) override;                          // [1]    0xc22bf0
    ~HudGamepadController() override;                                       // [2..3] D1: 0xc22cf0, D0: 0xc22ee0

    static void VerifyLayout();

    int32_t               m_activeMapping;                                  // +0x0c (-1)
    HudButtonMappingBase *m_mappings[8];                                    // +0x10..+0x2f
    bool                  m_buttonWasDown[12];                              // +0x30..+0x3b
    float                 m_prevStickX;                                     // +0x3c (0.0f)
    float                 m_prevStickY;                                     // +0x40 (0.0f)
    int32_t               m_disconnectTimeoutMs;                            // +0x44 (6000)
};

// ============================================================================
// 2. HUD Button Mappings (9 classes, 73 slots)
// ============================================================================

// HudButtonMappingBase (TU38, off_206B848 [8 slots], C1: 0xc24280, sizeof == 0x30 [48 B])
class HudButtonMappingBase {
public:
    HudButtonMappingBase();                                                 // C1: 0xc24280
    virtual ~HudButtonMappingBase();                                        // [0..1] D1: 0xc22c60, D0: 0xc23cb0
    virtual int32_t  vslot2_update(int32_t inputDevice) = 0;                // [2]    pure
    virtual void     vslot3_onDown(int32_t arg);                            // [3]    0xc234b0 [g4r]
    virtual void     vslot4_onUp(int32_t arg);                              // [4]    0xc23700 [g4r]
    virtual uint32_t vslot5_handleAxis(int32_t a2, float a3, int32_t a4, int32_t a5, float a6); // [5] 0xc28d30 [g4r]
    virtual void     vslot6_updateStick(int32_t a2, float a3);              // [6]    0xc294c0
    virtual char     vslot7_handleButton(int32_t a2, char a3);              // [7]    0xc29c40

    // Base field initializer for legacy abstract-base TU38 caller (sub_C24280).
    static void ConstructBase(HudButtonMappingBase *self);
    static void DispatchSwfButtonEvent(uint32_t swfObj, const char *eventName, int32_t stageX, int32_t stageY); // 0xc22fd0
    static void VerifyLayout();

    void    *m_list04[2];                                                   // +0x04..+0x0b (std::list head)
    void    *m_list0C[2];                                                   // +0x0c..+0x13 (mouseDown list head)
    void    *m_list14[2];                                                   // +0x14..+0x1b (mouseUp list head)
    int32_t  m_ids1C[4];                                                    // +0x1c..+0x2b (-1)
    bool     m_flags2C[4];                                                  // +0x2c..+0x2f (false)

protected:
    void initBaseFields();
    void registerButtonEvent(uint32_t listByteOffset, int32_t btnId, int32_t flag,
                             const char *mcName, const char *eventName);
};

// HudButtonMappingOnFoot (TU38, off_206B888 [8 slots], C1: 0xc25e40, sizeof == 0x30 [48 B])
class HudButtonMappingOnFoot : public HudButtonMappingBase {
public:
    HudButtonMappingOnFoot();                                               // C1: 0xc25e40
    ~HudButtonMappingOnFoot() override;                                     // [0..1] D1: 0xc2a200, D0: 0xc2a450
    int32_t vslot2_update(int32_t inputDevice) override;                    // [2]    0xc25d70

    static void VerifyLayout();
};

// HudButtonMappingSniper (TU38, off_206B8C8 [9 slots], C1: 0xc266b0, sizeof == 0x38 [56 B])
class HudButtonMappingSniper : public HudButtonMappingBase {
public:
    HudButtonMappingSniper();                                               // C1: 0xc266b0
    ~HudButtonMappingSniper() override;                                     // [0..1] D1: 0xc2a170, D0: 0xc2a4f0
    int32_t vslot2_update(int32_t inputDevice) override;                    // [2]    0xc25a40 [g4r]
    virtual void vslot8_sniperExtra(int32_t a3, float a4, int32_t a5_raw);  // [8]    0xc23940 (9 slots!)

    static void VerifyLayout();

    uint32_t m_sniperFields30[2];                                           // +0x30..+0x37 (0, 0)
};

// HudButtonMappingVehicle (TU38, off_206B908 [8 slots], C1: 0xc26af0, sizeof == 0x30 [48 B])
class HudButtonMappingVehicle : public HudButtonMappingBase {
public:
    HudButtonMappingVehicle();                                              // C1: 0xc26af0
    ~HudButtonMappingVehicle() override;                                    // [0..1] D1: 0xc2a290, D0: 0xc2a800
    int32_t vslot2_update(int32_t inputDevice) override;                    // [2]    0xc24970 [g4r]

    static void VerifyLayout();
};

// HudButtonMappingDrive (TU38, off_206B948 [8 slots], C1: 0xc27160, sizeof == 0x30 [48 B])
class HudButtonMappingDrive : public HudButtonMappingVehicle {
public:
    HudButtonMappingDrive();                                                // C1: 0xc27160
    ~HudButtonMappingDrive() override;                                      // [0..1] D1: 0xc2a590, D0: 0xc2aa70
    int32_t vslot2_update(int32_t inputDevice) override;                    // [2]    0xc250f0

    static void VerifyLayout();
};

// HudButtonMappingDriveAlt (TU38, off_206B988 [8 slots], C1: 0xc27320, sizeof == 0x30 [48 B])
class HudButtonMappingDriveAlt : public HudButtonMappingDrive {
public:
    HudButtonMappingDriveAlt();                                             // C1: 0xc27320
    ~HudButtonMappingDriveAlt() override;                                   // [0..1] D1: 0xc2a940, D0: 0xc2a9d0
    int32_t vslot2_update(int32_t inputDevice) override;                    // [2]    0xc25050

    static void VerifyLayout();
};

// HudButtonMappingDriveArrows (TU38, off_206B9C8 [8 slots], C1: 0xc274f0, sizeof == 0x30 [48 B])
class HudButtonMappingDriveArrows : public HudButtonMappingVehicle {
public:
    HudButtonMappingDriveArrows();                                          // C1: 0xc274f0
    ~HudButtonMappingDriveArrows() override;                                // [0..1] D1: 0xc2a770, D0: 0xc2a8a0
    int32_t vslot2_update(int32_t inputDevice) override;                    // [2]    0xc24e00 [g4r]
    void    vslot3_onDown(int32_t arg) override;                            // [3]    0xc236f0 -> g4r_c234b0
    void    vslot4_onUp(int32_t arg) override;                              // [4]    0xc23930 -> g4r_c23700

    static void VerifyLayout();
};

// HudButtonMappingSpecial (TU38, off_206BA08 [8 slots], C1: 0xc276b0, sizeof == 0x58 [88 B])
class HudButtonMappingSpecial : public HudButtonMappingVehicle {
public:
    HudButtonMappingSpecial();                                              // C1: 0xc276b0
    ~HudButtonMappingSpecial() override;                                    // [0..1] D1: 0xc2a6d0, D0: 0xc2a620
    int32_t vslot2_update(int32_t inputDevice) override;                    // [2]    0xc25190 [g4r]
    void    vslot3_onDown(int32_t arg) override;                            // [3]    0xc23610
    void    vslot4_onUp(int32_t arg) override;                              // [4]    0xc23850

    static void VerifyLayout();

    uint32_t           m_field30;                                           // +0x30 (0)
    G4SwfCharHandleRaw m_swfHandle;                                         // +0x34..+0x57 (36 B)
};

// HudButtonMappingParachute (TU38, off_206BA48 [8 slots], C1: 0xc27710, sizeof == 0x34 [52 B])
class HudButtonMappingParachute : public HudButtonMappingBase {
public:
    HudButtonMappingParachute();                                            // C1: 0xc27710
    ~HudButtonMappingParachute() override;                                  // [0..1] D1: 0xc2a320, D0: 0xc2a3b0
    int32_t vslot2_update(int32_t inputDevice) override;                    // [2]    0xc248b0

    static void VerifyLayout();

    uint32_t m_parachuteField30;                                            // +0x30
};
