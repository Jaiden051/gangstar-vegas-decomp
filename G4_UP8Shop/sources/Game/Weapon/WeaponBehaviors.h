#pragma once

// Phase 2 Wave 23 Slice C (Part 1): v1.8.2f-NEW Componentized Weapon Behavior Hierarchy
// 21 classes, 21 sub-vtables, 221 slots, zero PCH collisions.
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86; TU03, TU04).
//
// CRITICAL X86-VERIFIED LAYOUT & ABI NOTES:
//   1. ALL 5 concrete Shoot behaviors (Beam, Type5, Projectile, Flag8, Flag4) inherit
//      `WeaponShootBehaviorDefault` (NOT `IWeaponShootBehavior` directly), proven by
//      their D1/D0 destructors chaining `*this = &off_204B928`, calling `sub_5EDFE0` on
//      `+0x20`, `+0x1c`, `+0x18`, and finally restoring `*this = &off_204A068`.
//   2. `IWeaponShootBehavior::vslot7_getMuzzlePos()` and `vslot8_getMuzzleDir()` return
//      12-byte `G4Vec3f` by value (ARM32 hidden `sret`: r0=sret, r1=this).
//   3. `IWeaponShootBehavior::vslot15_getChargeRatio()` (`0x5e67f0`) and
//      `WeaponShootBehaviorFlag4::vslot18_getExtraTime()` (`0x6533c0`) return `double`
//      so ARM32 softfp (`r0:r1`) matches Hex-Rays `long double` callers.
//   4. `WeaponAimBehaviorDefault::vslot6_applyAim` carries 4 explicit parameters after
//      `this` so `WeaponAimBehaviorType9::vslot6_applyAim` (`0x61edf0`, 5 x86 stack args)
//      receives all arguments cleanly.

#include "Game/Camera/Camera.h"

#include <cstddef>
#include <cstdint>

// ============================================================================
// 1. Shoot Behaviors (7 classes, 127 slots)
// ============================================================================

// IWeaponShootBehavior (TU03, off_204A068 [18 slots], sizeof == 0x0c [12 B], align == 4)
class IWeaponShootBehavior {
public:
    virtual ~IWeaponShootBehavior();                                        // [0..1] D1: 0x5e6790, D0: 0x5e75d0
    virtual int32_t   vslot2_init(uint8_t flag) = 0;                        // [2]  +0x08 (pure)
    virtual uint32_t *vslot3_fire() = 0;                                    // [3]  +0x0c (pure)
    virtual uint32_t *vslot4_update() = 0;                                  // [4]  +0x10 (pure)
    virtual uint32_t *vslot5_stop() = 0;                                    // [5]  +0x14 (pure)
    virtual int32_t   vslot6_canShoot() = 0;                                // [6]  +0x18 (pure)
    virtual G4Vec3f   vslot7_getMuzzlePos() = 0;                            // [7]  +0x1c (pure, sret)
    virtual G4Vec3f   vslot8_getMuzzleDir() = 0;                            // [8]  +0x20 (pure, sret)
    virtual int32_t   vslot9_getState() = 0;                                // [9]  +0x24 (pure)
    virtual int32_t   vslot10_getSubState() = 0;                            // [10] +0x28 (pure)
    virtual void      vslot11_setAnimState(int32_t state, char force) = 0;  // [11] +0x2c (pure)
    virtual bool      vslot12_isAnimState(int32_t state) = 0;               // [12] +0x30 (pure)
    virtual int32_t   vslot13_onReload() = 0;                               // [13] +0x34 (pure)
    virtual int32_t   vslot14_onToggle(int32_t arg) = 0;                    // [14] +0x38 (pure)
    virtual double    vslot15_getChargeRatio() = 0;                         // [15] +0x3c (pure, softfp double)
    virtual int32_t   vslot16_getExtraCount() = 0;                          // [16] +0x40 (pure)
    virtual int32_t   vslot17_updateExtra(uint32_t *arg) = 0;               // [17] +0x44 (pure)

    static void VerifyLayout();

    int32_t m_ownerRelOffset;                                               // +0x04
    void   *m_shootData;                                                    // +0x08

protected:
    IWeaponShootBehavior() = default;
    explicit IWeaponShootBehavior(void *weapon);
};

// WeaponShootBehaviorDefault (TU04, off_204B928 [18 slots], C1: 0x637270, sizeof == 0x24 [36 B])
class WeaponShootBehaviorDefault : public IWeaponShootBehavior {
public:
    explicit WeaponShootBehaviorDefault(void *weapon);                      // C1: 0x637270
    ~WeaponShootBehaviorDefault() override;                                 // [0..1] D1: 0x654850, D0: 0x654990
    int32_t   vslot2_init(uint8_t flag) override;                           // [2]  0x61f770
    uint32_t *vslot3_fire() override;                                       // [3]  0x625970
    uint32_t *vslot4_update() override;                                     // [4]  0x625330
    uint32_t *vslot5_stop() override;                                       // [5]  0x625130
    int32_t   vslot6_canShoot() override;                                   // [6]  0x61f720
    G4Vec3f   vslot7_getMuzzlePos() override;                               // [7]  0x61f450 (sret)
    G4Vec3f   vslot8_getMuzzleDir() override;                               // [8]  0x626120 (sret)
    int32_t   vslot9_getState() override;                                   // [9]  0x61fb80
    int32_t   vslot10_getSubState() override;                               // [10] 0x61ed40
    void      vslot11_setAnimState(int32_t state, char force) override;     // [11] 0x61f9c0
    bool      vslot12_isAnimState(int32_t state) override;                  // [12] 0x61ed50
    int32_t   vslot13_onReload() override;                                  // [13] 0x5e67d0 (nop)
    int32_t   vslot14_onToggle(int32_t arg) override;                       // [14] 0x5e67e0 (nop)
    double    vslot15_getChargeRatio() override;                            // [15] 0x5e67f0 (0.0)
    int32_t   vslot16_getExtraCount() override;                             // [16] 0x5e6800 (0)
    int32_t   vslot17_updateExtra(uint32_t *arg) override;                  // [17] 0x5e6810 (nop)

    static void VerifyLayout();

    uint32_t  m_field0C;                                                    // +0x0c
    void     *m_animTarget;                                                 // +0x10
    int32_t   m_animState;                                                  // +0x14
    uint32_t *m_weaponSceneNode;                                            // +0x18 (ISceneNode *, sub_5EDFE0)
    uint32_t *m_secondarySceneNode;                                         // +0x1c (ISceneNode *, sub_5EDFE0)
    uint32_t *m_muzzleFlashNode;                                            // +0x20 (ISceneNode *, sub_5EDFE0)
};

// WeaponShootBehaviorBeam (TU03, off_2049868 [18 slots], C1: 0x5b15c0, sizeof == 0x70 [112 B])
class WeaponShootBehaviorBeam : public WeaponShootBehaviorDefault {
public:
    explicit WeaponShootBehaviorBeam(void *weapon);                         // C1: 0x5b15c0
    ~WeaponShootBehaviorBeam() override;                                    // [0..1] D1: 0x5ee570, D0: 0x5ee6b0
    uint32_t *vslot3_fire() override;                                       // [3]  0x5dae10 [g4r]

    static void VerifyLayout();

    uint32_t  m_beamField24;                                                // +0x24
    uint32_t *m_beamVec28Begin;                                             // +0x28
    uint32_t *m_beamVec28End;                                               // +0x2c
    uint32_t *m_beamVec28Cap;                                               // +0x30
    uint32_t  m_beamField34;                                                // +0x34
    uint32_t *m_beamVec38Begin;                                             // +0x38
    uint32_t *m_beamVec38End;                                               // +0x3c
    uint32_t *m_beamVec38Cap;                                               // +0x40
    uint32_t *m_beamRef44;                                                  // +0x44 (sub_5EDFE0)
    uint32_t *m_beamRef48;                                                  // +0x48 (sub_5EDFE0)
    uint32_t *m_beamRef4C;                                                  // +0x4c (sub_5EDFE0)
    uint32_t  m_beamFields50[3];                                            // +0x50..+0x5b
    float     m_beamScale5C;                                                // +0x5c (1.0f)
    uint32_t  m_beamFields60[3];                                            // +0x60..+0x6b
    float     m_beamScale6C;                                                // +0x6c (1.0f)
};

// WeaponShootBehaviorType5 (TU04, off_204B848 [18 slots], C1: 0x636bc0, sizeof == 0x54 [84 B])
class WeaponShootBehaviorType5 : public WeaponShootBehaviorDefault {
public:
    explicit WeaponShootBehaviorType5(void *weapon);                        // C1: 0x636bc0
    ~WeaponShootBehaviorType5() override;                                   // [0..1] D1: 0x654a00, D0: 0x654ab0
    uint32_t *vslot3_fire() override;                                       // [3]  0x639620 [g4r]
    uint32_t *vslot5_stop() override;                                       // [5]  0x625580 [g4r]
    int32_t   vslot6_canShoot() override;                                   // [6]  0x621960 [g4r]
    int32_t   vslot14_onToggle(int32_t arg) override;                       // [14] 0x61fb00

    static void VerifyLayout();

    uint32_t *m_type5Ref24;                                                 // +0x24 (sub_5EDFE0)
    uint32_t  m_type5Field28;                                               // +0x28
    uint32_t *m_type5VecBegin;                                              // +0x2c
    uint32_t *m_type5VecEnd;                                                // +0x30
    uint32_t *m_type5VecCap;                                                // +0x34
    uint32_t  m_type5Fields38[6];                                           // +0x38..+0x4f
    float     m_type5Scale50;                                               // +0x50 (1.0f)
};

// WeaponShootBehaviorProjectile (TU04, off_204BC28 [18 slots], C1: 0x637560, sizeof == 0x34 [52 B])
class WeaponShootBehaviorProjectile : public WeaponShootBehaviorDefault {
public:
    explicit WeaponShootBehaviorProjectile(void *weapon);                   // C1: 0x637560
    ~WeaponShootBehaviorProjectile() override;                              // [0..1] D1: 0x654920, D0: 0x6548b0
    int32_t   vslot2_init(uint8_t flag) override;                           // [2]  0x625220 [g4r]
    uint32_t *vslot3_fire() override;                                       // [3]  0x625c20
    uint32_t *vslot4_update() override;                                     // [4]  0x6253e0
    uint32_t *vslot5_stop() override;                                       // [5]  0x6254c0
    int32_t   vslot6_canShoot() override;                                   // [6]  0x6212e0
    G4Vec3f   vslot8_getMuzzleDir() override;                               // [8]  0x6260c0 (sret)
    int32_t   vslot9_getState() override;                                   // [9]  0x61fb50
    int32_t   vslot10_getSubState() override;                               // [10] 0x61ee40
    int32_t   vslot13_onReload() override;                                  // [13] 0x653390

    static void VerifyLayout();

    uint32_t  m_projField24;                                                // +0x24
    uint32_t *m_projectileRootNode;                                         // +0x28 (ISceneNode *, sub_5EDFE0)
    void     *m_handDummyNode;                                              // +0x2c (ISceneNode *)
    void     *m_flashDummyGunNode;                                          // +0x30 (ISceneNode *)
};

// WeaponShootBehaviorFlag8 (TU04, off_204BCC8 [18 slots], C1: 0x643680, sizeof == 0x38 [56 B])
class WeaponShootBehaviorFlag8 : public WeaponShootBehaviorDefault {
public:
    explicit WeaponShootBehaviorFlag8(void *weapon);                        // C1: 0x643680
    ~WeaponShootBehaviorFlag8() override;                                   // [0..1] D1: 0x643a40, D0: 0x643b20
    uint32_t *vslot3_fire() override;                                       // [3]  0x61ee50
    G4Vec3f   vslot7_getMuzzlePos() override;                               // [7]  0x61eea0 (sret)
    int32_t   vslot9_getState() override;                                   // [9]  0x61ee90
    int32_t   vslot16_getExtraCount() override;                             // [16] 0x6533a0
    int32_t   vslot17_updateExtra(uint32_t *arg) override;                  // [17] 0x643720

    static void VerifyLayout();

    uint32_t   m_ownerObject;                                               // +0x24 (G4Handle<LevelObject>, sub_6567A0)
    uint32_t **m_muzzleNodesBegin;                                          // +0x28 (vector<ISceneNode*>)
    uint32_t **m_muzzleNodesEnd;                                            // +0x2c
    uint32_t **m_muzzleNodesCap;                                            // +0x30
    int32_t    m_currentMuzzleIndex;                                        // +0x34 (-1)
};

// WeaponShootBehaviorFlag4 (TU04, off_204BD48 [19 slots], C1: 0x637630, sizeof == 0x48 [72 B])
class WeaponShootBehaviorFlag4 : public WeaponShootBehaviorDefault {
public:
    explicit WeaponShootBehaviorFlag4(void *weapon);                        // C1: 0x637630
    ~WeaponShootBehaviorFlag4() override;                                   // [0..1] D1: 0x6256e0, D0: 0x625820
    uint32_t *vslot3_fire() override;                                       // [3]  0x61f080
    G4Vec3f   vslot7_getMuzzlePos() override;                               // [7]  0x61f010 (sret)
    int32_t   vslot9_getState() override;                                   // [9]  0x61efd0
    int32_t   vslot16_getExtraCount() override;                             // [16] 0x6533f0
    int32_t   vslot17_updateExtra(uint32_t *arg) override;                  // [17] 0x64c270 [g4r]
    virtual double vslot18_getExtraTime();                                  // [18] 0x6533c0 (19 slots!)

    static void VerifyLayout();

    void    **m_flag4VecBegin;                                              // +0x24
    void    **m_flag4VecEnd;                                                // +0x28
    void    **m_flag4VecCap;                                                // +0x2c
    uint32_t  m_flag4Fields30[3];                                           // +0x30..+0x3b
    uint8_t   m_flag4Byte3C;                                                // +0x3c (+3 pad)
    uint32_t  m_flag4Field40;                                               // +0x40
    uint32_t  m_flag4Field44;                                               // +0x44
};

// ============================================================================
// 2. Aim Behaviors (10 classes, 66 slots)
// ============================================================================

// IWeaponAimBehavior (TU03, off_2049FE8 [6 slots], sizeof == 0x0c [12 B], align == 4)
class IWeaponAimBehavior {
public:
    virtual ~IWeaponAimBehavior();                                          // [0..1] D1: 0x5e67b0, D0: 0x5e75a0
    virtual int32_t  vslot2_init() = 0;                                     // [2]  +0x08 (pure)
    virtual int32_t  vslot3_update(int32_t arg) = 0;                        // [3]  +0x0c (pure)
    virtual uint32_t vslot4_aim(int *arg) = 0;                              // [4]  +0x10 (pure)
    virtual int32_t  vslot5_isReady() = 0;                                  // [5]  +0x14 (pure)

    static void VerifyLayout();

    int32_t m_ownerRelOffset;                                               // +0x04
    void   *m_aimData;                                                      // +0x08

protected:
    IWeaponAimBehavior() = default;
    explicit IWeaponAimBehavior(void *weapon);
};

// WeaponAimBehaviorFlag4 (TU03, off_2049648 [6 slots], C1: 0x5b02a0, sizeof == 0x18 [24 B])
class WeaponAimBehaviorFlag4 : public IWeaponAimBehavior {
public:
    explicit WeaponAimBehaviorFlag4(void *weapon);                          // C1: 0x5b02a0
    ~WeaponAimBehaviorFlag4() override;                                     // [0..1] D1: 0x5a88e0, D0: 0x5ac060
    int32_t  vslot2_init() override;                                        // [2]  0x5a8bc0
    int32_t  vslot3_update(int32_t arg) override;                           // [3]  0x5c0290 [g4r]
    uint32_t vslot4_aim(int *arg) override;                                 // [4]  0x5a8d60
    int32_t  vslot5_isReady() override;                                     // [5]  0x5e6830 (1)

    static void VerifyLayout();

    void    *m_subAim;                                                      // +0x0c (vcall +4)
    void    *m_subObj10;                                                    // +0x10 (20 B, opDelete)
    uint32_t m_field14;                                                     // +0x14
};

// WeaponAimBehaviorFlag4000 (TU03, off_20498C8 [6 slots], C1: 0x5b1700, sizeof == 0x24 [36 B])
class WeaponAimBehaviorFlag4000 : public IWeaponAimBehavior {
public:
    explicit WeaponAimBehaviorFlag4000(void *weapon);                       // C1: 0x5b1700
    ~WeaponAimBehaviorFlag4000() override;                                  // [0..1] D1: 0x5a7be0, D0: 0x5a8850
    int32_t  vslot2_init() override;                                        // [2]  0x5a7c00
    int32_t  vslot3_update(int32_t arg) override;                           // [3]  0x5d2d90 [g4r]
    uint32_t vslot4_aim(int *arg) override;                                 // [4]  0x5c84f0 [g4r]
    int32_t  vslot5_isReady() override;                                     // [5]  0x5e6880 (1)

    static void VerifyLayout();

    uint32_t m_fields0C[6];                                                 // +0x0c..+0x23
};

// WeaponAimBehaviorFlag8 (TU04, off_204BD28 [6 slots], C1: 0x637600, sizeof == 0x14 [20 B])
class WeaponAimBehaviorFlag8 : public IWeaponAimBehavior {
public:
    explicit WeaponAimBehaviorFlag8(void *weapon);                          // C1: 0x637600
    ~WeaponAimBehaviorFlag8() override;                                     // [0..1] D1: 0x61ef80, D0: 0x61f1c0
    int32_t  vslot2_init() override;                                        // [2]  0x61f530
    int32_t  vslot3_update(int32_t arg) override;                           // [3]  0x61ef10
    uint32_t vslot4_aim(int *arg) override;                                 // [4]  0x61ef30
    int32_t  vslot5_isReady() override;                                     // [5]  0x6533b0 (1)

    static void VerifyLayout();

    void    *m_subAim;                                                      // +0x0c (vcall +4)
    void    *m_shootBehavior;                                               // +0x10
};

// WeaponAimBehaviorDefault (TU04, off_204B988 [7 slots], C1: 0x6372c0, sizeof == 0x24 [36 B])
class WeaponAimBehaviorDefault : public IWeaponAimBehavior {
public:
    explicit WeaponAimBehaviorDefault(void *weapon);                        // C1: 0x6372c0
    ~WeaponAimBehaviorDefault() override;                                   // [0..1] D1: 0x653320, D0: 0x653570
    int32_t  vslot2_init() override;                                        // [2]  0x61ed60
    int32_t  vslot3_update(int32_t arg) override;                           // [3]  0x61fc70
    uint32_t vslot4_aim(int *arg) override;                                 // [4]  0x622ab0 [g4r]
    int32_t  vslot5_isReady() override;                                     // [5]  0x5e6820 (1)
    virtual int32_t vslot6_applyAim(int32_t *a2, void *a3, void *a4, void *a5); // [6] 0x645150 [g4r] (7 slots!)

    static void VerifyLayout();

    IWeaponShootBehavior *m_shootBehavior;                                  // +0x0c
    float                 m_timeSinceLastAimMs;                             // +0x10 (0.0f)
    float                 m_coneStepPerShot;                                // +0x14 (0.0f)
    bool                  m_wasFiredThisFrame;                              // +0x18 (false; +3 pad)
    float                 m_coneNormalized;                                 // +0x1c (0.0f)
    uint8_t               m_flag20;                                         // +0x20
    bool                  m_isAimComplete;                                  // +0x21
    bool                  m_isAimActive;                                    // +0x22
    uint8_t               m_pad23;                                          // +0x23
};

// WeaponAimBehaviorPreset36 (TU03, off_2049828 [7 slots], sizeof == 0x24 [36 B])
class WeaponAimBehaviorPreset36 : public WeaponAimBehaviorDefault {
public:
    explicit WeaponAimBehaviorPreset36(void *weapon);
    ~WeaponAimBehaviorPreset36() override;                                  // [0..1] D1: 0x5e6e10, D0: 0x5e7990
    int32_t vslot6_applyAim(int32_t *a2, void *a3, void *a4, void *a5) override; // [6] 0x5d10b0 [g4r]

    static void VerifyLayout();
};

// WeaponAimBehaviorPreset37 (TU04, off_204B648 [7 slots], sizeof == 0x24 [36 B])
class WeaponAimBehaviorPreset37 : public WeaponAimBehaviorDefault {
public:
    explicit WeaponAimBehaviorPreset37(void *weapon);
    ~WeaponAimBehaviorPreset37() override;                                  // [0..1] D1: 0x653460, D0: 0x653480
    int32_t vslot6_applyAim(int32_t *a2, void *a3, void *a4, void *a5) override; // [6] 0x61f7c0

    static void VerifyLayout();
};

// WeaponAimBehaviorType5 (TU04, off_204B8A8 [7 slots], C1: 0x637230, sizeof == 0x2c [44 B])
class WeaponAimBehaviorType5 : public WeaponAimBehaviorDefault {
public:
    explicit WeaponAimBehaviorType5(void *weapon);                          // C1: 0x637230
    ~WeaponAimBehaviorType5() override;                                     // [0..1] D1: 0x653440, D0: 0x6534b0
    int32_t  vslot2_init() override;                                        // [2]  0x621880
    int32_t  vslot3_update(int32_t arg) override;                           // [3]  0x621f90
    uint32_t vslot4_aim(int *arg) override;                                 // [4]  0x6235c0 -> g4r_622ab0
    int32_t  vslot6_applyAim(int32_t *a2, void *a3, void *a4, void *a5) override; // [6] 0x64ab70

    static void VerifyLayout();

    void                     *m_shootProjectileList;                        // +0x24
    WeaponShootBehaviorType5 *m_typedShootBehavior;                         // +0x28
};

// WeaponAimBehaviorType9 (TU04, off_204BA08 [7 slots], C1: 0x637300, sizeof == 0x48 [72 B])
class WeaponAimBehaviorType9 : public WeaponAimBehaviorDefault {
public:
    explicit WeaponAimBehaviorType9(void *weapon);                          // C1: 0x637300
    ~WeaponAimBehaviorType9() override;                                     // [0..1] D1: 0x653420, D0: 0x6534e0
    int32_t vslot3_update(int32_t arg) override;                            // [3]  0x6425e0 [g4r]
    int32_t vslot5_isReady() override;                                      // [5]  0x61fc50
    int32_t vslot6_applyAim(int32_t *a2, void *a3, void *a4, void *a5) override; // [6] 0x61edf0

    static void VerifyLayout();

    int32_t *m_aimTarget;                                                   // +0x24 (Character *, x86 0x642ff0)
    G4Vec3f  m_aimStartPos;                                                 // +0x28..+0x33
    G4Vec3f  m_aimEndPos;                                                   // +0x34..+0x3f
    uint32_t m_elapsedTimeMs;                                               // +0x40
    uint16_t m_type9Short44;                                                // +0x44 (0xFFFF)
    uint16_t m_type9Short46;                                                // +0x46 (0xFFFF)
};

// WeaponAimBehaviorVariant (TU04, off_204BC88 [7 slots], C1: 0x6375b0, sizeof == 0x24 [36 B])
class WeaponAimBehaviorVariant : public WeaponAimBehaviorDefault {
public:
    explicit WeaponAimBehaviorVariant(void *weapon);                        // C1: 0x6375b0
    ~WeaponAimBehaviorVariant() override;                                   // [0..1] D1: 0x653400, D0: 0x653510
    uint32_t vslot4_aim(int *arg) override;                                 // [4]  0x623540

    static void VerifyLayout();
};

// ============================================================================
// 3. VFX Behaviors (4 classes, 28 slots)
// ============================================================================

// IWeaponVFXBehavior (TU04, off_204BF08 [7 slots], sizeof == 0x0c [12 B], align == 4)
class IWeaponVFXBehavior {
public:
    virtual ~IWeaponVFXBehavior();                                          // [0..1] D1: 0x653340, D0: 0x653540
    virtual void      vslot2_update(int32_t arg) = 0;                       // [2]  +0x08 (pure)
    virtual uint32_t *vslot3_trigger() = 0;                                 // [3]  +0x0c (pure)
    virtual uint32_t *vslot4_triggerAlt() = 0;                              // [4]  +0x10 (pure)
    virtual void      vslot5_spawnImpact(int32_t a2, float *a3, float *a4) = 0; // [5] +0x14 (pure)
    virtual void      vslot6_reset() = 0;                                   // [6]  +0x18 (pure)

    static void VerifyLayout();

    int32_t m_ownerRelOffset;                                               // +0x04
    void   *m_vfxData;                                                      // +0x08

protected:
    IWeaponVFXBehavior() = default;
    explicit IWeaponVFXBehavior(void *weapon);
};

// WeaponVFXBehaviorDefault (TU04, off_204B8E8 [7 slots], C1: 0x643b60, sizeof == 0x10 [16 B])
class WeaponVFXBehaviorDefault : public IWeaponVFXBehavior {
public:
    explicit WeaponVFXBehaviorDefault(void *weapon);                        // C1: 0x643b60
    ~WeaponVFXBehaviorDefault() override;                                   // [0..1] D1: 0x644a10, D0: 0x644a60
    void      vslot2_update(int32_t arg) override;                          // [2]  0x644ed0 [g4r]
    uint32_t *vslot3_trigger() override;                                    // [3]  0x6448a0 [g4r]
    uint32_t *vslot4_triggerAlt() override;                                 // [4]  0x653360 (nop)
    void      vslot5_spawnImpact(int32_t a2, float *a3, float *a4) override;// [5]  0x6446b0 [g4r]
    void      vslot6_reset() override;                                      // [6]  0x653370 (nop)

    static void VerifyLayout();

    uint32_t m_vfxHandle;                                                   // +0x0c (sub_5F7820)
};

// WeaponVFXBehaviorType9 (TU04, off_204B9C8 [7 slots], C1: 0x644460, sizeof == 0x10 [16 B])
class WeaponVFXBehaviorType9 : public WeaponVFXBehaviorDefault {
public:
    explicit WeaponVFXBehaviorType9(void *weapon);                          // C1: 0x644460
    ~WeaponVFXBehaviorType9() override;                                     // [0..1] D1: 0x6568b0, D0: 0x6569b0
    uint32_t *vslot3_trigger() override;                                    // [3]  0x653380 (nop)
    uint32_t *vslot4_triggerAlt() override;                                 // [4]  0x644540 [g4r]
    void      vslot6_reset() override;                                      // [6]  0x61ede0 (nop)

    static void VerifyLayout();
};

// WeaponVFXBehaviorProjectile (TU04, off_204BBE8 [7 slots], C1: 0x6444d0, sizeof == 0x14 [20 B])
class WeaponVFXBehaviorProjectile : public WeaponVFXBehaviorDefault {
public:
    explicit WeaponVFXBehaviorProjectile(void *weapon);                     // C1: 0x6444d0
    ~WeaponVFXBehaviorProjectile() override;                                // [0..1] D1: 0x656960, D0: 0x656900
    uint32_t *vslot3_trigger() override;                                    // [3]  0x644ac0 [g4r]

    static void VerifyLayout();

    uint8_t m_projVfxFlag;                                                  // +0x10 (+3 pad)
};
