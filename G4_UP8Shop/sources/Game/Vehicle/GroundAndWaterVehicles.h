#pragma once

#include "Game/Vehicle/Vehicle.h"

#include <cstddef>
#include <cstdint>

// Four-wheeled road vehicle (original: Car.cpp / TU16, TU03 factory sub_5EFC60,
// vtables off_2065828 [+0, 210] / off_2065B78 [+12, 2] / off_2065B88 [+460, 1] / off_2065B94 [+464, 1],
// RTTI dword_20D6EF0 [parent: Vehicle dword_20D68D0], sizeof == 0x1a88, dsize == 0x1a88, align == 4).
struct Car : public Vehicle {
    explicit Car(const char *className);                            // 0x8f8e90

    void DeclareProperties() override;                              // [0]   (0x9145a0)
    void PostLoadProperties() override;                             // [1]   (0x8dce70)
    ~Car() override;                                                // [2..3] D1 (0x935e30), D0 (0x936060), -12 (0x935e20/0x936050)
    const void *GetRtti() const override;                           // [4]   (0x95f060 -> &dword_20D6EF0)
    void WarmUp() override;                                         // [5]   (0x8dcfa0)
    void Update(int32_t dt) override;                               // [6]   (0x9101d0)
    void clean() override;                                          // [17]  (0x8dbf70)
    void grabSceneNode(bool load) override;                         // [20]  (0x900040) [g4r]
    void dropSceneNode() override;                                  // [21]  (0x8dcba0)
    void enable() override;                                         // [25]  (0x8dbfa0)
    void disable() override;                                        // [26]  (0x8dbfd0)
    void _cleanupSounds(bool flag) override;                        // [91]  (0x90f4f0)
    void SmoothRPMCurveForSound(PhysicsVehicleStatus &st, int32_t dt) override; // [93] (0x8ddfd0)
    void playDriveSfx(uint32_t dt) override;                        // [97]  (0x8dbd10, nop)
    double GetWheelWidth() const override;                          // [109] (0x8dbcd0, softfp double)
    void CreateBody() override;                                     // [115] (0x93b1f0) [g4r]
    void ChangeHandling(int32_t handling) override;                 // [133] (0x8e8990)
    void UpdateCollision(int32_t dt) override;                      // [161] (0x8dc040)
    void PostLoad(bool flag) override;                              // [162] (0x8dc0e0)
    double getMaxSpeed() const override;                            // [167] (0x95f080, softfp double)
    void UpdateVFX(bool flag) override;                             // [195] (0x937490)
    void setMaxSpeed(const float &speed) override;                  // [198] (0x8dbd20)
    void setMaxTorque(const float &torque) override;                // [199] (0x8dbd60)
    void SetupSceneNodeHierarchy() override;                        // [205] (0x900410)
    const char *GetAnamorphicMeshHintName() const override;         // [208] (0x8dbda0)
    const char *GetGlowMeshHintName() const override;               // [209] (0x8dbdc0)

    static const void *GetRttiStatic();
    static void VerifyLayout();

    uint32_t               m_carField9E8;                           // +0x9e8
    G4VoxEmitterHandleFull m_carEmitter9EC;                         // +0x9ec..+0xa0b (4 mod 8! MUST remain align 4)
    uint32_t               m_physicsCarCInfo[496];                  // +0xa0c..+0x11cb (1984B sub_8B4140, 4 mod 8!)
    uint32_t               m_carData11CC[554];                      // +0x11cc..+0x1a73
    float                  m_vfxFlyingParticlesHitEnergyThreshold;  // +0x1a74
    uint32_t               m_carTail1A78[4];                        // +0x1a78..+0x1a87 (dsize == 0x1a88)
};

// Amphibious hovercraft (original: Hovercraft.cpp / TU16, TU03 factory sub_5F0500,
// vtables off_2065F48 [+0, 210] / off_2066298 [+12, 2] / off_20662A8 [+460, 1] / off_20662B4 [+464, 1],
// RTTI dword_20D6ED4 [parent: Car dword_20D6EF0], C++ base: Car, sizeof == 0x1b80, dsize == 0x1b80, align == 4).
struct Hovercraft : public Car {
    explicit Hovercraft(const char *className);                     // 0x930a40 [g4r]

    void DeclareProperties() override;                              // [0]   (0x916e60)
    void PostLoadProperties() override;                             // [1]   (0x8e2d20) [g4r]
    ~Hovercraft() override;                                         // [2..3] D1 (0x936370), D0 (0x936ad0), -12 (0x936360/0x936ac0)
    const void *GetRtti() const override;                           // [4]   (0x95f1f0 -> &dword_20D6ED4)
    void Update(int32_t dt) override;                               // [6]   (0x9107d0)
    void grabSceneNode(bool load) override;                         // [20]  (0x9020a0) [g4r]
    void dropSceneNode() override;                                  // [21]  (0x8df080)
    double GetMeshUpOffset() const override;                        // [98]  (0x8dcac0, softfp double)
    void startDriving() override;                                   // [104] (0x8dcbd0)
    void stopDriving() override;                                    // [105] (0x8dc8d0)
    void turn(bool flag, float value) override;                     // [112] (0x8dc000)
    bool hasWheels() const override;                                // [137] (0x95f210)
    double getMaxSpeed() const override;                            // [167] (0x95f220, softfp double)
    void UpdateVFX(bool flag) override;                             // [195] (0x937d60)

    static const void *GetRttiStatic();
    static void VerifyLayout();

    G4VehicleTimer12       m_hoverTimer1A88;                        // +0x1a88..+0x1a93
    G4VoxEmitterHandleFull m_hoverEmitter1A94;                      // +0x1a94..+0x1ab3 (4 mod 8! MUST remain align 4)
    G4VehicleRotorData64   m_hoverPropeller1AB4;                    // +0x1ab4..+0x1af3 (64B sub_86AA60)
    uint32_t               m_hoverData1AF4[10];                     // +0x1af4..+0x1b1b
    G4Handle<LevelObject>  m_hoverHandle1B1C;                       // +0x1b1c
    uint32_t               m_hoverTail1B20[24];                     // +0x1b20..+0x1b7f (incl. sub_6637F0 @ +0x1b4c)
};

// Watercraft boat vehicle (original: Boat.cpp / TU16, TU03 factory sub_5F0670,
// vtables off_20654A8 [+0, 210] / off_20657F8 [+12, 2] / off_2065808 [+460, 1] / off_2065814 [+464, 1],
// RTTI dword_20D6F04 [parent: Vehicle dword_20D68D0], sizeof == 0x1368, dsize == 0x1368, align == 4).
struct Boat : public Vehicle {
    explicit Boat(const char *className);                           // 0x931b30 [g4r]

    void DeclareProperties() override;                              // [0]   (0x9171f0)
    void PostLoadProperties() override;                             // [1]   (0x8dd080)
    ~Boat() override;                                               // [2..3] D1 (0x9364a0), D0 (0x935c80), -12 (0x936490/0x935c70)
    const void *GetRtti() const override;                           // [4]   (0x95f000 -> &dword_20D6F04)
    void WarmUp() override;                                         // [5]   (0x8dc250)
    void Update(int32_t dt) override;                               // [6]   (0x8e0610)
    void init() override;                                           // [16]  (0x8dbf10)
    void grabSceneNode(bool load) override;                         // [20]  (0x901500) [g4r]
    void dropSceneNode() override;                                  // [21]  (0x8dcd40)
    int32_t getProperty(int32_t propId) const override;             // [29]  (0x8dc150)
    void SpecialUpdateStatus(PhysicsVehicleStatus &st) override;    // [96]  (0x8dcfd0)
    void playDriveSfx(uint32_t dt) override;                        // [97]  (0x90ea00)
    void startDriving() override;                                   // [104] (0x8dcc10)
    void stopDriving() override;                                    // [105] (0x8dc910)
    void CreateBody() override;                                     // [115] (0x93c8f0) [g4r]
    bool hasWheels() const override;                                // [137] (0x95f020)
    void PostLoad(bool flag) override;                              // [162] (0x8ddab0) [g4r]
    double getMaxSpeed() const override;                            // [167] (0x95f030, softfp double)
    void UpdateVFX(bool flag) override;                             // [195] (0x935a20) [g4r]
    void setMaxSpeed(const float &speed) override;                  // [198] (0x8dbc90)
    void setMaxTorque(const float &torque) override;                // [199] (0x8dbcb0)

    static const void *GetRttiStatic();
    static void VerifyLayout();

    G4VehicleTimer12       m_boatTimer9E8;                          // +0x9e8..+0x9f3
    G4VoxEmitterHandleFull m_boatEmitter9F4;                        // +0x9f4..+0xa13 (4 mod 8! MUST remain align 4)
    G4VehicleRotorData64   m_boatPropeller0;                        // +0xa14..+0xa53 (64B sub_86AA60)
    G4VehicleRotorData64   m_boatPropeller1;                        // +0xa54..+0xa93 (64B sub_86AA60)
    uint32_t               m_boatFieldA94;                          // +0xa94
    uint32_t               m_physicsBoatCInfo[496];                 // +0xa98..+0x1257 (1984B sub_8B4140)
    uint32_t               m_boatData1258[62];                      // +0x1258..+0x134f
    G4Handle<LevelObject>  m_boatHandle1350;                        // +0x1350
    uint32_t               m_boatTail1354[5];                       // +0x1354..+0x1367 (dsize == 0x1368)
};
