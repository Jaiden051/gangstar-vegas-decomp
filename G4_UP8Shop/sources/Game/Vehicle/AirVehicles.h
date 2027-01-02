#pragma once

#include "Game/Vehicle/Vehicle.h"

#include <cstddef>
#include <cstdint>

// Rotary-wing helicopter vehicle (original: Helicopter.cpp / TU16, TU03 factory sub_5F0390,
// vtables off_2065BA8 [+0, 213] / off_2065F04 [+12, 2] / off_2065F14 [+460, 1] / off_2065F20 [+464, 1],
// RTTI dword_20D6EE0 [parent: Vehicle dword_20D68D0], sizeof == 0x156c, dsize == 0x156c, align == 4).
struct Helicopter : public Vehicle {
    explicit Helicopter(const char *className);                     // 0x931610

    void DeclareProperties() override;                              // [0]   (0x917d50)
    void PostLoadProperties() override;                             // [1]   (0x8dcee0)
    ~Helicopter() override;                                         // [2..3] D1 (0x932e10), D0 (0x938fb0), -12 (0x932e00/0x938fa0)
    const void *GetRtti() const override;                           // [4]   (0x95f130 -> &dword_20D6EE0)
    void WarmUp() override;                                         // [5]   (0x8dc220)
    void Update(int32_t dt) override;                               // [6]   (0x8dce10)
    void Stop() override;                                           // [19]  (0x8ddb60)
    void grabSceneNode(bool load) override;                         // [20]  (0x900b60) [g4r]
    void dropSceneNode() override;                                  // [21]  (0x8dcca0)
    int32_t getProperty(int32_t propId) const override;             // [29]  (0x8dc120)
    void InitSounds() override;                                     // [92]  (0x95f170, nop)
    void UpdateCarSounds(int32_t dt) override;                      // [95]  (0x90f090)
    void playDriveSfx(uint32_t dt) override;                        // [97]  (0x95f150, nop)
    void startDriving() override;                                   // [104] (0x90f370)
    void stopDriving() override;                                    // [105] (0x90e990)
    bool isOnGround() const override;                               // [106] (0x95f1c0)
    void CreateBody() override;                                     // [115] (0x93a3f0) [g4r]
    void ResetBodyPosition() override;                              // [117] (0x8e84e0)
    void UpdateInputs(int32_t dt) override;                         // [124] (0x90bf30)
    int32_t getVelocityDirection() const override;                  // [134] (0x8e0af0)
    void setTransparent(bool transparent, float alpha) override;    // [135] (0x8e4fd0) [g4r]
    bool hasWheels() const override;                                // [137] (0x95f160)
    double ComputeTurn(const G4Vec3f &dir) override;                // [144] (0x8dbe00, softfp double)
    double ComputeTilt(const G4Vec3f &dir) override;                // [145] (0x8e0920, softfp double) [g4r]
    double ComputeLift(const G4Vec3f &dir) override;                // [146] (0x8e0c90, softfp double)
    double ComputeAcceleration(const Path *path, bool flag) override; // [147] (0x8dbe10, softfp double)
    bool isStopped() const override;                                // [159] (0x8dda30)
    double getMaxSpeed() const override;                            // [167] (0x95f180, softfp double)
    int32_t getElevation() override;                                // [173] (0x958890) [g4r]
    void UpdateVFX(bool flag) override;                             // [195] (0x935a80) [g4r]
    double GroundCollideRayLength() override;                       // [197] (0x95f1b0, softfp double)
    void setMaxSpeed(const float &speed) override;                  // [198] (0x8dbe60)
    void setMaxTorque(const float &torque) override;                // [199] (0x8dbe80)
    void SetupSceneNodeHierarchy() override;                        // [205] (0x8dc1f0)
    const char *GetAnamorphicMeshHintName() const override;         // [208] (0x8dbe20)
    const char *GetGlowMeshHintName() const override;               // [209] (0x8dbe40)

    // --- Helicopter new virtual slots [210..212] (3 slots) ---
    virtual void UpdateRotors(int32_t dt);                          // [210] +0x348 (0x8e45a0) [g4r]
    virtual void vslot211_v182_added(int32_t dt);                   // [211] +0x34c (0x8ddf60)
    virtual bool vslot212_v182_added() const;                       // [212] +0x350 (0x8dbde0)

    static const void *GetRttiStatic();
    static void VerifyLayout();

    G4VoxEmitterHandleFull m_heliEmitter9E8;                        // +0x9e8..+0xa07
    G4CowStringSlot          m_heliImpactEventLabel;                  // +0xa08
    G4CowStringSlot          m_pedImpactEventLabel;                   // +0xa0c ("pedImpactEventLabel")
    G4VehicleRotorData64     m_topRotor;                              // +0xa10..+0xa4f (64B sub_86AA60)
    G4VehicleRotorData64     m_tailRotor;                             // +0xa50..+0xa8f (64B sub_86AA60)
    uint32_t                 m_rotorCtrlA90[3];                       // +0xa90..+0xa9b
    float                    m_turbulencePeriod;                      // +0xa9c (1.8f)
    float                    m_turbulenceAmplitude;                   // +0xaa0 (0.1f)
    float                    m_turbulenceRandomFactor;                // +0xaa4 (0.35f)
    bool                     m_turbulenceEnabled;                     // +0xaa8
    uint8_t                  m_heliPadAA9[3];                         // +0xaa9..+0xaab
    uint32_t                 m_physicsHeliCInfo[496];                 // +0xaac..+0x126b (1984B sub_8B4140, 4 mod 8!)
    uint32_t                 m_heliWheelInfo[49];                     // +0x126c..+0x132f (196B sub_661BA0)
    uint32_t                 m_heliField1330;                         // +0x1330
    uint32_t                 m_heliFlightParams[34];                  // +0x1334..+0x13bb (33 XML flight controller fields)
    uint32_t                 m_heliField13BC[9];                      // +0x13bc..+0x13df
    G4CowStringSlot          m_physicsFile;                           // +0x13e0
    uint32_t                 m_heliField13E4;                         // +0x13e4
    G4VehicleCollisionFilter m_collisionFront;                        // +0x13e8..+0x1457 (0x70 B)
    uint32_t                 m_heliField1458[30];                     // +0x1458..+0x14cf
    G4VehicleCollisionFilter m_collisionBack;                         // +0x14d0..+0x153f (0x70 B)
    G4CowStringSlot          m_vehicleName;                           // +0x1540
    int32_t                  m_vfxWindRadialConcreteId;               // +0x1544
    int32_t                  m_vfxWindRadialGrassId;                  // +0x1548
    int32_t                  m_vfxWindRadialSandId;                   // +0x154c
    int32_t                  m_vfxWindRadialWaterId;                  // +0x1550
    int32_t                  m_vfxTopBladesId;                        // +0x1554
    G4Handle<LevelObject>    m_heliHandle1558;                        // +0x1558
    G4Handle<LevelObject>    m_heliHandle155C;                        // +0x155c
    int32_t                  m_heliField1560;                         // +0x1560 (-1)
    float                    m_vfxWindRadialMaxHeight;                // +0x1564 (500.0f)
    float                  m_vfxWindRadialMinTopRotorSpeed;         // +0x1568 (XML; dsize == 0x156c)
};

// Personal jetpack vehicle (original: Jetpack.cpp / TU16, TU03 factory sub_5F0220,
// vtables off_20662C8 [+0, 213] / off_2066624 [+12, 2] / off_2066634 [+460, 1] / off_2066640 [+464, 1],
// RTTI dword_20D6EC0 [parent: Helicopter dword_20D6EE0], C++ base: Helicopter, sizeof == 0x1fa0, dsize == 0x1fa0, align == 4).
struct Jetpack : public Helicopter {
    explicit Jetpack(const char *className);                        // 0x9375f0

    void DeclareProperties() override;                              // [0]   (0x919050)
    void PostLoadProperties() override;                             // [1]   (0x8e11d0)
    ~Jetpack() override;                                            // [2..3] D1 (0x9391a0), D0 (0x9394e0), -12 (0x939190/0x9394d0)
    const void *GetRtti() const override;                           // [4]   (0x95f230 -> &dword_20D6EC0)
    void Update(int32_t dt) override;                               // [6]   (0x8ff680) [g4r]
    void Stop() override;                                           // [19]  (0x8ddb10)
    void grabSceneNode(bool load) override;                         // [20]  (0x902970) [g4r]
    void dropSceneNode() override;                                  // [21]  (0x902700)
    bool canDelete() const override;                                // [61]  (0x8dc850)
    void SetPosition(const G4Vec3f &pos) override;                  // [77]  (0x8dc7e0)
    void UpdateCarSounds(int32_t dt) override;                      // [95]  (0x90f7d0) [g4r]
    void startDriving() override;                                   // [104] (0x8e23d0)
    void stopDriving() override;                                    // [105] (0x934f00)
    void CreateBody() override;                                     // [115] (0x93e3b0) [g4r]
    void ResetBodyPosition() override;                              // [117] (0x8dcb60)
    int32_t vslot118_v182_added() const override;                   // [118] (0x95f2d0 -> 0x12)
    void PostUpdate(int32_t dt) override;                           // [132] (0x95f260, nop)
    bool hasWheels() const override;                                // [137] (0x95f270)
    bool vslot141_v182_added() const override;                      // [141] (0x95f2c0 -> true)
    double ComputeTilt(const G4Vec3f &dir) override;                // [145] (0x8e32b0, softfp double) [g4r]
    double ComputeLift(const G4Vec3f &dir) override;                // [146] (0x8dc960, softfp double) [g4r]
    bool vslot153_v182_added(int32_t a2) const override;            // [153] (0x95f280 -> true)
    bool vslot154_v182_added() const override;                      // [154] (0x95f290 -> false)
    bool vslot155_v182_added() const override;                      // [155] (0x95f2a0 -> false)
    bool vslot156_v182_added() const override;                      // [156] (0x95f2b0 -> false)
    void vslot160_v182_added(bool a2, uint8_t a3, bool a4) override;// [160] (0x90dd60) [g4r]
    double getMaxSpeed() const override;                            // [167] (0x95f2e0, softfp double)
    void UpdateVFX(bool flag) override;                             // [195] (0x936bf0) [g4r]
    void UpdateRotors(int32_t dt) override;                         // [210] (0x95f250, nop)
    void vslot211_v182_added(int32_t dt) override;                  // [211] (0x8e6030)
    bool vslot212_v182_added() const override;                      // [212] (0x8e66f0)

    static const void *GetRttiStatic();
    static void VerifyLayout();

    uint32_t m_jetPhysicsCInfo[496];                                // +0x156c..+0x1d2b (1984B sub_8B4140, 4 mod 8!)
    uint32_t        m_jetWheelInfo[49];                              // +0x1d2c..+0x1def (196B sub_661BA0)
    uint32_t        m_jetField1DF0[2];                               // +0x1df0..+0x1df7
    float           m_jetFlightParams[34];                           // +0x1df8..+0x1e7f (34 XML jetpack flight physics floats)
    bool            m_isSpecialType10;                               // +0x1e80
    uint8_t         m_jetPad1E81[3];                                 // +0x1e81..+0x1e83
    uint32_t        m_jetField1E84[28];                              // +0x1e84..+0x1ef3
    float           m_jetTurbulencePeriod;                           // +0x1ef4 (1.8f, *1000 in PostLoad)
    float           m_jetTurbulenceAmplitude;                        // +0x1ef8 (8.0f)
    float           m_jetTurbulenceRandomFactor;                     // +0x1efc (0.35f)
    float           m_takeOffFallHeight;                             // +0x1f00 (300.0f)
    float           m_landingMaxTiltAngle;                           // +0x1f04 (45.0f, rad-converted in PostLoad)
    float           m_landingHeight;                                 // +0x1f08 (130.0f)
    uint32_t        m_jetField1F0C[5];                               // +0x1f0c..+0x1f1f
    float           m_afterExplosionPlayerVerticalVelocity;          // +0x1f20 (40.0f)
    float           m_afterExplosionPlayerHorizontalVelocity;        // +0x1f24 (200.0f)
    float           m_afterExplosionPlayerAngularVelocity;           // +0x1f28 (30.0f)
    G4CowStringSlot m_explosionCameraPreset;                         // +0x1f2c
    G4CowStringSlot m_havokRagdoll;                                  // +0x1f30
    uint32_t        m_jetField1F34[2];                               // +0x1f34..+0x1f3b
    float           m_cloudIdleVfxSpeedThreshold;                    // +0x1f3c (5.0f, *100 in PostLoad)
    float           m_cloudFastVfxSpeedThreshold;                    // +0x1f40 (15.0f, *100 in PostLoad)
    uint32_t        m_jetField1F44;                                  // +0x1f44
    int32_t         m_jetpackEngineIdle;                             // +0x1f48
    int32_t         m_jetpackEngineThrust;                           // +0x1f4c
    uint32_t        m_jetField1F50;                                  // +0x1f50
    float           m_engineVfxSpeedThreshold;                       // +0x1f54
    float           m_engineVfxTiltThreshold;                        // +0x1f58
    uint32_t        m_jetField1F5C[4];                               // +0x1f5c..+0x1f6b
    int32_t         m_jetpackSideBurnerIdle;                         // +0x1f6c
    int32_t         m_jetpackSideBurnerThrust;                       // +0x1f70
    uint32_t        m_jetField1F74;                                  // +0x1f74
    float           m_sideBurnerVfxTiltThreshold;                    // +0x1f78
    float           m_sideBurnerVfxSpeedThreshold;                   // +0x1f7c
    float           m_sideBurnerVfxSideOffset;                       // +0x1f80
    uint32_t        m_jetField1F84;                                  // +0x1f84
    float           m_pipeLinearDamping;                             // +0x1f88
    float           m_pipeAngularDamping;                            // +0x1f8c
    float           m_pipeFriction;                                  // +0x1f90
    float           m_pipeRestitution;                               // +0x1f94
    float           m_pipeGravityFactor;                             // +0x1f98
    float           m_pipeMass;                                      // +0x1f9c (XML "Pipe_mass"; dsize == 0x1fa0)
};

// Fixed-wing airplane vehicle (original: Airplane.cpp / TU16, TU03 factory sub_5F00B0,
// vtables off_2065108 [+0, 213] / off_2065464 [+12, 2] / off_2065474 [+460, 1] / off_2065480 [+464, 1],
// RTTI dword_20D6F10 [parent: Vehicle dword_20D68D0], sizeof == 0x18d4, dsize == 0x18d4, align == 4).
struct Airplane : public Vehicle {
    explicit Airplane(const char *className);                       // 0x8f82d0

    void DeclareProperties() override;                              // [0]   (0x91bb80)
    void PostLoadProperties() override;                             // [1]   (0x8e2f10) [g4r]
    ~Airplane() override;                                           // [2..3] D1 (0x9360b0), D0 (0x936320), -12 (0x9360a0/0x936310)
    const void *GetRtti() const override;                           // [4]   (0x95f0b0 -> &dword_20D6F10)
    void WarmUp() override;                                         // [5]   (0x8dc280)
    void Update(int32_t dt) override;                               // [6]   (0x8e04a0) [g4r]
    void init() override;                                           // [16]  (0x8dbf40)
    void Stop() override;                                           // [19]  (0x8ddbf0)
    void grabSceneNode(bool load) override;                         // [20]  (0x9010a0) [g4r]
    void dropSceneNode() override;                                  // [21]  (0x8dcdc0)
    int32_t getProperty(int32_t propId) const override;             // [29]  (0x8dc180)
    void _cleanupSounds(bool flag) override;                        // [91]  (0x90eae0)
    void UpdateCarSounds(int32_t dt) override;                      // [95]  (0x8dc1b0)
    void playDriveSfx(uint32_t dt) override;                        // [97]  (0x8dbb20, nop)
    void startDriving() override;                                   // [104] (0x8dcc60)
    void stopDriving() override;                                    // [105] (0x90ecc0)
    bool isOnGround() const override;                               // [106] (0x95f0e0)
    double GetWheelWidth() const override;                          // [109] (0x8dbbd0, softfp double)
    void CreateBody() override;                                     // [115] (0x93cfb0) [g4r]
    void ResetBodyPosition() override;                              // [117] (0x8dbb10, nop)
    void setTransparent(bool transparent, float alpha) override;    // [135] (0x8e51f0) [g4r]
    bool hasWheels() const override;                                // [137] (0x95f0d0)
    int32_t getCameraMode() const override;                         // [142] (0x8dbbc0)
    double ComputeTurn(const G4Vec3f &dir) override;                // [144] (0x8e0700, softfp double) [g4r]
    double ComputeTilt(const G4Vec3f &dir) override;                // [145] (0x8e0ea0, softfp double)
    double ComputeAcceleration(const Path *path, bool flag) override; // [147] (0x8dbb90, softfp double)
    double getMaxSpeed() const override;                            // [167] (0x95f100, softfp double)
    void UpdateVFX(bool flag) override;                             // [195] (0x939820) [g4r]
    void setMaxSpeed(const float &speed) override;                  // [198] (0x8dbc10)
    void setMaxTorque(const float &torque) override;                // [199] (0x8dbc30)
    void UpdateMaxTorque(bool flag) override;                       // [204] (0x8e1970)
    const char *GetAnamorphicMeshHintName() const override;         // [208] (0x8dbc50)
    const char *GetGlowMeshHintName() const override;               // [209] (0x8dbc70)

    // --- Airplane new virtual slots [210..212] (3 slots) ---
    virtual int32_t getPhysicsState() const;                        // [210] +0x348 (0x8dbb60)
    virtual bool ShouldPlayWingTipVFX() const;                      // [211] +0x34c (0x8e0c20)
    virtual int32_t GetJetEngineStateId() const;                    // [212] +0x350 (0x8dbb30)

    static const void *GetRttiStatic();
    static void VerifyLayout();

    G4VoxEmitterHandleFull   m_airEmitters[7];                        // +0x9e8..+0xac7 (7 * 32B)
    bool                     m_canLandOnWater;                        // +0xac8
    uint8_t                  m_airPadAC9[3];                          // +0xac9..+0xacb
    G4CowStringSlot          m_planeImpactEventLabel;                 // +0xacc
    G4CowStringSlot          m_pedImpactEventLabel;                   // +0xad0
    int32_t                  m_vfxWingTipId;                          // +0xad4
    uint32_t                 m_airFieldAD8[3];                        // +0xad8..+0xae3
    float                    m_vfxWingTipTriggerSpeed;                // +0xae4
    int32_t                  m_vfxJetEngineIdleId;                    // +0xae8 (-1)
    int32_t                  m_vfxJetEngineId;                        // +0xaec (-1)
    uint32_t                 m_airFieldAF0[4];                        // +0xaf0..+0xaff
    uint32_t                 m_physicsAirCInfo[496];                  // +0xb00..+0x12bf (1984B sub_8B4140)
    uint32_t                 m_airWheelInfo[49];                      // +0x12c0..+0x1383 (196B sub_661BA0)
    uint32_t                 m_airWheels[160];                        // +0x1384..+0x1603 (640B sub_661F00)
    uint32_t                 m_airField1604;                          // +0x1604
    float                    m_airFlightParams[40];                   // +0x1608..+0x16a7 (39 XML flight & runway floats)
    uint32_t                 m_airField16A8;                          // +0x16a8
    G4CowStringSlot          m_physicsFile;                           // +0x16ac
    uint32_t                 m_airField16B0;                          // +0x16b0
    G4VehicleCollisionFilter m_collisionFront;                        // +0x16b4..+0x1723 (0x70 B)
    uint32_t                 m_airField1724[30];                      // +0x1724..+0x179b
    G4VehicleCollisionFilter m_collisionBack;                         // +0x179c..+0x180b (0x70 B)
    uint32_t                 m_airField180C[29];                      // +0x180c..+0x187f
    G4CowStringSlot          m_vehicleName;                           // +0x1880
    float                    m_hardpointHeight[2];                    // +0x1884..+0x188b (0.4f)
    uint32_t                 m_airField188C[2];                       // +0x188c..+0x1893
    G4VehicleRotorData64     m_propeller;                             // +0x1894..+0x18d3 (64B sub_86AA60; dsize == 0x18d4)
};

// Vertical take-off and landing aircraft (original: VTOL.cpp / TU15, TU03 factory sub_5EFDD0,
// vtables off_205E848 [+0, 214] / off_205EBA8 [+12, 2] / off_205EBB8 [+460, 1] / off_205EBC4 [+464, 1],
// RTTI dword_20D68C4 [parent: Airplane dword_20D6F10], C++ base: Airplane, sizeof == 0x2574, dsize == 0x2574, align == 4).
struct VTOL : public Airplane {
    explicit VTOL(const char *className);                           // 0x8961f0

    void DeclareProperties() override;                              // [0]   (0x880b60)
    void PostLoadProperties() override;                             // [1]   (0x89c460)
    ~VTOL() override;                                               // [2..3] D1 (0x897a40), D0 (0x89ce70), -12 (0x897a30/0x89ce60)
    const void *GetRtti() const override;                           // [4]   (0x8ad4f0 -> &dword_20D68C4)
    void Update(int32_t dt) override;                               // [6]   (0x85c8c0)
    bool isOnGround() const override;                               // [106] (0x8af260)
    double GetWheelWidth() const override;                          // [109] (0x85ba60, softfp double)
    void CreateBody() override;                                     // [115] (0x893ed0) [g4r]
    void UpdateInputs(int32_t dt) override;                         // [124] (0x863df0) [g4r]
    int32_t getVelocityDirection() const override;                  // [134] (0x860840)
    bool hasWheels() const override;                                // [137] (0x8ad510)
    int32_t getCameraMode() const override;                         // [142] (0x85fbc0)
    double getMaxSpeed() const override;                            // [167] (0x8ad530, softfp double)
    void UpdateVFX(bool flag) override;                             // [195] (0x89ecc0) [g4r]
    double GroundCollideRayLength() override;                       // [197] (0x8ad520, softfp double)
    void UpdateMaxSpeed(bool flag) override;                        // [203] (0x861510)
    void UpdateMaxTorque(bool flag) override;                       // [204] (0x861410)
    int32_t getPhysicsState() const override;                       // [210] (0x85ba30)
    bool ShouldPlayWingTipVFX() const override;                     // [211] (0x85fc40)
    int32_t GetJetEngineStateId() const override;                   // [212] (0x85fc00)

    // --- VTOL new virtual slot [213] (1 slot, v1.8.2f-added) ---
    virtual void vslot213_v182_added(int32_t mode);                 // [213] +0x354 (0x86b1a0)

    static const void *GetRttiStatic();
    static void VerifyLayout();

    uint32_t              m_vtolHeader18D4[12];                     // +0x18d4..+0x1903
    G4Handle<LevelObject> m_vtolHandle1904;                         // +0x1904
    uint32_t              m_vtolField1908[4];                       // +0x1908..+0x1917
    uint32_t              m_vtolHeliCInfo[496];                     // +0x1918..+0x20d7 (1984B sub_8B4140)
    uint32_t              m_vtolWheelInfo[49];                      // +0x20d8..+0x219b (196B sub_661BA0)
    uint32_t              m_vtolWheels[160];                        // +0x219c..+0x241b (640B sub_661F00)
    uint32_t              m_vtolTail241C[85];                       // +0x241c..+0x256f (incl. sub_6EE930 @ +0x241c)
    int32_t               m_vtolMode2570;                           // +0x2570 (ctor = 2; dsize == 0x2574)
};
