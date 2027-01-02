#pragma once

#include "Game/CoreStates/EngineInterfaces.h"
#include "Game/Entity/LevelObject.h"
#include "Game/Physics/PhysicsInterfaces.h"

#include <cstddef>
#include <cstdint>

struct Character;
struct Path;
struct PhysicsVehicleStatus;

// 12-byte timer/controller sub-object (sub_5201F0 / sub_5201C0, vtable off_2048920, align 4).
struct G4VehicleTimer12 {
    void    *m_vptr;   // +0x00 (&off_2048920)
    uint32_t m_word04; // +0x04
    uint32_t m_word08; // +0x08
};

// 64-byte rotor/propeller/engine helper sub-object (sub_86AA60 / dtor sub_86AAD0, align 4).
struct G4VehicleRotorData64 {
    G4VehicleTimer12 m_timer;                    // +0x00..+0x0b
    uint32_t         m_word0C;                   // +0x0c (0)
    float            m_scale10;                  // +0x10 (1.0f)
    uint32_t         m_word14;                   // +0x14 (0)
    float            m_minVelocity;              // +0x18 (2.0f)
    float            m_maxVelocity;              // +0x1c (20.0f)
    float            m_acceleration;             // +0x20 (10.0f/20.0f)
    float            m_startupTime;              // +0x24 (2.0f)
    float            m_shutdownTime;             // +0x28 (2.0f)
    float            m_transparencyAtMaxSpeed;   // +0x2c (1.0f)
    void            *m_owner;                    // +0x30 (Vehicle*)
    uint32_t         m_word34;                   // +0x34 (0)
    uint32_t         m_word38;                   // +0x38 (0)
    bool             m_flag3C;                   // +0x3c (false; +3 pad -> sizeof 0x40)
};

// 112-byte (0x70) collision energy/damage filter embedded in Car, Boat, Helicopter, Airplane.
struct G4VehicleCollisionFilter {
    int32_t  m_direction;                        // +0x00 (1=front, 2=back)
    uint32_t m_reserved04[14];                   // +0x04..+0x3b
    float    m_filterEnergyStep[5];              // +0x3c..+0x4f
    float    m_maxEnergy;                        // +0x50
    uint32_t m_reserved54;                       // +0x54
    float    m_filterDamageStep[5];              // +0x58..+0x6b
    float    m_filterDamageStepMax;              // +0x6c
};

// Abstract base class for all drivable/mountable vehicles
// (original: Vehicle.cpp / TU15, vtables off_205E488 [+0, 210 slots] / off_205E7D8 [+12, 2 slots] /
//  off_205E7E8 [+460, 1 slot] / off_205E7F4 [+464, 1 slot],
//  RTTI dword_20D68D0 [parent: LevelObject dword_20DE814], sizeof == 0x9e8, dsize == 0x9e8, align == 4).
// Keep `struct` tag to match DecompTypes.h:995 and WorldCombatEntities.h:12.
struct Vehicle : public LevelObject,
                 public PhysicsVehicleWheelFrictionCallback,
                 public PhysicsExplosionListener {
    // Nested DoorsAndSeats XML lookup singleton (original: Vehicle::DoorsAndSeats / TU15,
    // vtable off_205E460 [2 slots: D1 0x85b3a0, D0 0x85bd90], sizeof == 0x0c, align == 4,
    // static instance dword_20D5CF0 guarded by byte_20D5CE8).
    class DoorsAndSeats : public glf::Singleton<DoorsAndSeats> {
    public:
        DoorsAndSeats();                                            // 0x86a840
        ~DoorsAndSeats() override;                                  // [0..1] D1 (0x85b3a0), D0 (0x85bd90)

        static DoorsAndSeats *GetInstance();
        static void VerifyLayout();

        void *m_entries;                                            // +0x08 (dword_20D7D60)
    };

    explicit Vehicle(const char *className);                        // 0x8964d0 (C2)

    // --- LevelObject overrides [0..90] ---
    void DeclareProperties() override;                              // [0]  (0x881310)
    void PostLoadProperties() override;                             // [1]  (0x89bcf0)
    ~Vehicle() override;                                            // [2..3] D1 (0x89f110) [g4r], D0 (0x89fa40), -12 (0x89f100/0x89fa30)
    const void *GetRtti() const override;                           // [4]  (0x8ace80 -> &dword_20D68D0)
    void WarmUp() override;                                         // [5]  (0x85cde0)
    void Update(int32_t dt) override;                               // [6]  (0x89abe0)
    void PostLoad() override;                                       // [8]  (0x861870)
    void loadSceneNode(bool async) override;                        // [15] (0x85d180)
    void init() override;                                           // [16] (0x8a0290) [g4r]
    void clean() override;                                          // [17] (0x8a06b0)
    void UpdateAmbient3dSound() override;                           // [18] (0x885670) [g4r]
    void Stop() override;                                           // [19] (0x862fc0)
    void grabSceneNode(bool load) override;                         // [20] (0x8a4a80) [g4r]
    void dropSceneNode() override;                                  // [21] (0x893580) [g4r]
    void DoOnSpawn(bool flag) override;                             // [22] (0x88e9d0)
    void DoOnPostSpawn() override;                                  // [23] (0x85bec0)
    void OnDespawn() override;                                      // [24] (0x891760)
    void enable() override;                                         // [25] (0x87d260)
    void disable() override;                                        // [26] (0x89d5b0) [g4r]
    void hide(bool flag) override;                                  // [27] (0x861270)
    int32_t getProperty(int32_t propId) const override;             // [29] (0x85da70) [g4r]
    void setProperty(int32_t propId, int32_t value) override;       // [30] (0x85d2d0)
    void notifyTargeted(bool targeted, Character *by) override;     // [32] (0x891c70)
    void onSetLod(uint8_t lod) override;                            // [33] (0x85d360)
    int32_t applyDamage(int32_t dmg, int32_t filter, int32_t info, Character *src) override; // [35] (0x866470)
    void removeCollisions() override;                               // [37] (0x8ad070)
    void resetCollisions() override;                                // [38] (0x8ad0a0)
    bool hasCollisions() const override;                            // [39] (0x85b640)
    int32_t GetLastDamageFilter() const override;                   // [40] (0x8acf10)
    int32_t vslot41_v182_added() const override;                    // [41] (0x8acf40)
    bool isTaggedForKill() const override;                          // [46] (0x8ad120)
    int32_t getTargetingOffset() const override;                    // [47] (0x8acf00)
    int32_t getSpawnType() override;                                // [48] (0x8ad0d0)
    bool isDead() const override;                                   // [52] (0x8af230)
    bool isAlive() const override;                                  // [53] (0x85cbf0)
    double getSpeed() const override;                               // [54] (0x85b650, softfp double)
    G4Vec3f getLinearVelocity() const override;                     // [55] (0x85b6a0, sret)
    double getHeight() const override;                              // [56] (0x8ad2c0, softfp double)
    void *getSkinMesh() override;                                   // [58] (0x8acee0)
    bool hasLod() const override;                                   // [60] (0x85d110)
    bool canDelete() const override;                                // [61] (0x8af200) [g4r]
    bool isAttacked() const override;                               // [62] (0x8acfc0)
    bool WasAttackedThisFrame() const override;                     // [64] (0x8acf70)
    void setSpawnType(int32_t spawnType) override;                  // [66] (0x8ad0e0)
    void AwardRespect() override;                                   // [67] (0x8af910) [g4r]
    void tagForKill(bool tag) override;                             // [68] (0x85d0c0)
    void SetPosition(const G4Vec3f &pos) override;                  // [77] (0x85ccf0)
    void SetRotation(const G4Quatf &quat) override;                 // [79] (0x85cc90)
    PhysicsBody *GetPhysicsBody() const override;                   // [82] (0x8acfa0)
    void vslot84_v182_added(int32_t a2, int32_t a3, uint32_t *a4) override; // [84] (0x85d1f0)
    void setLodNodes() override;                                    // [85] (0x888f90) [g4r]
    int32_t getSunOcclusion() override;                             // [87] (0x8aced0)
    void addToDebugger() override;                                  // [89] (0x85b900, nop)
    void removeFromDebugger() override;                             // [90] (0x85b910, nop)

    // --- Vehicle new virtual slots [91..209] (119 slots) ---
    virtual void _cleanupSounds(bool flag);                         // [91]  +0x16c (0x8852d0)
    virtual void InitSounds();                                      // [92]  +0x170 (0x886650 -> jmp 0x886200 [g4r])
    virtual void SmoothRPMCurveForSound(PhysicsVehicleStatus &st, int32_t dt); // [93]  +0x174 (0x8acea0, nop)
    virtual int32_t vslot94_v182_added(float *a2, int32_t a3);      // [94]  +0x178 (0x85b740) [g4r]
    virtual void UpdateCarSounds(int32_t dt);                       // [95]  +0x17c (0x886fe0) [g4r]
    virtual void SpecialUpdateStatus(PhysicsVehicleStatus &st);     // [96]  +0x180 (0x8aceb0, nop)
    virtual void playDriveSfx(uint32_t dt);                         // [97]  +0x184 (0x8acec0, nop)
    virtual double GetMeshUpOffset() const;                         // [98]  +0x188 (0x8acef0, softfp double)
    virtual void menuCleanup();                                     // [99]  +0x18c (0x885230)
    virtual void vslot100_v182_added();                             // [100] +0x190 (0x8acf20)
    virtual void ResetLastDamageFilter();                           // [101] +0x194 (0x8acf50)
    virtual void SetWasAttackedThisFrame(bool value);               // [102] +0x198 (0x8acf80)
    double WheelFrictionCallback(int32_t wheelIndex, int32_t materialType, float friction) override; // [103] +0x19c (0x85d220, -460 thunk 0x85d210, softfp double)
    virtual void startDriving();                                    // [104] +0x1a0 (0x8858f0) [g4r]
    virtual void stopDriving();                                     // [105] +0x1a4 (0x885c50) [g4r]
    virtual bool isOnGround() const;                                // [106] +0x1a8 (0x8acfd0)
    virtual bool isAirborne() const;                                // [107] +0x1ac (0x85b9b0)
    virtual bool isInWater() const;                                 // [108] +0x1b0 (0x85b700)
    virtual double GetWheelWidth() const;                           // [109] +0x1b4 (0x8acff0, softfp double)
    virtual void accelerate(float value);                           // [110] +0x1b8 (0x85cfa0)
    virtual void brake(float value);                                // [111] +0x1bc (0x85b3d0)
    virtual void turn(bool flag, float value);                      // [112] +0x1c0 (0x8630b0)
    virtual void lift(float value);                                 // [113] +0x1c4 (0x8ad000)
    virtual void tilt(float pitch, float roll);                     // [114] +0x1c8 (0x8ad020)
    virtual void CreateBody();                                      // [115] +0x1cc (0x85bdc0)
    virtual void CreateWheels(void *wheels);                        // [116] +0x1d0 (0x868060)
    virtual void ResetBodyPosition();                               // [117] +0x1d4 (0x8ad040, nop)
    virtual int32_t vslot118_v182_added() const;                    // [118] +0x1d8 (0x8ad050 -> 0x11)
    virtual void UpdateDamage(int32_t dt);                          // [119] +0x1dc (0x8894d0)
    virtual void UpdateTransparency(int32_t dt);                    // [120] +0x1e0 (0x85d710)
    virtual void UpdateGroundDetectionBeforeShadowAndLights(int32_t dt); // [121] +0x1e4 (0x88f370)
    virtual void UpdateShadow(int32_t dt);                          // [122] +0x1e8 (0x86dd40) [g4r]
    virtual void UpdateHandling(int32_t dt);                        // [123] +0x1ec (0x863b50) [g4r]
    virtual void UpdateInputs(int32_t dt);                          // [124] +0x1f0 (0x862670) [g4r]
    virtual void UpdateMesh(int32_t dt);                            // [125] +0x1f4 (0x89dad0) [g4r]
    virtual void UpdateDebugInfo(int32_t dt) const;                 // [126] +0x1f8 (0x85b610, nop)
    virtual void UpdateSounds(int32_t dt, bool flag);               // [127] +0x1fc (0x887e80) [g4r]
    virtual void UpdatePassengers(int32_t dt);                      // [128] +0x200 (0x892c80) [g4r]
    virtual void UpdateBanking(int32_t dt);                         // [129] +0x204 (0x85b400) [g4r]
    virtual void UpdateMountedWeapons(int32_t dt);                  // [130] +0x208 (0x8603a0)
    virtual void UpdateAccelerationApproxSmoothed(int32_t dt);      // [131] +0x20c (0x85cfd0) [g4r]
    virtual void PostUpdate(int32_t dt);                            // [132] +0x210 (0x8884e0) [g4r]
    virtual void ChangeHandling(int32_t handling);                  // [133] +0x214 (0x8ad060, nop)
    virtual int32_t getVelocityDirection() const;                   // [134] +0x218 (0x860970)
    virtual void setTransparent(bool transparent, float alpha);     // [135] +0x21c (0x87cbe0)
    virtual bool vslot136_v182_added(int32_t filter) const;         // [136] +0x220 (0x8ad100)
    virtual bool hasWheels() const;                                 // [137] +0x224 (0x8ad140)
    virtual double getTurnIntensity() const;                        // [138] +0x228 (0x8ad150, softfp double)
    virtual double turningRight() const;                            // [139] +0x22c (0x8ad1a0, softfp double)
    virtual double getLeanIntensity() const;                        // [140] +0x230 (0x8ad1e0, softfp double)
    virtual bool vslot141_v182_added() const;                       // [141] +0x234 (0x8ad230 -> false)
    virtual int32_t getCameraMode() const;                          // [142] +0x238 (0x85b9a0)
    using LevelObject::moveTo;
    virtual void moveTo(LevelObject *target);                       // [143] +0x23c (0x85bd60)
    virtual double ComputeTurn(const G4Vec3f &dir);                 // [144] +0x240 (0x861e00, softfp double) [g4r]
    virtual double ComputeTilt(const G4Vec3f &dir);                 // [145] +0x244 (0x85b920, softfp double)
    virtual double ComputeLift(const G4Vec3f &dir);                 // [146] +0x248 (0x85b930, softfp double)
    virtual double ComputeAcceleration(const Path *path, bool flag);// [147] +0x24c (0x889b10, softfp double) [g4r]
    virtual double GetCruisingAcceleration() const;                 // [148] +0x250 (0x8610e0, softfp double) [g4r]
    virtual double GetFollowingAcceleration() const;                // [149] +0x254 (0x88a490, softfp double) [g4r]
    virtual double GetImminentCollisionAcceleration(bool flag) const; // [150] +0x258 (0x864c40, softfp double) [g4r]
    virtual double GetTurningAcceleration(float a, float b, float c) const; // [151] +0x25c (0x85c800, softfp double) [g4r]
    virtual double GetIntersectionAcceleration(float a) const;      // [152] +0x260 (0x861000, softfp double)
    virtual bool vslot153_v182_added(int32_t a2) const;             // [153] +0x264 (0x85ba20)
    virtual bool vslot154_v182_added() const;                       // [154] +0x268 (0x8ad240 -> true)
    virtual bool vslot155_v182_added() const;                       // [155] +0x26c (0x8ad250) [g4r]
    virtual bool vslot156_v182_added() const;                       // [156] +0x270 (0x8ad2a0 -> true)
    virtual void loadExplosion(const char *name);                   // [157] +0x274 (0x8673d0)
    bool PhysicsExplosionCallback(const PhysicsExplosionCInfo &info, const G4Vec3f &impulse, const G4Vec3f &pos, float factor) override; // [158] +0x278 (0x866e20, -464 thunk 0x866e10)
    virtual bool isStopped() const;                                 // [159] +0x27c (0x85b620)
    virtual void vslot160_v182_added(bool a2, uint8_t a3, bool a4); // [160] +0x280 (0x89afd0) [g4r]
    virtual void UpdateCollision(int32_t dt);                       // [161] +0x284 (0x897f60) [g4r]
    virtual void PostLoad(bool flag);                               // [162] +0x288 (0x85b3c0)
    virtual void *getTrails() const;                                // [163] +0x28c (0x85c750)
    virtual void updateCrashed(int32_t dt);                         // [164] +0x290 (0x86d320)
    // NOTE: Original vector3d<float> passed by invisible pointer (non-trivial copy ctor in Glitch).
    virtual void setCollisionParams(const G4Vec3f &pos, const G4Vec3f &vel, int32_t type, Vehicle *other); // [165] +0x294 (0x88f260)
    virtual bool mustProcessCollision() const;                      // [166] +0x298 (0x8ad2b0)
    virtual double getMaxSpeed() const = 0;                         // [167] +0x29c (__cxa_pure_virtual, softfp double)
    virtual int32_t getMinDistance();                               // [168] +0x2a0 (0x8c0bc0)
    virtual int32_t getMaxDistance();                               // [169] +0x2a4 (0x8c11e0)
    virtual double getDistanceLowerSpeedThreshold();                // [170] +0x2a8 (0x8c1150, softfp double) [g4r]
    virtual double getDistanceUpperSpeedThreshold();                // [171] +0x2ac (0x8c10c0, softfp double) [g4r]
    virtual int32_t getDistanceMaxChange();                         // [172] +0x2b0 (0x8c1070)
    virtual int32_t getElevation();                                 // [173] +0x2b4 (0x8c1020)
    virtual int32_t getLookAtWidth();                               // [174] +0x2b8 (0x8c0fd0)
    virtual int32_t getLookAtHeight();                              // [175] +0x2bc (0x8c0f80)
    virtual int32_t getLookAtDepth();                               // [176] +0x2c0 (0x8c0f30)
    virtual int32_t getMinVerticalAngle();                          // [177] +0x2c4 (0x8c0ee0)
    virtual int32_t getMaxVerticalAngle();                          // [178] +0x2c8 (0x8c0c10)
    virtual double getBlurCenterX();                                // [179] +0x2cc (0x8c0e90, softfp double)
    virtual double getBlurCenterY();                                // [180] +0x2d0 (0x8c0e40, softfp double)
    virtual double getBlurDeadZone();                               // [181] +0x2d4 (0x8c0df0, softfp double)
    virtual double getBlurMaxScale();                               // [182] +0x2d8 (0x8c0da0, softfp double)
    virtual double getBlurMinSpeed();                               // [183] +0x2dc (0x8c0d50, softfp double)
    virtual double getBlurMaxSpeed();                               // [184] +0x2e0 (0x8c0d00, softfp double)
    virtual double getBlurFadeStart();                              // [185] +0x2e4 (0x8c0cb0, softfp double)
    virtual double getBlurFadeEnd();                                // [186] +0x2e8 (0x8c0c60, softfp double)
    virtual int32_t getDoorSeat(int32_t doorIdx) const;             // [187] +0x2ec (0x85b8d0)
    virtual bool isAnyDoorClear(const Character *ch);               // [188] +0x2f0 (0x890da0)
    virtual bool isBeingPickedUp() const;                           // [189] +0x2f4 (0x8ad2f0)
    virtual void putUpright(bool flag);                             // [190] +0x2f8 (0x8ad300, nop)
    virtual void parkVehicle();                                     // [191] +0x2fc (0x8ad310, nop)
    virtual void toppleVehicle();                                   // [192] +0x300 (0x8ad320, nop)
    virtual G4Vec3f getClosestPickupPosition(const Character *ch);  // [193] +0x304 (0x86f820, sret)
    virtual void drawCollisionBox() const;                          // [194] +0x308 (0x85b990, nop)
    virtual void UpdateVFX(bool flag);                              // [195] +0x30c (0x89cfa0) [g4r]
    virtual bool ShouldPlayVehicleVFX() const;                      // [196] +0x310 (0x85c980) [g4r]
    virtual double GroundCollideRayLength();                        // [197] +0x314 (0x8ad330, softfp double)
    virtual void setMaxSpeed(const float &speed);                   // [198] +0x318 (0x8ad350, nop)
    virtual void setMaxTorque(const float &torque);                 // [199] +0x31c (0x8ad360, nop)
    virtual void UpdateAbilities(bool flag);                        // [200] +0x320 (0x85b940)
    virtual void ResetAbilities();                                  // [201] +0x324 (0x8ad370)
    virtual void UpdateMaxHealth(bool flag);                        // [202] +0x328 (0x85cab0)
    virtual void UpdateMaxSpeed(bool flag);                         // [203] +0x32c (0x861610)
    virtual void UpdateMaxTorque(bool flag);                        // [204] +0x330 (0x861310)
    virtual void SetupSceneNodeHierarchy();                         // [205] +0x334 (0x87c510)
    virtual void SetupLightSceneNode();                             // [206] +0x338 (0x8a10e0) [g4r]
    virtual void SetupLightSceneNodeTransform();                    // [207] +0x33c (0x87c730) [g4r]
    virtual const char *GetAnamorphicMeshHintName() const;          // [208] +0x340 (0x8ad390)
    virtual const char *GetGlowMeshHintName() const;                // [209] +0x344 (0x8ad3a0)

    static const void *GetRttiStatic();
    static void VerifyLayout();

    // --- Vehicle fields (+0x1d4..+0x9e7; +0x1cc & +0x1d0 are MI base vptrs) ---
    uint32_t               m_field1D4[10];                          // +0x1d4..+0x1fb
    uint32_t               m_status1FC[24];                         // +0x1fc..+0x25b (96B zeroed by sub_8EFBD0)
    G4CowStringSlot        m_palettes;                              // +0x25c
    G4CowStringSlot        m_paletteProbability;                    // +0x260
    int32_t                m_raDestroy;                             // +0x264
    int32_t                m_raHijack;                              // +0x268
    int32_t                m_raPowerslideMinDistance;               // +0x26c
    int32_t                m_raAirJumpMinDistance;                  // +0x270
    int32_t                m_raMotoWheelieMinDistance;              // +0x274
    int32_t                m_raMotoStoppieMinDistance;              // +0x278
    int32_t                m_raMetersPerRespectPayout;              // +0x27c
    int32_t                m_animationSetID;                        // +0x280
    float                  m_enterAnimSpeed;                        // +0x284
    float                  m_exitAnimSpeed;                         // +0x288
    float                  m_driverLeanAnimTransition;              // +0x28c
    float                  m_leanDriverTriggerSpeed;                // +0x290
    float                  m_reverseAnimTriggerSpeed;               // +0x294
    int32_t                m_paramSet;                              // +0x298
    float                  m_seatVerticalOffsetInEnterAnimation;    // +0x29c
    G4VehicleTimer12       m_timer2A0;                              // +0x2a0..+0x2ab
    int32_t                m_smokeVFX;                              // +0x2ac
    int32_t                m_fireVFX;                               // +0x2b0
    int32_t                m_explosionVFX;                          // +0x2b4
    G4Handle<LevelObject>  m_handle2B8;                             // +0x2b8
    G4Handle<LevelObject>  m_handle2BC;                             // +0x2bc
    G4Handle<LevelObject>  m_handle2C0;                             // +0x2c0
    float                  m_explosionMaxDamage;                    // +0x2c4
    float                  m_explosionRadius;                       // +0x2c8
    int32_t                m_vfxDriverId;                           // +0x2cc
    G4Handle<LevelObject>  m_handle2D0;                             // +0x2d0
    uint32_t               m_field2D4[3];                           // +0x2d4..+0x2df
    G4CowStringSlot        m_drivers;                               // +0x2e0
    uint32_t               m_field2E4[10];                          // +0x2e4..+0x30b
    void                  *m_physicsVehicleBody;                    // +0x30c (PhysicsVehicleBody*)
    uint32_t               m_field310;                              // +0x310
    float                  m_wheelParamsConstantFriction;           // +0x314
    uint32_t               m_field318[5];                           // +0x318..+0x32b
    G4Vec3f                m_centerOfMass;                          // +0x32c..+0x337 (XML "CenterOfMass")
    uint32_t               m_field338[4];                           // +0x338..+0x347
    float                  m_parkBrakeIntensity;                    // +0x348 (XML "ParkBrake_intensity")
    uint32_t               m_field34C[6];                           // +0x34c..+0x363
    float                  m_bodyUpOffset;                          // +0x364
    float                  m_bankingSteer;                          // +0x368
    float                  m_bankingBreak;                          // +0x36c
    float                  m_bankingAcceleration;                   // +0x370
    float                  m_wheelSteerExagerate;                   // +0x374
    uint32_t               m_field378[3];                           // +0x378..+0x383
    void                  *m_chassisNode;                           // +0x384 (ISceneNode *)
    void                  *m_wheelsRootNode;                        // +0x388 (ISceneNode *)
    G4VehicleTimer12       m_timer38C;                              // +0x38c..+0x397
    G4VehicleTimer12       m_timer398;                              // +0x398..+0x3a3
    uint32_t               m_vec3A4[3];                             // +0x3a4..+0x3af
    G4VehicleTimer12       m_timer3B0;                              // +0x3b0..+0x3bb
    uint32_t               m_field3BC[14];                          // +0x3bc..+0x3f3
    bool                   m_isEngineAudioActive;                   // +0x3f4
    uint8_t                m_pad3F5[3];                             // +0x3f5..+0x3f7
    uint32_t               m_field3F8[3];                           // +0x3f8..+0x403
    int32_t                m_damageFilter;                          // +0x404
    uint32_t               m_field408;                              // +0x408
    G4Handle<Character>    m_handle40C;                             // +0x40c
    int32_t                m_weaponTurretOID;                       // +0x410
    int32_t                m_weaponFixedOID;                        // +0x414
    uint32_t               m_field418;                              // +0x418
    int32_t                m_defaultRadio;                          // +0x41c
    int32_t                m_carNameId;                             // +0x420
    float                  m_toughness;                             // +0x424
    int32_t                m_interactionRadiusSq;                   // +0x428 (x86 0x89c16b imull & 0x8e6885 cvtsi2ssl)
    float                  m_enterCarThreshold;                     // +0x42c
    uint32_t               m_field430;                              // +0x430
    G4CowStringSlot        m_cameraPreset;                          // +0x434
    G4CowStringSlot        m_defaultOccupants;                      // +0x438
    uint32_t               m_field43C[2];                           // +0x43c..+0x443
    int32_t                m_seatType;                              // +0x444
    int32_t                m_seatCount;                             // +0x448
    uint32_t               m_field44C;                              // +0x44c
    void                  *m_seats;                                 // +0x450 (20-byte seat entries)
    G4Handle<Character>    m_handle454;                             // +0x454
    uint32_t               m_field458[4];                           // +0x458..+0x467
    int32_t                m_vehicleFilter;                         // +0x468
    uint32_t               m_field46C[8];                           // +0x46c..+0x48b
    G4CowStringSlot        m_explosionAnim;                         // +0x48c
    uint32_t               m_field490;                              // +0x490
    int32_t                m_occupantsDamageFilter;                 // +0x494
    uint32_t               m_field498;                              // +0x498
    int32_t                m_timeTillExplode;                       // +0x49c
    uint32_t               m_field4A0;                              // +0x4a0
    bool                   m_isBeingEntered;                        // +0x4a4
    uint8_t                m_pad4A5[3];                             // +0x4a5..+0x4a7
    uint32_t               m_field4A8[32];                          // +0x4a8..+0x527
    int32_t                m_stockOid;                              // +0x528
    int32_t                m_numberOfWheels;                        // +0x52c
    uint32_t               m_field530;                              // +0x530
    void                  *m_wheelEntries;                          // +0x534 (92-byte wheel entries)
    uint32_t               m_field538;                              // +0x538
    float                  m_turning;                               // +0x53c
    int32_t                m_cost;                                  // +0x540
    uint32_t               m_field544[3];                           // +0x544..+0x54f
    int32_t                m_lastDamageFilter;                      // +0x550
    int32_t                m_field554;                              // +0x554
    int32_t                m_covers;                                // +0x558
    uint32_t               m_field55C[8];                           // +0x55c..+0x57b
    float                  m_collisionForceMedium;                  // +0x57c
    float                  m_collisionForceHard;                    // +0x580
    uint32_t               m_field584[3];                           // +0x584..+0x58f
    G4Vec3f                m_collisionPos;                          // +0x590..+0x59b
    G4Vec3f                m_collisionVel;                          // +0x59c..+0x5a7
    uint32_t               m_field5A8;                              // +0x5a8
    int32_t                m_collisionType;                         // +0x5ac
    G4Handle<Vehicle>      m_collisionOtherVehicle;                 // +0x5b0
    int32_t                m_collisionCount;                        // +0x5b4
    int32_t                m_wheelTrailWidth;                       // +0x5b8
    uint32_t               m_field5BC[30];                          // +0x5bc..+0x633
    int32_t                m_soundState;                            // +0x634
    uint32_t               m_field638[28];                          // +0x638..+0x6a7
    G4VoxEmitterHandleFull m_soundEmitters[10];                     // +0x6a8..+0x7e7 (10 * 32B, align 4)
    float                  m_sndSkidIntensityDecreaseRatio;         // +0x7e8
    float                  m_sndSkidIntensityGainRatio;             // +0x7ec
    uint32_t               m_field7F0;                              // +0x7f0
    G4CowStringSlot        m_tireLandingSound;                      // +0x7f4
    uint32_t               m_field7F8;                              // +0x7f8
    int32_t                m_statCounterDestroy;                    // +0x7fc
    int32_t                m_statCounterKillPeople;                 // +0x800
    int32_t                m_steeringSetting;                       // +0x804
    uint32_t               m_field808;                              // +0x808
    int32_t                m_sndVehicleSoundSet;                    // +0x80c
    uint32_t               m_field810[3];                           // +0x810..+0x81b
    int32_t                m_drivingBehaviorCruising;               // +0x81c
    int32_t                m_drivingBehaviorReckless;               // +0x820
    int32_t                m_spawnInputsPresetNPC;                  // +0x824
    int32_t                m_spawnInputsPresetVehicle;              // +0x828
    int32_t                m_spawnInputsPresetParkedVehicle;        // +0x82c
    int32_t                m_spawnInputsPresetCopNPC;               // +0x830
    int32_t                m_spawnInputsPresetCopCar;               // +0x834
    int32_t                m_spawnInputsPresetRoadBlock;            // +0x838
    G4CowStringSlot        m_sndVehicleSounds;                      // +0x83c
    G4CowStringSlot        m_sndVehicleSoundsConfig;                // +0x840
    G4CowStringSlot        m_sndVehicleSoundsConfigLow;             // +0x844
    G4CowStringSlot        m_sndSkidSounds;                         // +0x848
    G4CowStringSlot        m_sndSkidSoundsConfig;                   // +0x84c
    G4CowStringSlot        m_sndNpcEngineSounds;                    // +0x850
    G4CowStringSlot        m_sndHornLabel;                          // +0x854
    G4CowStringSlot        m_sndString858;                          // +0x858
    uint32_t               m_field85C;                              // +0x85c
    float                  m_sndJumpRPMRaise;                       // +0x860
    float                  m_sndJumpRPMRaiseTime;                   // +0x864
    uint32_t               m_field868;                              // +0x868
    float                  m_sndBurnoutT1Raise;                     // +0x86c
    float                  m_sndBurnoutT1RaiseTime;                 // +0x870
    float                  m_sndBurnoutT2Raise;                     // +0x874
    float                  m_sndBurnoutT2RaiseTime;                 // +0x878
    float                  m_maxSpeed;                              // +0x87c
    float                  m_driftMinTurnIntensity;                 // +0x880
    float                  m_driftMinSpeed;                         // +0x884
    float                  m_burnoutMaxSpeed;                       // +0x888
    uint32_t               m_field88C[21];                          // +0x88c..+0x8df
    float                  m_pushControlVehicleAbsorbNPC;           // +0x8e0
    float                  m_pushControlVehicleAbsorb;              // +0x8e4
    float                  m_pushControlVehicleRepulse;             // +0x8e8
    uint32_t               m_field8EC[2];                           // +0x8ec..+0x8f3
    float                  m_roofZ;                                 // +0x8f4
    uint32_t               m_field8F8[43];                          // +0x8f8..+0x9a3
    float                  m_smokeDecreasePercent;                  // +0x9a4
    float                  m_smokeDecreaseSpeedRatio;               // +0x9a8
    uint32_t               m_field9AC;                              // +0x9ac
    int32_t                m_gyrophareVFXOne;                       // +0x9b0
    int32_t                m_gyrophareVFXTwo;                       // +0x9b4
    uint32_t               m_field9B8[12];                          // +0x9b8..+0x9e7 (dsize == 0x9e8)
};

// Stationary/mounted turret vehicle platform (v1.8.2f-new, TU15, TU03 factory sub_5EFF40,
// vtables off_205E0E8 [+0, 210] / off_205E438 [+12, 2] / off_205E448 [+460, 1] / off_205E454 [+464, 1],
// RTTI dword_20D6914 [parent: Vehicle dword_20D68D0], sizeof == 0x9ec, dsize == 0x9ec, align == 4).
struct TurretPlatform : public Vehicle {
    explicit TurretPlatform(const char *className);                 // 0x897330

    void DeclareProperties() override;                              // [0]   (0x8828a0)
    void PostLoadProperties() override;                             // [1]   (0x89c570 -> jmp 0x89bcf0)
    ~TurretPlatform() override;                                     // [2..3] D1 (0x89fa90), D0 (0x89fc90), -12 (0x89fa80/0x89fc80)
    const void *GetRtti() const override;                           // [4]   (0x8ad400 -> &dword_20D6914)
    void Update(int32_t dt) override;                               // [6]   (0x89ac30)
    void grabSceneNode(bool load) override;                         // [20]  (0x87d080) [g4r]
    void dropSceneNode() override;                                  // [21]  (0x893920 -> jmp 0x893580 [g4r])
    void addToDebugger() override;                                  // [89]  (0x8ad440, nop)
    void removeFromDebugger() override;                             // [90]  (0x8ad450, nop)
    void UpdateCarSounds(int32_t dt) override;                      // [95]  (0x85b380, nop)
    void startDriving() override;                                   // [104] (0x885bc0)
    void stopDriving() override;                                    // [105] (0x885e00)
    void CreateBody() override;                                     // [115] (0x8751e0) [g4r]
    bool hasWheels() const override;                                // [137] (0x8ad420)
    int32_t getCameraMode() const override;                         // [142] (0x85b390)
    double getMaxSpeed() const override;                            // [167] (0x8ad430, softfp double)

    static const void *GetRttiStatic();
    static void VerifyLayout();

    G4CowStringSlot m_physicsFile;                                  // +0x9e8 (XML "PhysicsFile")
};

// Two-wheeled motorcycle vehicle (original: Moto.cpp / TU15, TU03 factory sub_5F07E0,
// vtables off_205DD68 [+0, 210] / off_205E0B8 [+12, 2] / off_205E0C8 [+460, 1] / off_205E0D4 [+464, 1],
// RTTI dword_20D6920 [parent: Vehicle dword_20D68D0], sizeof == 0x1a28, dsize == 0x1a28, align == 4).
struct Moto : public Vehicle {
    explicit Moto(const char *className);                           // 0x8973a0

    void DeclareProperties() override;                              // [0]   (0x882920)
    void PostLoadProperties() override;                             // [1]   (0x89c580)
    ~Moto() override;                                               // [2..3] D1 (0x89fb10), D0 (0x89fd10), -12 (0x89fb00/0x89fd00)
    const void *GetRtti() const override;                           // [4]   (0x8ad3c0 -> &dword_20D6920)
    void WarmUp() override;                                         // [5]   (0x85ce10)
    void Update(int32_t dt) override;                               // [6]   (0x89ac80) [g4r]
    void init() override;                                           // [16]  (0x8a06a0 -> jmp 0x8a0290 [g4r])
    void clean() override;                                          // [17]  (0x8a0b00 -> jmp 0x8a06b0)
    void Stop() override;                                           // [19]  (0x85fad0)
    void grabSceneNode(bool load) override;                         // [20]  (0x8a6700)
    void dropSceneNode() override;                                  // [21]  (0x893930)
    int32_t getProperty(int32_t propId) const override;             // [29]  (0x864630) [g4r]
    void SmoothRPMCurveForSound(PhysicsVehicleStatus &st, int32_t dt) override; // [93] (0x85d8c0)
    void playDriveSfx(uint32_t dt) override;                        // [97]  (0x85b270, nop)
    void startDriving() override;                                   // [104] (0x885c40 -> jmp 0x8858f0 [g4r])
    double GetWheelWidth() const override;                          // [109] (0x85b230, softfp double)
    void CreateBody() override;                                     // [115] (0x894dc0) [g4r]
    void UpdateInputs(int32_t dt) override;                         // [124] (0x86caa0)
    void ChangeHandling(int32_t handling) override;                 // [133] (0x86a190) [g4r]
    double getLeanIntensity() const override;                       // [140] (0x85ced0, softfp double)
    void UpdateCollision(int32_t dt) override;                      // [161] (0x899460)
    double getMaxSpeed() const override;                            // [167] (0x8ad3e0, softfp double)
    int32_t getDoorSeat(int32_t doorIdx) const override;            // [187] (0x8ad3f0)
    bool isBeingPickedUp() const override;                          // [189] (0x85c910)
    void putUpright(bool flag) override;                            // [190] (0x864860) [g4r]
    void parkVehicle() override;                                    // [191] (0x85b340)
    void toppleVehicle() override;                                  // [192] (0x85b360)
    G4Vec3f getClosestPickupPosition(const Character *ch) override; // [193] (0x895a80, sret) [g4r]
    void setMaxSpeed(const float &speed) override;                  // [198] (0x85b280)
    void setMaxTorque(const float &torque) override;                // [199] (0x85b2c0)
    void SetupSceneNodeHierarchy() override;                        // [205] (0x87c990)
    const char *GetAnamorphicMeshHintName() const override;         // [208] (0x85b300)
    const char *GetGlowMeshHintName() const override;               // [209] (0x85b320)

    static const void *GetRttiStatic();
    static void VerifyLayout();

    bool     m_motoFlag9E8;                                         // +0x9e8 (proves Vehicle dsize == 0x9e8; +3 pad)
    uint32_t m_motoField9EC;                                        // +0x9ec
    uint32_t m_physicsCarCInfo[496];                                // +0x9f0..+0x11af (1984B sub_8B4140, vtable off_204E030)
    uint32_t m_motoData11B0[541];                                   // +0x11b0..+0x1a23 (incl. sub_6637C0 @ +0x1638, +0x19f4)
    float    m_collisionEjectNpcEnergy;                             // +0x1a24 (XML "Collision_ejectNpcEnergy")
};
