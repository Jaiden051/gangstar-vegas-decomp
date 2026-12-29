#pragma once

// Phase 2 Wave 22 Slice B: PhysicsContext / PhysicsContextInput / PhysicsContextOutput /
// PhysicsStateInfo Hierarchy (39 classes, 39 sub-vtables, 157 slots; v1.8.2f x86 ground truth).
// Zero-PCH: 0 namespace collisions in DecompForwardDecls.h.
//
// Exact tag matches:
//   class  PhysicsContext        (Game/Physics/PhysicsStates.h:6)
//   struct PhysicsContextInput   (Game/Physics/PhysicsStates.h:7)
//   struct PhysicsContextOutput  (Game/Physics/PhysicsStates.h:8)
//   class  Physics{Boat,Helicopter,Jetpack,Airplane,Bike,VTOL}Context (PhysicsVehicleBody.h)
//
// CRITICAL LAYOUT & IDENTITY NOTES:
//   1. Four TAIL-PAD TRAPS (`dsize < sizeof`, NEVER add explicit trailing pad bytes):
//      - `PhysicsJetpackStateFlyingInfo` : sizeof=144, dsize=141 (+140 bool)
//      - `PhysicsHelicopterContextInput` : sizeof=168, dsize=167 (+164..+166 bools)
//      - `PhysicsAirplaneContextOutput`  : sizeof=36,  dsize=34  (+32..+33 bools)
//      - `PhysicsBikeContextOutput`      : sizeof=56,  dsize=53  (+52 bool)
//   2. `PhysicsVTOLContextInput` (540 B) embeds `PhysicsAirplaneContextInput` (+140, 232 B) and
//      `PhysicsHelicopterContextInput` (+372, 168 B; member uses sizeof=168 -> dsize=540).
//   3. `PhysicsBikeContextInput` is the ONLY Input class with a non-trivial destructor
//      (frees `m_wheelContacts.m_start` via `opDelete` in D1/D0).
//   4. `PhysicsHelicopterContextOutput`, `PhysicsJetpackContextOutput`, and
//      `PhysicsVTOLContextOutput` inherit `PhysicsContextOutput::isValid()` without overriding it.
//   5. Six v1.8.2f NEW classes: `PhysicsCharacterStateSkydivingInfo`,
//      `PhysicsJetpackStateOnGroundInfo`, `PhysicsJetpackStateFlyingInfo`,
//      `PhysicsJetpackContext`, `PhysicsJetpackContextInput`, `PhysicsJetpackContextOutput`.

#include "Game/Camera/Camera.h"
#include "Game/HUD/HudElement.h"
#include "Game/Physics/PhysicsStates.h"

#include <cstddef>
#include <cstdint>

struct PhysicsStateManager;
class PhysicsBody;

// ============================================================================
// 1. PhysicsStateInfo Hierarchy (15 classes, 5 slots each, align == 4)
// ============================================================================

// Base state info (TU07, off_2055870, type=25, sizeof=4, dsize=4, align=4)
struct PhysicsStateInfo {
    PhysicsStateInfo() = default;
    virtual ~PhysicsStateInfo();                                        // [0..1] D1 (0x6d22d0), D0 (0x6d2de0)
    virtual void setupToGameUnits();                                    // [2] +0x08 (0x6ba960, nop)
    virtual bool isValid() const;                                       // [3] +0x0c (0x6d22f0 -> true)
    virtual PhysicsStateType getStateType() const;                      // [4] +0x10 (0x6ba970 -> 25)

    static void VerifyLayout();
};

// 1. PhysicsCharacterStateInWaterInfo (TU07, off_2055490, type=1, sizeof=8, dsize=8)
struct PhysicsCharacterStateInWaterInfo : public PhysicsStateInfo {
    PhysicsCharacterStateInWaterInfo() = default;
    ~PhysicsCharacterStateInWaterInfo() override;                       // [0..1] 0x6d2360 / 0x6d2d80
    void setupToGameUnits() override;                                   // [2] 0x6ba1e0
    bool isValid() const override;                                      // [3] 0x6ba210
    PhysicsStateType getStateType() const override;                     // [4] 0x6d2310 -> 1

    static void VerifyLayout();

    float m_param04;                                                    // +0x04
};

// 2. PhysicsCharacterStateInAirInfo (TU08, off_2058FF0, type=3, sizeof=8, dsize=8)
struct PhysicsCharacterStateInAirInfo : public PhysicsStateInfo {
    PhysicsCharacterStateInAirInfo() = default;
    ~PhysicsCharacterStateInAirInfo() override;                         // [0..1] 0x709230 / 0x709d70
    void setupToGameUnits() override;                                   // [2] 0x6d4a30 (nop)
    bool isValid() const override;                                      // [3] 0x6d4a40
    PhysicsStateType getStateType() const override;                     // [4] 0x709220 -> 3

    static void VerifyLayout();

    float m_param04;                                                    // +0x04
};

// 3. PhysicsCharacterStateSkydivingInfo (v1.8.2f NEW, TU07, off_2055590, type=4, sizeof=48, dsize=48)
struct PhysicsCharacterStateSkydivingInfo : public PhysicsStateInfo {
    PhysicsCharacterStateSkydivingInfo() = default;
    ~PhysicsCharacterStateSkydivingInfo() override;                     // [0..1] 0x6d2380 / 0x6d2d50
    void setupToGameUnits() override;                                   // [2] 0x6ba2f0 (nop)
    bool isValid() const override;                                      // [3] 0x6ba300
    PhysicsStateType getStateType() const override;                     // [4] 0x6d2330 -> 4

    static void VerifyLayout();

    float m_params04[11];                                               // +0x04..+0x2f
};

// 4. PhysicsCharacterStateParachuteInfo (TU07, off_20554F0, type=5, sizeof=56, dsize=56)
struct PhysicsCharacterStateParachuteInfo : public PhysicsStateInfo {
    PhysicsCharacterStateParachuteInfo() = default;
    ~PhysicsCharacterStateParachuteInfo() override;                     // [0..1] 0x6d2340 / 0x6d2db0
    void setupToGameUnits() override;                                   // [2] 0x6ba260 (nop)
    bool isValid() const override;                                      // [3] 0x6ba270
    PhysicsStateType getStateType() const override;                     // [4] 0x6d2320 -> 5

    static void VerifyLayout();

    float m_params04[13];                                               // +0x04..+0x37
};

// 5. PhysicsAirplaneStateOnGroundInfo (TU08, off_2058BD0, type=8, sizeof=44, dsize=44)
struct PhysicsAirplaneStateOnGroundInfo : public PhysicsStateInfo {
    PhysicsAirplaneStateOnGroundInfo() = default;
    ~PhysicsAirplaneStateOnGroundInfo() override;                       // [0..1] 0x709330 / 0x709c80
    void setupToGameUnits() override;                                   // [2] 0x6d4380
    bool isValid() const override;                                      // [3] 0x6d4400
    PhysicsStateType getStateType() const override;                     // [4] 0x7092e0 -> 8

    static void VerifyLayout();

    float m_params04[10];                                               // +0x04..+0x2b
};

// 6. PhysicsAirplaneStateFlyingInfo (TU08, off_2058B70, type=9, sizeof=116, dsize=116)
struct PhysicsAirplaneStateFlyingInfo : public PhysicsStateInfo {
    PhysicsAirplaneStateFlyingInfo() = default;
    ~PhysicsAirplaneStateFlyingInfo() override;                         // [0..1] 0x709310 / 0x709c50
    void setupToGameUnits() override;                                   // [2] 0x6d4230
    bool isValid() const override;                                      // [3] 0x6d4330
    PhysicsStateType getStateType() const override;                     // [4] 0x7092f0 -> 9

    static void VerifyLayout();

    float m_params04[28];                                               // +0x04..+0x73
};

// 7. PhysicsHelicopterStateOnGroundInfo (TU07, off_2055690, type=11, sizeof=36, dsize=36)
struct PhysicsHelicopterStateOnGroundInfo : public PhysicsStateInfo {
    PhysicsHelicopterStateOnGroundInfo() = default;
    ~PhysicsHelicopterStateOnGroundInfo() override;                     // [0..1] 0x6d23e0 / 0x6d2cf0
    void setupToGameUnits() override;                                   // [2] 0x6ba540
    bool isValid() const override;                                      // [3] 0x6ba580
    PhysicsStateType getStateType() const override;                     // [4] 0x6d23a0 -> 11

    static void VerifyLayout();

    float m_params04[8];                                                // +0x04..+0x23
};

// 8. PhysicsHelicopterStateFlyingInfo (TU07, off_2055630, type=12, sizeof=140, dsize=140)
struct PhysicsHelicopterStateFlyingInfo : public PhysicsStateInfo {
    PhysicsHelicopterStateFlyingInfo() = default;
    ~PhysicsHelicopterStateFlyingInfo() override;                       // [0..1] 0x6d23c0 / 0x6d2d20
    void setupToGameUnits() override;                                   // [2] 0x6ba380
    bool isValid() const override;                                      // [3] 0x6ba4f0
    PhysicsStateType getStateType() const override;                     // [4] 0x6d23b0 -> 12

    static void VerifyLayout();

    float m_params04[7];                                                // +0x04..+0x1f
    bool  m_flag20;                                                     // +0x20 (+3 pad)
    float m_params24[10];                                               // +0x24..+0x4b
    bool  m_flag4C;                                                     // +0x4c (+3 pad)
    float m_params50[15];                                               // +0x50..+0x8b
};

// 9. PhysicsJetpackStateOnGroundInfo (v1.8.2f NEW, TU07, off_20557B0, type=14, sizeof=36, dsize=36)
struct PhysicsJetpackStateOnGroundInfo : public PhysicsStateInfo {
    PhysicsJetpackStateOnGroundInfo() = default;
    ~PhysicsJetpackStateOnGroundInfo() override;                        // [0..1] 0x6d2440 / 0x6d2c90
    void setupToGameUnits() override;                                   // [2] 0x6ba7e0
    bool isValid() const override;                                      // [3] 0x6ba820
    PhysicsStateType getStateType() const override;                     // [4] 0x6d2400 -> 14

    static void VerifyLayout();

    float m_params04[8];                                                // +0x04..+0x23
};

// 10. PhysicsJetpackStateFlyingInfo (v1.8.2f NEW, TU07, off_2055750, type=15, sizeof=144, dsize=141 [TAIL PAD TRAP])
struct PhysicsJetpackStateFlyingInfo : public PhysicsStateInfo {
    PhysicsJetpackStateFlyingInfo() = default;
    ~PhysicsJetpackStateFlyingInfo() override;                          // [0..1] 0x6d2420 / 0x6d2cc0
    void setupToGameUnits() override;                                   // [2] 0x6ba630
    bool isValid() const override;                                      // [3] 0x6ba790
    PhysicsStateType getStateType() const override;                     // [4] 0x6d2410 -> 15

    static void VerifyLayout();

    float m_params04[31];                                               // +0x04..+0x7f
    float m_hoverParams80[3];                                           // +0x80..+0x8b (+128,+132,+136)
    bool  m_hoverFlag8C;                                                // +0x8c (+140; dsize == 141, NO explicit tail pad!)
};

// 11. PhysicsBikeStateOnGroundInfo (TU08, off_2058D10, type=17, sizeof=80, dsize=80)
struct PhysicsBikeStateOnGroundInfo : public PhysicsStateInfo {
    PhysicsBikeStateOnGroundInfo() = default;
    ~PhysicsBikeStateOnGroundInfo() override;                           // [0..1] 0x709400 / 0x709ce0
    void setupToGameUnits() override;                                   // [2] 0x6d4580
    bool isValid() const override;                                      // [3] 0x6d46a0
    PhysicsStateType getStateType() const override;                     // [4] 0x7093d0 -> 17

    static void VerifyLayout();

    float m_params04[19];                                               // +0x04..+0x4f
};

// 12. PhysicsBikeStateInAirInfo (TU08, off_2058CB0, type=19, sizeof=40, dsize=40)
struct PhysicsBikeStateInAirInfo : public PhysicsStateInfo {
    PhysicsBikeStateInAirInfo() = default;
    ~PhysicsBikeStateInAirInfo() override;                              // [0..1] 0x709420 / 0x709cb0
    void setupToGameUnits() override;                                   // [2] 0x6d4490
    bool isValid() const override;                                      // [3] 0x6d4530
    PhysicsStateType getStateType() const override;                     // [4] 0x7093f0 -> 19

    static void VerifyLayout();

    float m_params04[9];                                                // +0x04..+0x27
};

// 13. PhysicsBoatStateOnWaterInfo (TU08, off_2058ED0, type=22, sizeof=68, dsize=68)
struct PhysicsBoatStateOnWaterInfo : public PhysicsStateInfo {
    PhysicsBoatStateOnWaterInfo() = default;
    ~PhysicsBoatStateOnWaterInfo() override;                            // [0..1] 0x709680 / 0x709d40
    void setupToGameUnits() override;                                   // [2] 0x6d4880
    bool isValid() const override;                                      // [3] 0x6d4940
    PhysicsStateType getStateType() const override;                     // [4] 0x709630 -> 22

    static void VerifyLayout();

    float m_params04[16];                                               // +0x04..+0x43
};

// 14. PhysicsBoatStateInAirInfo (TU08, off_2058E30, type=23, sizeof=32, dsize=32)
struct PhysicsBoatStateInAirInfo : public PhysicsStateInfo {
    PhysicsBoatStateInAirInfo() = default;
    ~PhysicsBoatStateInAirInfo() override;                              // [0..1] 0x7096a0 / 0x709d10
    void setupToGameUnits() override;                                   // [2] 0x6d4770
    bool isValid() const override;                                      // [3] 0x6d47f0
    PhysicsStateType getStateType() const override;                     // [4] 0x709620 -> 23

    static void VerifyLayout();

    float m_params04[7];                                                // +0x04..+0x1f
};

// ============================================================================
// 2. PhysicsContextInput Hierarchy (8 classes, 3 slots each, align == 4)
// ============================================================================

// Base context input (TU07, off_2055818, C1: 0x6c4b80, sizeof=140, dsize=140, align=4)
// Tag MUST be `struct` to match Game/Physics/PhysicsStates.h:7.
struct PhysicsContextInput {
    PhysicsContextInput();                                              // C1: 0x6c4b80
    virtual ~PhysicsContextInput();                                     // [0..1] D1 (0x6d2290), D0 (0x6d2e40)
    virtual bool isValid() const;                                       // [2] +0x08 (0x6bb7f0)

    static void VerifyLayout();

    PhysicsStateType  m_stateType;                                      // +0x04 (init 25)
    float             m_inputVecs08[14];                                // +0x08..+0x3f (+0x3c = 1.0f)
    G4Mat4f           m_transform;                                      // +0x40..+0x7f (identity 4x4)
    bool              m_flag80;                                         // +0x80
    bool              m_flag81;                                         // +0x81 (+2 pad)
    PhysicsStateInfo *m_stateInfo;                                      // +0x84 (+132)
    PhysicsBody      *m_body;                                           // +0x88 (+136)
};

// 1. PhysicsCharacterContextInput (TU07, off_2055528, C1: 0x6c1990, sizeof=224, dsize=224)
struct PhysicsCharacterContextInput : public PhysicsContextInput {
    PhysicsCharacterContextInput();                                     // C1: 0x6c1990
    ~PhysicsCharacterContextInput() override;                           // [0..1] 0x6d28c0 / 0x6d2960
    bool isValid() const override;                                      // [2] 0x6bcdd0

    static void VerifyLayout();

    float    m_charIn8C[3];                                             // +0x8c..+0x97
    uint32_t m_charMode98;                                              // +0x98 (init 2)
    float    m_charIn9C[7];                                             // +0x9c..+0xb7 (+0xa4 = 1.0f)
    bool     m_charFlagB8;                                              // +0xb8 (+3 pad)
    float    m_charInBC[9];                                             // +0xbc..+0xdf (ends 224)
};

// 2. PhysicsHelicopterContextInput (TU07, off_20556C8, C1: 0x6c4360, sizeof=168, dsize=167 [TAIL PAD TRAP])
struct PhysicsHelicopterContextInput : public PhysicsContextInput {
    PhysicsHelicopterContextInput();                                    // C1: 0x6c4360
    ~PhysicsHelicopterContextInput() override;                          // [0..1] 0x6d2460 / 0x6d2a50
    bool isValid() const override;                                      // [2] 0x6bcd60

    static void VerifyLayout();

    float m_heliIn8C[6];                                                // +0x8c..+0xa3
    bool  m_heliFlagA4;                                                 // +0xa4
    bool  m_heliFlagA5;                                                 // +0xa5
    bool  m_heliFlagA6;                                                 // +0xa6 (dsize == 167, NO explicit tail pad!)
};

// 3. PhysicsJetpackContextInput (v1.8.2f NEW, TU07, off_20557E8, C1: 0x6c48b0, sizeof=176, dsize=176)
struct PhysicsJetpackContextInput : public PhysicsContextInput {
    PhysicsJetpackContextInput();                                       // C1: 0x6c48b0
    ~PhysicsJetpackContextInput() override;                             // [0..1] 0x6d2780 / 0x6d29f0
    bool isValid() const override;                                      // [2] 0x6bccf0

    static void VerifyLayout();

    float m_jetIn8C[6];                                                 // +0x8c..+0xa3
    bool  m_jetFlagA4;                                                  // +0xa4
    bool  m_jetFlagA5;                                                  // +0xa5
    bool  m_jetFlagA6;                                                  // +0xa6 (+1 pad)
    float m_jetMinAngleA8;                                              // +0xa8 (0xbfb4fdfb / -1078659925)
    float m_jetMaxAngleAC;                                              // +0xac (0x3f490fdb / 1061752795; ends 176)
};

// 4. PhysicsAirplaneContextInput (TU08, off_2058C08, C1: 0x6eea50, sizeof=232, dsize=232)
struct PhysicsAirplaneContextInput : public PhysicsContextInput {
    PhysicsAirplaneContextInput();                                      // C1: 0x6eea50
    ~PhysicsAirplaneContextInput() override;                            // [0..1] 0x709700 / 0x709b60
    bool isValid() const override;                                      // [2] 0x6d5970

    static void VerifyLayout();

    void  *m_aeroData8C;                                                // +0x8c (+140)
    bool   m_airFlag90;                                                 // +0x90
    bool   m_airFlag91;                                                 // +0x91 (+2 pad)
    float  m_airIn94[5];                                                // +0x94..+0xa7
    float  m_airControlsA8[16];                                         // +0xa8..+0xe7 (ends 232)
};

// 5. PhysicsVTOLContextInput (TU07, off_20558C8, C1: 0x6c4ed0, sizeof=540, dsize=540)
// Embeds PhysicsAirplaneContextInput (+140, 232 B) + PhysicsHelicopterContextInput (+372, 168 B).
struct PhysicsVTOLContextInput : public PhysicsContextInput {
    PhysicsVTOLContextInput();                                          // C1: 0x6c4ed0
    ~PhysicsVTOLContextInput() override;                                // [0..1] 0x6d2730 / 0x6d2e70
    bool isValid() const override;                                      // [2] 0x6bbcf0

    static void VerifyLayout();

    PhysicsAirplaneContextInput   m_airplaneInput;                      // +0x8c..+0x173 (+140..+371, 232 B)
    PhysicsHelicopterContextInput m_helicopterInput;                    // +0x174..+0x21b (+372..+539, 168 B)
};

// 6. PhysicsBikeContextInput (TU08, off_2058D88, C1: 0x6eef30, sizeof=184, dsize=184)
struct PhysicsBikeContextInput : public PhysicsContextInput {
    PhysicsBikeContextInput();                                          // C1: 0x6eef30
    ~PhysicsBikeContextInput() override;                                // [0..1] 0x709da0 / 0x70a5c0 (frees m_wheelContacts)
    bool isValid() const override;                                      // [2] 0x6d5a00

    static void VerifyLayout();

    float       m_bikeMass8C;                                           // +0x8c (100.0f)
    float       m_bikeIn90[6];                                          // +0x90..+0xa7
    bool        m_bikeFlagA8;                                           // +0xa8 (true; +3 pad)
    G4VectorRaw m_wheelContacts;                                        // +0xac..+0xb7 (12 B, ends 184)
};

// 7. PhysicsBoatContextInput (TU08, off_2058F08, C1: 0x6ef490, sizeof=148, dsize=148)
struct PhysicsBoatContextInput : public PhysicsContextInput {
    PhysicsBoatContextInput();                                          // C1: 0x6ef490
    ~PhysicsBoatContextInput() override;                                // [0..1] 0x709660 / 0x709b90
    bool isValid() const override;                                      // [2] 0x6d59b0

    static void VerifyLayout();

    float    m_boatMass8C;                                              // +0x8c (100.0f)
    uint32_t m_boatField90;                                             // +0x90 (0; ends 148)
};

// ============================================================================
// 3. PhysicsContextOutput Hierarchy (8 classes, 3 slots each, align == 4)
// ============================================================================

// Base context output (TU07, off_2055830, C1: 0x6c4cb0, sizeof=28, dsize=28, align=4)
// Tag MUST be `struct` to match Game/Physics/PhysicsStates.h:8.
struct PhysicsContextOutput {
    PhysicsContextOutput();                                             // C1: 0x6c4cb0
    virtual ~PhysicsContextOutput();                                    // [0..1] D1 (0x6d22b0), D0 (0x6d2e10)
    virtual bool isValid() const;                                       // [2] +0x08 (0x6ba910 -> true)

    static void VerifyLayout();

    G4Vec3f m_linearVel;                                                // +0x04..+0x0f
    G4Vec3f m_angularVel;                                               // +0x10..+0x1b (ends 28)
};

// 1. PhysicsCharacterContextOutput (TU07, off_2055540, C1: 0x6c1bf0, sizeof=40, dsize=40)
struct PhysicsCharacterContextOutput : public PhysicsContextOutput {
    PhysicsCharacterContextOutput();                                    // C1: 0x6c1bf0
    ~PhysicsCharacterContextOutput() override;                          // [0..1] 0x6d28a0 / 0x6d2990
    bool isValid() const override;                                      // [2] 0x6ba2b0 -> true

    static void VerifyLayout();

    uint32_t m_charOut1C[3];                                            // +0x1c..+0x27 (ends 40)
};

// 2. PhysicsHelicopterContextOutput (TU05/TU07, off_204E060, C1: 0x6c4530, sizeof=28, dsize=28)
// Inherits PhysicsContextOutput::isValid (0x6ba910)!
struct PhysicsHelicopterContextOutput : public PhysicsContextOutput {
    PhysicsHelicopterContextOutput();                                   // C1: 0x6c4530
    ~PhysicsHelicopterContextOutput() override;                         // [0..1] 0x67d810 / 0x67d9e0

    static void VerifyLayout();
};

// 3. PhysicsJetpackContextOutput (v1.8.2f NEW, TU07, off_2058688, C1: 0x6c4ab0, sizeof=28, dsize=28)
// Inherits PhysicsContextOutput::isValid (0x6ba910)!
struct PhysicsJetpackContextOutput : public PhysicsContextOutput {
    PhysicsJetpackContextOutput();                                      // C1: 0x6c4ab0
    ~PhysicsJetpackContextOutput() override;                            // [0..1] 0x6d2800 / 0x6d29c0

    static void VerifyLayout();
};

// 4. PhysicsVTOLContextOutput (TU07, off_20586A0, C1: 0x6c51d0, sizeof=28, dsize=28)
// Inherits PhysicsContextOutput::isValid (0x6ba910)!
struct PhysicsVTOLContextOutput : public PhysicsContextOutput {
    PhysicsVTOLContextOutput();                                         // C1: 0x6c51d0
    ~PhysicsVTOLContextOutput() override;                               // [0..1] 0x6d2760 / 0x6d2a20

    static void VerifyLayout();
};

// 5. PhysicsAirplaneContextOutput (TU08, off_2058C20, C1: 0x6eecc0, sizeof=36, dsize=34 [TAIL PAD TRAP])
struct PhysicsAirplaneContextOutput : public PhysicsContextOutput {
    PhysicsAirplaneContextOutput();                                     // C1: 0x6eecc0
    ~PhysicsAirplaneContextOutput() override;                           // [0..1] 0x7096e0 / 0x709bc0
    bool isValid() const override;                                      // [2] 0x6d4d70

    static void VerifyLayout();

    uint32_t m_airOut1C;                                                // +0x1c
    bool     m_airFlag20;                                               // +0x20
    bool     m_airFlag21;                                               // +0x21 (dsize == 34, NO explicit tail pad!)
};

// 6. PhysicsBikeContextOutput (TU08, off_2058DA0, C1: 0x6ef220, sizeof=56, dsize=53 [TAIL PAD TRAP])
struct PhysicsBikeContextOutput : public PhysicsContextOutput {
    PhysicsBikeContextOutput();                                         // C1: 0x6ef220
    ~PhysicsBikeContextOutput() override;                               // [0..1] 0x7096c0 / 0x709bf0
    bool isValid() const override;                                      // [2] 0x6d4dd0

    static void VerifyLayout();

    float m_bikeOut1C[6];                                               // +0x1c..+0x33
    bool  m_bikeFlag34;                                                 // +0x34 (dsize == 53, NO explicit tail pad!)
};

// 7. PhysicsBoatContextOutput (TU08, off_2058F20, C1: 0x6ef5c0, sizeof=64, dsize=64)
struct PhysicsBoatContextOutput : public PhysicsContextOutput {
    PhysicsBoatContextOutput();                                         // C1: 0x6ef5c0
    ~PhysicsBoatContextOutput() override;                               // [0..1] 0x709640 / 0x709c20
    bool isValid() const override;                                      // [2] 0x6d4da0

    static void VerifyLayout();

    float m_boatOut1C[9];                                               // +0x1c..+0x3f (ends 64)
};

// ============================================================================
// 4. PhysicsContext Hierarchy (8 classes, 4 slots [VTOL has 6], align == 4)
// ============================================================================

// Base FSM context (TU07, off_2055800, C2: 0x6c4b30, sizeof=20, dsize=20, align=4)
// Tag MUST be `class` to match Game/Physics/PhysicsStates.h:6.
class PhysicsContext {
public:
    PhysicsContext(PhysicsStateManager *mgr, PhysicsStateType initialState); // C2: 0x6c4b30
    virtual ~PhysicsContext();                                               // [0..1] D1 (0x6ba860), D0 (0x6bab60)
    virtual void setState(PhysicsStateType nextState,
                          const PhysicsContextInput &in,
                          PhysicsContextOutput &out);                        // [2] +0x08 (0x6ba880)
    virtual bool update(const PhysicsContextInput &in,
                        PhysicsContextOutput &out);                          // [3] +0x0c (0x6bc890)

    static void VerifyLayout();

    PhysicsStateManager *m_stateManager;                                     // +0x04
    PhysicsStateType     m_currentState;                                     // +0x08
    PhysicsStateType     m_previousState;                                    // +0x0c
    uint32_t             m_tickCount;                                        // +0x10 (ends 20)
};

// 1. PhysicsCharacterContext (TU07, off_2055510, C1: 0x6c18e0, alloc 0x38 in 0x6a0b90, sizeof=56, dsize=56)
class PhysicsCharacterContext : public PhysicsContext {
public:
    PhysicsCharacterContext(PhysicsStateManager *mgr, PhysicsStateType initialState); // C1: 0x6c18e0
    ~PhysicsCharacterContext() override;                                     // [0..1] 0x6ba290 / 0x6babf0
    void setState(PhysicsStateType nextState,
                  const PhysicsContextInput &in,
                  PhysicsContextOutput &out) override;                       // [2] 0x6bc0d0
    bool update(const PhysicsContextInput &in,
                PhysicsContextOutput &out) override;                         // [3] 0x6bbe10

    static void VerifyLayout();

    bool     m_charCtxFlag14;                                                // +0x14 (+3 pad)
    uint32_t m_charCtxField18;                                               // +0x18 (1)
    float    m_charCtxVec1C[3];                                              // +0x1c..+0x27
    bool     m_charCtxFlag28;                                                // +0x28 (true; +3 pad)
    float    m_charCtxFloat2C;                                               // +0x2c (3100.0f)
    float    m_charCtxFloat30;                                               // +0x30 (50.0f)
    float    m_charCtxFloat34;                                               // +0x34 (1.0f; ends 56)
};

// 2. PhysicsHelicopterContext (TU07, off_20556B0, C1: 0x6c4330, alloc 0x14 in 0x65e0c0, sizeof=20, dsize=20)
class PhysicsHelicopterContext : public PhysicsContext {
public:
    PhysicsHelicopterContext(PhysicsStateManager *mgr, PhysicsStateType initialState); // C1: 0x6c4330
    ~PhysicsHelicopterContext() override;                                    // [0..1] 0x6ba5a0 / 0x6babc0
    void setState(PhysicsStateType nextState,
                  const PhysicsContextInput &in,
                  PhysicsContextOutput &out) override;                       // [2] 0x6bc040
    bool update(const PhysicsContextInput &in,
                PhysicsContextOutput &out) override;                         // [3] 0x6bc950

    static void VerifyLayout();
};

// 3. PhysicsJetpackContext (v1.8.2f NEW, TU07, off_20557D0, C1: 0x6c4880, alloc 0x14 in 0x65e830, sizeof=20, dsize=20)
class PhysicsJetpackContext : public PhysicsContext {
public:
    PhysicsJetpackContext(PhysicsStateManager *mgr, PhysicsStateType initialState); // C1: 0x6c4880
    ~PhysicsJetpackContext() override;                                       // [0..1] 0x6ba840 / 0x6bab90
    void setState(PhysicsStateType nextState,
                  const PhysicsContextInput &in,
                  PhysicsContextOutput &out) override;                       // [2] 0x6bbfb0
    bool update(const PhysicsContextInput &in,
                PhysicsContextOutput &out) override;                         // [3] 0x6bc7d0

    static void VerifyLayout();
};

// 4. PhysicsVTOLContext (TU07, off_20558A8, C1: 0x6c4ea0, 6 slots, alloc 0x14 in 0x663db0, sizeof=20, dsize=20)
class PhysicsVTOLContext : public PhysicsContext {
public:
    PhysicsVTOLContext(PhysicsStateManager *mgr, PhysicsStateType initialState); // C1: 0x6c4ea0
    ~PhysicsVTOLContext() override;                                          // [0..1] 0x6ba980 / 0x6bab30
    void setState(PhysicsStateType nextState,
                  const PhysicsContextInput &in,
                  PhysicsContextOutput &out) override;                       // [2] 0x6bea80 [g4r]
    bool update(const PhysicsContextInput &in,
                PhysicsContextOutput &out) override;                         // [3] 0x6bc710
    virtual int32_t getStateMetaType() const;                                // [4] +0x10 (0x6ba9a0)
    virtual int32_t getStateMetaType(PhysicsStateType state) const;          // [5] +0x14 (0x6ba9c0)

    static void VerifyLayout();
};

// 5. PhysicsAirplaneContext (TU08, off_2058BF0, C1: 0x6eea00, alloc 0x14 in 0x69ebd0, sizeof=20, dsize=20)
class PhysicsAirplaneContext : public PhysicsContext {
public:
    PhysicsAirplaneContext(PhysicsStateManager *mgr, PhysicsStateType initialState); // C1: 0x6eea00
    ~PhysicsAirplaneContext() override;                                      // [0..1] 0x6d4f60 / 0x6d5f60
    void setState(PhysicsStateType nextState,
                  const PhysicsContextInput &in,
                  PhysicsContextOutput &out) override;                       // [2] 0x6d4ec0
    bool update(const PhysicsContextInput &in,
                PhysicsContextOutput &out) override;                         // [3] 0x6d4e80

    static void VerifyLayout();
};

// 6. PhysicsBikeContext (TU08, off_2058D70, C1: 0x6eeee0, alloc 0x14 in 0x65f030, sizeof=20, dsize=20)
class PhysicsBikeContext : public PhysicsContext {
public:
    PhysicsBikeContext(PhysicsStateManager *mgr, PhysicsStateType initialState); // C1: 0x6eeee0
    ~PhysicsBikeContext() override;                                          // [0..1] 0x6d4f30 / 0x6d5fe0
    void setState(PhysicsStateType nextState,
                  const PhysicsContextInput &in,
                  PhysicsContextOutput &out) override;                       // [2] 0x6d6c60
    bool update(const PhysicsContextInput &in,
                PhysicsContextOutput &out) override;                         // [3] 0x6d4e40

    static void VerifyLayout();
};

// 7. PhysicsBoatContext (TU08, off_2058EF0, C1: 0x6ef440, alloc 0x14 in 0x69f320, sizeof=20, dsize=20)
class PhysicsBoatContext : public PhysicsContext {
public:
    PhysicsBoatContext(PhysicsStateManager *mgr, PhysicsStateType initialState); // C1: 0x6ef440
    ~PhysicsBoatContext() override;                                          // [0..1] 0x6d4f00 / 0x6d5fa0
    void setState(PhysicsStateType nextState,
                  const PhysicsContextInput &in,
                  PhysicsContextOutput &out) override;                       // [2] 0x6d6b80
    bool update(const PhysicsContextInput &in,
                PhysicsContextOutput &out) override;                         // [3] 0x6d4e00

    static void VerifyLayout();
};
