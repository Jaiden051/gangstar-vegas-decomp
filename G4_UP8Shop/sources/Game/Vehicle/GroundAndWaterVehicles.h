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
    uint32_t                 m_physicsCarCInfo[496];                  // +0xa0c..+0x11cb (1984B sub_8B4140, 4 mod 8!)
    float                    m_jumpAngularDamping;                    // +0x11cc (0.5f)
    float                    m_jumpAngularStrength;                   // +0x11d0 (1.0f)
    uint32_t                 m_driftHandlingData[214];                // +0x11d4..+0x152b (drift overrides)
    uint32_t                 m_burnoutHandlingData[215];              // +0x152c..+0x1887 (burnout overrides)
    G4VehicleCollisionFilter m_collisionFront;                        // +0x1888..+0x18f7 (0x70 B)
    uint32_t                 m_carField18F8[30];                      // +0x18f8..+0x196f (0x78 B)
    G4VehicleCollisionFilter m_collisionBack;                         // +0x1970..+0x19df (0x70 B)
    G4CowStringSlot          m_physicsFile;                           // +0x19e0 ("PhysicsFile")
    G4CowStringSlot          m_vehicleName;                           // +0x19e4 ("vehicleName")
    float                    m_extraGravityWs;                        // +0x19e8 (-10.0f)
    float                    m_maxSpeedFullSteeringAngle;             // +0x19ec (70.0f)
    float                    m_maxSteeringAngle;                      // +0x19f0 (35.0f)
    float                    m_hardpointHeight[4];                    // +0x19f4..+0x1a03 (0.4f)
    uint32_t                 m_carField1A04[4];                       // +0x1a04..+0x1a13
    float                    m_wheelWidthPercent[4];                  // +0x1a14..+0x1a23 (0.5f)
    uint32_t                 m_carField1A24[4];                       // +0x1a24..+0x1a33
    bool                     m_wheelsCollideWithWater;                // +0x1a34
    uint8_t                  m_carPad1A35[3];                         // +0x1a35..+0x1a37
    int32_t                  m_vfxExhaustPipeId;                      // +0x1a38 (-1)
    float                    m_vfxExhaustPipeSpeedThreshold;          // +0x1a3c (5.0f)
    uint32_t                 m_carField1A40[3];                       // +0x1a40..+0x1a4b
    int32_t                  m_vfxFlyingParticlesId;                  // +0x1a4c (-1)
    float                    m_vfxFlyingParticlesAccelerationThreshold; // +0x1a50 (20.0f)
    float                    m_vfxFlyingParticlesSpeedThreshold;      // +0x1a54 (100.0f)
    uint32_t                 m_carField1A58[6];                       // +0x1a58..+0x1a6f
    int32_t                  m_vfxFlyingParticlesHitId;               // +0x1a70 (-1)
    float                    m_vfxFlyingParticlesHitEnergyThreshold;  // +0x1a74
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
    float                    m_waterHeightOffset;                     // +0xa94 (XML "WaterHeightOffset")
    uint32_t                 m_physicsBoatCInfo[496];                 // +0xa98..+0x1257 (1984B sub_8B4140)
    uint32_t                 m_boatField1258;                         // +0x1258
    float                    m_vehicleTopSpeed;                       // +0x125c
    float                    m_onWaterForwardAcceleration;            // +0x1260
    float                    m_onWaterBackwardAcceleration;           // +0x1264
    float                    m_onWaterTurnAccelerationAtLowSpeed;     // +0x1268
    float                    m_onWaterTurnAccelerationAtHighSpeed;    // +0x126c
    float                    m_onWaterTurnMinimalSpeed;               // +0x1270
    float                    m_onWaterRollAccelerationAtLowSpeed;     // +0x1274
    float                    m_onWaterRollAccelerationAtHighSpeed;    // +0x1278
    float                    m_onWaterRollMaxAngle;                   // +0x127c
    float                    m_onWaterRollPaddingAngle;               // +0x1280
    float                    m_onWaterDragAirResistance;              // +0x1284
    float                    m_onWaterDragSideCoef;                   // +0x1288
    float                    m_onWaterDragUpCoef;                     // +0x128c
    float                    m_onWaterDragRearCoef;                   // +0x1290
    float                    m_onWaterDragInverse;                    // +0x1294
    float                    m_onWaterCentripetalYawRadius;           // +0x1298
    uint32_t                 m_boatField129C;                         // +0x129c
    float                    m_inAirTurnAcceleration;                 // +0x12a0
    float                    m_inAirRollMaxAngle;                     // +0x12a4
    float                    m_inAirRollMaxVelocity;                  // +0x12a8
    float                    m_inAirRollAcceleration;                 // +0x12ac
    float                    m_inAirRollBrake;                        // +0x12b0
    float                    m_inAirWheelieAcceleration;              // +0x12b4
    float                    m_inAirStoppieAcceleration;              // +0x12b8
    uint32_t                 m_boatField12BC;                         // +0x12bc
    G4VehicleCollisionFilter m_collisionFront;                        // +0x12c0..+0x132f (0x70 B)
    G4CowStringSlot          m_physicsFile;                           // +0x1330 ("PhysicsFile")
    int32_t                  m_vfxWaterSplashId;                      // +0x1334
    uint32_t                 m_boatField1338[3];                      // +0x1338..+0x1343
    float                    m_vfxWaterSplashTriggerSpeed;            // +0x1344 (8.0f)
    float                    m_vfxWaterSplashTriggerSpeedWithInputs;  // +0x1348 (3.0f)
    int32_t                  m_vfxWaterTrailId;                       // +0x134c
    G4Handle<LevelObject>    m_boatHandle1350;                        // +0x1350
    float                    m_vfxWaterTrailTriggerSpeed;             // +0x1354 (4.0f)
    float                    m_vfxWaterTrailTriggerSpeedWithInputs;   // +0x1358 (1.5f)
    uint32_t                 m_boatTail135C[3];                       // +0x135c..+0x1367 (dsize == 0x1368)
};
