#pragma once

// Phase 2 Wave 22 Slice A: Diamond Virtual-Inheritance PhysicsVehicleBody Hierarchy
// (v1.8.2f x86 ground truth). 15 classes, 37 sub-vtables, 1,869 slots, 1,020 vcall_offsets, 15 VTTs.
// Zero PCH collisions. Builds directly on Game/Physics/PhysicsBodyCharacter.h.
//
// Exact tag matches:
//   class PhysicsVehicleBody    (Game/Physics/PhysicsCollisionAndListeners.h:38)
//   struct PhysicsVehicleStatus (Game/Vehicle/Vehicle.h)
//
// CRITICAL ARM32 LAYOUT & ABI NOTES:
//   1. All 15 classes inherit `virtual public PhysicsBody` (`sizeof=80, dsize=77, align=4`),
//      so every class exhibits tail-pad reuse (`sizeof == nvsize + 80`, `dsize == nvsize + 77`,
//      `align == 4`). None of the 6 non-trivial abstract vehicle bodies have non-virtual tail pad.
//   2. All 6 non-trivial vehicle bodies grew +12 B vs v1.0.0 because the embedded
//      `DriverInputInfo` grew from 40 B to 52 B (`G4DriverInputInfoRaw`).
//   3. `PhysicsJetpackBody` (GetType=0x100) and `PhysicsHavokJetpackBody` are NEW in v1.8.2f;
//      `PhysicsVTOLBody::GetType()` shifted from 0x100 (v1.0.0) to 0x200 (v1.8.2f).
//   4. Primary vtable declaration order is ABI-critical for diamond concrete classes:
//      - `PhysicsHavokCarBody`:  [29] `setPosition`,     [30] `enableCollision`
//      - `PhysicsHavokMotoBody`: [32] `enableCollision`, [33] `setPosition` (OPPOSITE of Car!)
//      - `PhysicsHavokVTOLBody`: does NOT override `isFixed()` (3 overrides on `sub[1]`,
//        so `vcall_offset` for `isFixed` stays `-8` rather than `-152`).
//   5. `getFrontDirection()` returns `const G4Vec3f &` (NOT `sret`), whereas `getWheelTransform`,
//      `getWheelTransformWS`, `getWheelPosition`, `getWheelRotation`, `getWheelCollidePosition`,
//      `getWheelCollideNormal`, and `getSuspensionInfos` return by value via ARM32 hidden `sret`.
//   6. All 7 concrete Havok vehicle body classes are allocated via `hkMemoryRouter` in
//      `PhysicsHavokWorld::CreateBodyImpl` (0x6a1020) and define custom `operator delete`.

#include "Game/Physics/PhysicsBodyCharacter.h"

#include <cstddef>
#include <cstdint>

struct DriverInputInfo;
class PhysicsBoatContext;
class PhysicsHelicopterContext;
class PhysicsJetpackContext;
class PhysicsAirplaneContext;
class PhysicsBikeContext;
class PhysicsVTOLContext;

// 96-byte vehicle status output struct (size proven by sub_8EFBD0 zeroing 0x00..0x5f)
struct PhysicsVehicleStatus {
    float    m_rpm;            // +0x00
    float    m_speedKmh;       // +0x04
    float    m_field08;        // +0x08
    int32_t  m_gear;           // +0x0c
    uint32_t m_tail10[20];     // +0x10..+0x5f (96 B total)
};

// Raw 52-byte DriverInputInfo embedded in non-car vehicle bodies (grew +12 B vs v1.0.0's 40 B).
struct G4DriverInputInfoRaw {
    float    m_steer;          // +0x00 (0)
    float    m_throttle;       // +0x04 (0)
    float    m_axis08;         // +0x08 (0)
    float    m_axis0C;         // +0x0c (0)
    float    m_axis10;         // +0x10 (0)
    bool     m_handbrake;      // +0x14 (0)
    bool     m_reverse;        // +0x15 (0)
    bool     m_usePidSmoothing;// +0x16 (0; +1 pad)
    float    m_pidKp;          // +0x18 (0.45f)
    float    m_pidKi;          // +0x1c (0.50f)
    float    m_pidKd;          // +0x20 (0.002f = 0x3b03126f)
    bool     m_hasDriver;      // +0x24 (1)
    bool     m_flag25;         // +0x25 (0)
    bool     m_flag26;         // +0x26 (0; +1 pad)
    uint32_t m_extra28[3];     // +0x28..+0x33 (NEW +12 B vs v1.0.0)
};

// ============================================================================
// 1. Abstract Vehicle Body Hierarchy (8 classes, virtual public PhysicsBody)
// ============================================================================

// PhysicsVehicleBody (TU05, off_204D5EC [23] / off_204D760 [69, top=-4], nv=4, sz=84, dsz=81, al=4)
class PhysicsVehicleBody : virtual public PhysicsBody {
public:
    ~PhysicsVehicleBody() override;                                                             // [0..1] D1 (0x658490), D0 (0x658ae0)
    uint32_t GetType() const override = 0;                                                      // [2]  +0x08 (pure)
    virtual void updateVehicleBodyInfo(uint32_t flags, const PhysicsVehicleBodyCInfo &info);    // [3]  +0x0c (0x67d600)
    virtual void UpdateDriverInput(const DriverInputInfo &in, float dt) = 0;                    // [4]  +0x10 (pure)
    virtual void getVehicleStatus(PhysicsVehicleStatus &out) = 0;                               // [5]  +0x14 (pure)
    virtual void applyAction(float dt);                                                         // [6]  +0x18 (0x67d610)
    virtual PhysicsBody *getBodyPart(uint32_t part);                                            // [7]  +0x1c (0x67d620)
    bool isInDeepWater() const override;                                                        // [8]  +0x20 (0x657dc0) [g4r]
    virtual int32_t getPhysicsState() const;                                                    // [9]  +0x24 (0x657d90)
    virtual G4Mat4f getWheelTransform(int32_t wheelIdx) const;                                  // [10] +0x28 (0x67dc10, sret)
    virtual G4Mat4f getWheelTransformWS(int32_t wheelIdx) const;                                // [11] +0x2c (0x67db70, sret)
    virtual G4Vec3f getWheelPosition(int32_t wheelIdx) const;                                   // [12] +0x30 (0x67d630, sret)
    virtual G4Quatf getWheelRotation(int32_t wheelIdx) const;                                   // [13] +0x34 (0x67d650, sret)
    virtual int32_t getWheelMaterialId(int32_t wheelIdx) const;                                 // [14] +0x38 (0x67d680)
    virtual const PhysicsBody *getWheelCollideBody(int32_t wheelIdx) const;                     // [15] +0x3c (0x67d690)
    virtual G4Vec3f getWheelCollidePosition(int32_t wheelIdx) const;                            // [16] +0x40 (0x67d6a0, sret)
    virtual G4Vec3f getWheelCollideNormal(int32_t wheelIdx) const;                              // [17] +0x44 (0x67d6c0, sret)
    virtual int32_t getNumberOfWheelsTouchingGround() const;                                    // [18] +0x48 (0x67d6e0)
    virtual bool getWheelTyremarkPositionAndWeightList(int32_t wheelIdx, G4VectorRaw &outList); // [19] +0x4c (0x67d6f0)
    virtual bool isWheelTouchingGround() const;                                                 // [20] +0x50 (0x67d700)
    virtual bool isWheelTouchingGround(int32_t wheelIdx) const;                                 // [21] +0x54 (0x67d710)
    virtual G4VectorRaw getSuspensionInfos() const;                                             // [22] +0x58 (0x67d720, sret)

    static void VerifyLayout();

protected:
    PhysicsVehicleBody() = default;
};

// PhysicsCarBody (TU06, off_205346C [23] / off_20535E0 [69, top=-4], nv=4, sz=84, dsz=81, al=4)
class PhysicsCarBody : public PhysicsVehicleBody {
public:
    ~PhysicsCarBody() override;                                                                 // [0..1] D1 (0x6ac4c0), D0 (0x6acba0)
    uint32_t GetType() const override;                                                          // [2]  +0x08 (0x6b17f0 -> 0x8)

    static void VerifyLayout();

protected:
    PhysicsCarBody() = default;
};

// PhysicsBoatBody (TU06, off_2052CAC [27] / off_2052E30 [69, top=-80], C2: 0x69f320, nv=80, sz=160, dsz=157, al=4)
class PhysicsBoatBody : public PhysicsVehicleBody {
public:
    ~PhysicsBoatBody() override;                                                                // [0..1] D1 (0x6ac590), D0 (0x6acf50)
    uint32_t GetType() const override;                                                          // [2]  +0x08 (0x6b1810 -> 0x20)
    void UpdateDriverInput(const DriverInputInfo &in, float dt) override;                       // [4]  +0x10 (0x6832d0)
    void getVehicleStatus(PhysicsVehicleStatus &out) override;                                  // [5]  +0x14 (0x6878c0)
    bool getWheelTyremarkPositionAndWeightList(int32_t wheelIdx, G4VectorRaw &outList) override;// [19] +0x4c (0x683370)
    virtual bool isChassisTouchingGround() const;                                               // [23] +0x5c (0x683380)
    bool Create(const PhysicsBodyCInfo &info) override;                                         // [24] +0x60 (0x683280)
    void stepAction(float dt) override;                                                         // [25] +0x64 (0x68d170) [g4r]
    bool isFixed() const override;                                                              // [26] +0x68 (0x6b1840)

    static void VerifyLayout();

    G4DriverInputInfoRaw  m_driverInput;                                                        // +0x04..+0x37 (52 B)
    PhysicsBoatContext   *m_context;                                                            // +0x38 (+56)
    uint32_t              m_boatFields3C[5];                                                    // +0x3c..+0x4f (20 B; nvsize == 80)

protected:
    PhysicsBoatBody();                                                                          // C2: 0x69f320
};

// PhysicsHelicopterBody (TU05, off_204C7CC [31] / off_204C960 [69, top=-96], C2: 0x65e0c0, nv=96, sz=176, dsz=173, al=4)
class PhysicsHelicopterBody : public PhysicsVehicleBody {
public:
    ~PhysicsHelicopterBody() override;                                                          // [0..1] D1 (0x658be0), D0 (0x659a10)
    uint32_t GetType() const override;                                                          // [2]  +0x08 (0x67d7a0 -> 0x80)
    void UpdateDriverInput(const DriverInputInfo &in, float dt) override;                       // [4]  +0x10 (0x657bb0)
    void getVehicleStatus(PhysicsVehicleStatus &out) override;                                  // [5]  +0x14 (0x659f50)
    int32_t getPhysicsState() const override;                                                   // [9]  +0x24 (0x658450)
    using PhysicsVehicleBody::isWheelTouchingGround;
    bool isWheelTouchingGround() const override;                                                // [20] +0x50 (0x657c70)
    virtual bool isChassisTouchingGround() const = 0;                                           // [23] +0x5c (pure)
    bool Create(const PhysicsBodyCInfo &info) override;                                         // [24] +0x60 (0x67ac00)
    void stepAction(float dt) override;                                                         // [25] +0x64 (0x65a970) [g4r]
    bool isFixed() const override;                                                              // [26] +0x68 (0x67d7d0)
    virtual bool isAirborne() const;                                                            // [27] +0x6c (0x657c50)
    bool isTouchingGround() const override;                                                     // [28] +0x70 (0x658580)
    virtual const G4Vec3f &getFrontDirection() const;                                           // [29] +0x74 (0x67d7e0)
    virtual void setFrontDirection(const G4Vec3f &dir);                                         // [30] +0x78 (0x67d7f0)

    static void VerifyLayout();

    G4DriverInputInfoRaw      m_driverInput;                                                    // +0x04..+0x37 (52 B)
    PhysicsHelicopterContext *m_context;                                                        // +0x38 (+56)
    uint32_t                  m_heliFields3C[2];                                                // +0x3c..+0x43 (8 B)
    void                     *m_heliPtr44;                                                      // +0x44 (4 B)
    G4Vec3f                   m_frontDirection;                                                 // +0x48..+0x53 (12 B)
    uint32_t                  m_heliFields54[3];                                                // +0x54..+0x5f (12 B; nvsize == 96)

protected:
    PhysicsHelicopterBody();                                                                    // C2: 0x65e0c0
};

// PhysicsJetpackBody (v1.8.2f NEW, TU05, off_204CD4C [31] / off_204CEE0 [69, top=-100], C2: 0x65e830, nv=100, sz=180, dsz=177, al=4)
class PhysicsJetpackBody : public PhysicsVehicleBody {
public:
    ~PhysicsJetpackBody() override;                                                             // [0..1] D1 (0x658c70), D0 (0x659aa0)
    uint32_t GetType() const override;                                                          // [2]  +0x08 (0x67d850 -> 0x100)
    void UpdateDriverInput(const DriverInputInfo &in, float dt) override;                       // [4]  +0x10 (0x6594f0)
    void getVehicleStatus(PhysicsVehicleStatus &out) override;                                  // [5]  +0x14 (0x659ed0)
    int32_t getPhysicsState() const override;                                                   // [9]  +0x24 (0x658420)
    using PhysicsVehicleBody::isWheelTouchingGround;
    bool isWheelTouchingGround() const override;                                                // [20] +0x50 (0x657d70)
    virtual bool isChassisTouchingGround() const = 0;                                           // [23] +0x5c (pure)
    bool Create(const PhysicsBodyCInfo &info) override;                                         // [24] +0x60 (0x67ae70)
    void stepAction(float dt) override;                                                         // [25] +0x64 (0x65a110) [g4r]
    bool isFixed() const override;                                                              // [26] +0x68 (0x67d880)
    virtual bool isAirborne() const;                                                            // [27] +0x6c (0x657d10)
    bool isTouchingGround() const override;                                                     // [28] +0x70 (0x657d50)
    virtual const G4Vec3f &getFrontDirection() const;                                           // [29] +0x74 (0x67d890)
    virtual void setFrontDirection(const G4Vec3f &dir);                                         // [30] +0x78 (0x67d8a0)

    static void VerifyLayout();

    G4DriverInputInfoRaw   m_driverInput;                                                       // +0x04..+0x37 (52 B)
    PhysicsJetpackContext *m_context;                                                           // +0x38 (+56)
    uint32_t               m_jetFields3C[2];                                                    // +0x3c..+0x43 (8 B)
    void                  *m_jetPtr44;                                                          // +0x44 (4 B)
    G4Vec3f                m_frontDirection;                                                    // +0x48..+0x53 (12 B)
    uint32_t               m_jetFields54[3];                                                    // +0x54..+0x5f (12 B)
    float                  m_jetParam60;                                                        // +0x60 (0.45f; nvsize == 100)

protected:
    PhysicsJetpackBody();                                                                       // C2: 0x65e830
};

// PhysicsAirplaneBody (TU06, off_205272C [29] / off_20528B8 [69, top=-124], C2: 0x69ebd0, nv=124, sz=204, dsz=201, al=4)
class PhysicsAirplaneBody : public PhysicsVehicleBody {
public:
    ~PhysicsAirplaneBody() override;                                                            // [0..1] D1 (0x6ac620), D0 (0x6ad1f0)
    uint32_t GetType() const override;                                                          // [2]  +0x08 (0x6b1750 -> 0x40)
    void UpdateDriverInput(const DriverInputInfo &in, float dt) override;                       // [4]  +0x10 (0x683c00)
    void getVehicleStatus(PhysicsVehicleStatus &out) override;                                  // [5]  +0x14 (0x687940)
    int32_t getPhysicsState() const override;                                                   // [9]  +0x24 (0x684d90)
    G4Mat4f getWheelTransform(int32_t wheelIdx) const override;                                 // [10] +0x28 (0x68bee0, sret)
    G4Vec3f getWheelPosition(int32_t wheelIdx) const override;                                  // [12] +0x30 (0x683b90, sret)
    G4Quatf getWheelRotation(int32_t wheelIdx) const override;                                  // [13] +0x34 (0x6857a0, sret)
    const PhysicsBody *getWheelCollideBody(int32_t wheelIdx) const override;                    // [15] +0x3c (0x683af0)
    int32_t getNumberOfWheelsTouchingGround() const override;                                   // [18] +0x48 (0x683ac0)
    bool getWheelTyremarkPositionAndWeightList(int32_t wheelIdx, G4VectorRaw &outList) override;// [19] +0x4c (0x683250)
    using PhysicsVehicleBody::isWheelTouchingGround;
    bool isWheelTouchingGround() const override;                                                // [20] +0x50 (0x683b30)
    virtual bool isChassisTouchingGround() const;                                               // [23] +0x5c (0x683260)
    bool Create(const PhysicsBodyCInfo &info) override;                                         // [24] +0x60 (0x6a22c0) [g4r]
    void stepAction(float dt) override;                                                         // [25] +0x64 (0x6a47a0) [g4r]
    bool isFixed() const override;                                                              // [26] +0x68 (0x6b1780)
    virtual bool isAirborne() const;                                                            // [27] +0x6c (0x683b60)
    bool isTouchingGround() const override;                                                     // [28] +0x70 (0x684d60)

    static void VerifyLayout();

    PhysicsAirplaneContext *m_context;                                                          // +0x04 (NOTE: before DriverInput!)
    G4DriverInputInfoRaw    m_driverInput;                                                      // +0x08..+0x3b (52 B)
    void                   *m_landingGear;                                                      // +0x3c (4 B)
    uint32_t                m_airFields40[2];                                                   // +0x40..+0x47 (8 B)
    bool                    m_airFlag48;                                                        // +0x48
    bool                    m_airFlag49;                                                        // +0x49 (+2 pad)
    uint32_t                m_airFields4C[6];                                                   // +0x4c..+0x63 (24 B)
    float                   m_currentTime;                                                      // +0x64
    float                   m_prevStatusTime;                                                   // +0x68
    float                   m_currentRpm;                                                       // +0x6c
    float                   m_minRpm;                                                           // +0x70
    float                   m_maxRpm;                                                           // +0x74
    float                   m_rpmRampTime;                                                      // +0x78 (nvsize == 124)

protected:
    PhysicsAirplaneBody();                                                                      // C2: 0x69ebd0
};

// PhysicsMotoBody (TU05, off_204D2EC [27] / off_204D470 [69, top=-144], C2: 0x65f030, nv=144, sz=224, dsz=221, al=4)
class PhysicsMotoBody : public PhysicsVehicleBody {
public:
    ~PhysicsMotoBody() override;                                                                // [0..1] D1 (0x658d00), D0 (0x659bf0)
    uint32_t GetType() const override;                                                          // [2]  +0x08 (0x67d8d0 -> 0x10)
    void UpdateDriverInput(const DriverInputInfo &in, float dt) override;                       // [4]  +0x10 (0x659450)
    int32_t getPhysicsState() const override;                                                   // [9]  +0x24 (0x658680)
    bool isWheelTouchingGround() const override = 0;                                            // [20] +0x50 (pure)
    bool isWheelTouchingGround(int32_t wheelIdx) const override = 0;                            // [21] +0x54 (pure)
    virtual bool isChassisTouchingGround() const = 0;                                           // [23] +0x5c (pure)
    virtual void putUpRightMotorcycle() = 0;                                                    // [24] +0x60 (pure)
    bool Create(const PhysicsBodyCInfo &info) override;                                         // [25] +0x64 (0x6580f0)
    void stepAction(float dt) override;                                                         // [26] +0x68 (0x65fbf0) [g4r]

    static void VerifyLayout();

    G4DriverInputInfoRaw  m_driverInput;                                                        // +0x04..+0x37 (52 B)
    PhysicsBikeContext   *m_context;                                                            // +0x38 (+56)
    const void           *m_motoControllerCInfo;                                                // +0x3c (cinfo + 0x7c0)
    const void           *m_motoStabilizerCInfo;                                                // +0x40 (cinfo + 0x810)
    uint32_t              m_motoFields44[3];                                                    // +0x44..+0x4f (12 B)
    void                 *m_motoPtr50;                                                          // +0x50 (4 B)
    void                 *m_motoPtr54;                                                          // +0x54 (4 B)
    uint32_t              m_motoField58;                                                        // +0x58
    float                 m_steeringScale;                                                      // +0x5c (1.0f)
    float                 m_leanScale;                                                          // +0x60 (1.0f)
    uint32_t              m_motoField64;                                                        // +0x64
    float                 m_throttleScale;                                                      // +0x68 (1.0f)
    bool                  m_motoFlag6C;                                                         // +0x6c (+3 pad)
    int32_t               m_wheelieParam;                                                       // +0x70 (25)
    uint32_t              m_motoField74;                                                        // +0x74
    G4Vec3f               m_motoCInfoVec;                                                       // +0x78..+0x83 (12 B)
    G4Vec3f               m_chassisCenterOfMassCm;                                              // +0x84..+0x8f (12 B; nvsize == 144)

protected:
    PhysicsMotoBody();                                                                          // C2: 0x65f030
};

// PhysicsVTOLBody (TU05, off_204DB4C [30] / off_204DCDC [69, top=-144], C2: 0x663a90, nv=144, sz=224, dsz=221, al=4)
class PhysicsVTOLBody : public PhysicsVehicleBody {
public:
    ~PhysicsVTOLBody() override;                                                                // [0..1] D1 (0x6584e0), D0 (0x6595a0)
    uint32_t GetType() const override;                                                          // [2]  +0x08 (0x67d900 -> 0x200)
    void UpdateDriverInput(const DriverInputInfo &in, float dt) override;                       // [4]  +0x10 (0x6593b0)
    void getVehicleStatus(PhysicsVehicleStatus &out) override;                                  // [5]  +0x14 (0x659d90)
    int32_t getPhysicsState() const override;                                                   // [9]  +0x24 (0x6583f0)
    G4Mat4f getWheelTransform(int32_t wheelIdx) const override;                                 // [10] +0x28 (0x670fa0, sret)
    G4Vec3f getWheelPosition(int32_t wheelIdx) const override;                                  // [12] +0x30 (0x659b20, sret)
    G4Quatf getWheelRotation(int32_t wheelIdx) const override;                                  // [13] +0x34 (0x659620, sret)
    const PhysicsBody *getWheelCollideBody(int32_t wheelIdx) const override;                    // [15] +0x3c (0x657f10)
    int32_t getNumberOfWheelsTouchingGround() const override;                                   // [18] +0x48 (0x65b360)
    using PhysicsVehicleBody::isWheelTouchingGround;
    bool isWheelTouchingGround() const override;                                                // [20] +0x50 (0x65b010)
    bool Create(const PhysicsBodyCInfo &info) override;                                         // [23] +0x5c (0x67b0e0)
    void stepAction(float dt) override;                                                         // [24] +0x60 (0x673190) [g4r]
    virtual bool isAirborne() const;                                                            // [25] +0x64 (0x657ec0)
    bool isTouchingGround() const override;                                                     // [26] +0x68 (0x6585d0)
    virtual bool isChassisTouchingGround() const = 0;                                           // [27] +0x6c (pure)
    virtual const G4Vec3f &getFrontDirection() const;                                           // [28] +0x70 (0x67d910)
    virtual void setFrontDirection(const G4Vec3f &dir);                                         // [29] +0x74 (0x67d920)

    static void VerifyLayout();

    G4DriverInputInfoRaw  m_driverInput;                                                        // +0x04..+0x37 (52 B)
    void                 *m_landingGear;                                                        // +0x38 (LandingGear *)
    PhysicsVTOLContext   *m_context;                                                            // +0x3c (+60)
    uint32_t              m_vtolFields40[6];                                                    // +0x40..+0x57 (24 B)
    bool                  m_vtolFlag58;                                                         // +0x58
    bool                  m_vtolFlag59;                                                         // +0x59 (+2 pad)
    G4Vec3f               m_frontDirection;                                                     // +0x5c..+0x67 (12 B)
    float                 m_currentTime;                                                        // +0x68
    float                 m_prevStatusTime;                                                     // +0x6c
    float                 m_currentRpm;                                                         // +0x70
    float                 m_minRpm;                                                             // +0x74
    float                 m_maxRpm;                                                             // +0x78
    float                 m_rpmRampTime;                                                        // +0x7c
    uint32_t              m_vtolFields80[4];                                                    // +0x80..+0x8f (16 B; nvsize == 144)

protected:
    PhysicsVTOLBody();                                                                          // C2: 0x663a90
};

// ============================================================================
// 2. Concrete Diamond Havok Vehicle Bodies (7 classes)
// ============================================================================

// PhysicsHavokCarBody (TU07, off_20582CC [31] / off_2058354 [55,-4] / off_2058548 [69,-20], nv=20, sz=100, dsz=97, al=4)
class PhysicsHavokCarBody : public PhysicsCarBody, public PhysicsHavokRigidBody {
public:
    static void operator delete(void *ptr);                                                     // hkMemoryRouter bufFree(100)

    explicit PhysicsHavokCarBody(void *world);                                                  // C1: 0x6cba50

    ~PhysicsHavokCarBody() override;                                                            // [0..1] D1 (0x6bae40), D0 (0x6bbef0)
    void updateVehicleBodyInfo(uint32_t flags, const PhysicsVehicleBodyCInfo &info) override;   // [3]  +0x0c (0x6d2f90)
    void UpdateDriverInput(const DriverInputInfo &in, float dt) override;                       // [4]  +0x10 (0x6d31f0)
    void getVehicleStatus(PhysicsVehicleStatus &out) override;                                  // [5]  +0x14 (0x6d31b0)
    void applyAction(float dt) override;                                                        // [6]  +0x18 (0x6bc160) [g4r]
    PhysicsBody *getBodyPart(uint32_t part) override;                                           // [7]  +0x1c (0x6d2eb0)
    G4Mat4f getWheelTransform(int32_t wheelIdx) const override;                                 // [10] +0x28 (0x6d38a0, sret)
    G4Mat4f getWheelTransformWS(int32_t wheelIdx) const override;                               // [11] +0x2c (0x6d37d0, sret)
    G4Vec3f getWheelPosition(int32_t wheelIdx) const override;                                  // [12] +0x30 (0x6d3140, sret)
    G4Quatf getWheelRotation(int32_t wheelIdx) const override;                                  // [13] +0x34 (0x6d32e0, sret)
    int32_t getWheelMaterialId(int32_t wheelIdx) const override;                                // [14] +0x38 (0x6d2ef0)
    const PhysicsBody *getWheelCollideBody(int32_t wheelIdx) const override;                    // [15] +0x3c (0x6bad80)
    G4Vec3f getWheelCollidePosition(int32_t wheelIdx) const override;                           // [16] +0x40 (0x6bad10, sret)
    G4Vec3f getWheelCollideNormal(int32_t wheelIdx) const override;                             // [17] +0x44 (0x6baca0, sret)
    int32_t getNumberOfWheelsTouchingGround() const override;                                   // [18] +0x48 (0x6bac70)
    bool getWheelTyremarkPositionAndWeightList(int32_t wheelIdx, G4VectorRaw &outList) override;// [19] +0x4c (0x6d3100)
    bool isWheelTouchingGround() const override;                                                // [20] +0x50 (0x6d3010)
    bool isWheelTouchingGround(int32_t wheelIdx) const override;                                // [21] +0x54 (0x6d2fd0)
    G4VectorRaw getSuspensionInfos() const override;                                            // [22] +0x58 (0x6badc0, sret)
    bool Create(const PhysicsBodyCInfo &info) override;                                         // [23] +0x5c (0x6bbb20)
    void Destroy() override;                                                                    // [24] +0x60 (0x6baa20)
    const void *getThis() const override;                                                       // [25] +0x64 (0x6d2620)
    void *getRigidbody() const override;                                                        // [26] +0x68 (0x6d2680)
    bool isTouchingGround() const override;                                                     // [27] +0x6c (0x6d3060)
    bool isFixed() const override;                                                              // [28] +0x70 (0x6d2660)
    void setPosition(const G4Vec3f &pos, bool flag) override;                                   // [29] +0x74 (0x6d30c0)
    void enableCollision(bool enable) override;                                                 // [30] +0x78 (0x6d2f50)

    static void VerifyLayout();

    PhysicsHavokVehicleBody *m_vehicleBody;                                                     // +0x08
    float                    m_carParam0C;                                                      // +0x0c (0.5f)
    float                    m_carParam10;                                                      // +0x10 (1.0f; nvsize == 20)
};

// PhysicsHavokBoatBody (TU07, off_2056E2C [30] / off_2056EB0 [55,-80] / off_20570A4 [69,-88], nv=88, sz=168, dsz=165, al=4)
class PhysicsHavokBoatBody : public PhysicsBoatBody, public PhysicsHavokRigidBody {
public:
    static void operator delete(void *ptr);                                                     // hkMemoryRouter bufFree(168)

    explicit PhysicsHavokBoatBody(void *world);                                                 // C1: 0x6cb070

    ~PhysicsHavokBoatBody() override;                                                           // [0..1] D1 (0x6bd4d0), D0 (0x6bd5c0)
    bool isChassisTouchingGround() const override;                                              // [23] +0x5c (0x6baa50)
    bool Create(const PhysicsBodyCInfo &info) override;                                         // [24] +0x60 (0x6c1100) [g4r]
    bool isFixed() const override;                                                              // [26] +0x68 (0x6d2590)
    void Destroy() override;                                                                    // [27] +0x6c (0x6bcfb0)
    const void *getThis() const override;                                                       // [28] +0x70 (0x6d2550)
    void *getRigidbody() const override;                                                        // [29] +0x74 (0x6d25b0)

    static void VerifyLayout();

    void *m_rigidBody;                                                                          // +0x54 (+84; nvsize == 88)
};

// PhysicsHavokHelicopterBody (TU06, off_204F50C [34] / off_204F5A0 [55,-96] / off_204F794 [69,-104], nv=104, sz=184, dsz=181, al=4)
class PhysicsHavokHelicopterBody : public PhysicsHelicopterBody, public PhysicsHavokRigidBody {
public:
    static void operator delete(void *ptr);                                                     // hkMemoryRouter bufFree(184)

    explicit PhysicsHavokHelicopterBody(void *world);                                           // C1 inlined in 0x6a1020 case 128

    ~PhysicsHavokHelicopterBody() override;                                                     // [0..1] D1 (0x6ac950), D0 (0x6acda0)
    bool isChassisTouchingGround() const override;                                              // [23] +0x5c (0x688a20)
    bool Create(const PhysicsBodyCInfo &info) override;                                         // [24] +0x60 (0x68ef60)
    bool isFixed() const override;                                                              // [26] +0x68 (0x6b14f0)
    void Destroy() override;                                                                    // [31] +0x7c (0x68d900)
    const void *getThis() const override;                                                       // [32] +0x80 (0x6b14b0)
    void *getRigidbody() const override;                                                        // [33] +0x84 (0x6b1510)

    static void VerifyLayout();

    void *m_rigidBody;                                                                          // +0x64 (+100; nvsize == 104)
};

// PhysicsHavokJetpackBody (v1.8.2f NEW, TU06, off_205018C [34] / off_2050220 [55,-100] / off_2050414 [69,-108], nv=108, sz=188, dsz=185, al=4)
class PhysicsHavokJetpackBody : public PhysicsJetpackBody, public PhysicsHavokRigidBody {
public:
    static void operator delete(void *ptr);                                                     // hkMemoryRouter bufFree(188)

    explicit PhysicsHavokJetpackBody(void *world);                                              // C1 inlined in 0x6a1020 case 256

    ~PhysicsHavokJetpackBody() override;                                                        // [0..1] D1 (0x6ac8a0), D0 (0x6ace80)
    bool isChassisTouchingGround() const override;                                              // [23] +0x5c (0x688a00)
    bool Create(const PhysicsBodyCInfo &info) override;                                         // [24] +0x60 (0x68ed50)
    bool isFixed() const override;                                                              // [26] +0x68 (0x6b1580)
    void Destroy() override;                                                                    // [31] +0x7c (0x68d8b0)
    const void *getThis() const override;                                                       // [32] +0x80 (0x6b1540)
    void *getRigidbody() const override;                                                        // [33] +0x84 (0x6b15a0)

    static void VerifyLayout();

    void *m_rigidBody;                                                                          // +0x68 (+104; nvsize == 108)
};

// PhysicsHavokAirplaneBody (TU07, off_20561CC [32] / off_2056258 [55,-124] / off_205644C [69,-132], nv=132, sz=212, dsz=209, al=4)
class PhysicsHavokAirplaneBody : public PhysicsAirplaneBody, public PhysicsHavokRigidBody {
public:
    static void operator delete(void *ptr);                                                     // hkMemoryRouter bufFree(212)

    explicit PhysicsHavokAirplaneBody(void *world);                                             // C1: 0x6cae70

    ~PhysicsHavokAirplaneBody() override;                                                       // [0..1] D1 (0x6bd2a0), D0 (0x6bd3a0)
    bool isChassisTouchingGround() const override;                                              // [23] +0x5c (0x6baa80)
    bool Create(const PhysicsBodyCInfo &info) override;                                         // [24] +0x60 (0x6c13b0)
    bool isFixed() const override;                                                              // [26] +0x68 (0x6d2500)
    void Destroy() override;                                                                    // [29] +0x74 (0x6bd040)
    const void *getThis() const override;                                                       // [30] +0x78 (0x6d24c0)
    void *getRigidbody() const override;                                                        // [31] +0x7c (0x6d2520)

    static void VerifyLayout();

    void *m_rigidBody;                                                                          // +0x80 (+128; nvsize == 132)
};

// PhysicsHavokMotoBody (TU06, off_2050E0C [34] / off_2050EA0 [55,-144] / off_2051094 [69,-152], nv=152, sz=232, dsz=229, al=4)
class PhysicsHavokMotoBody : public PhysicsMotoBody, public PhysicsHavokRigidBody {
public:
    static void operator delete(void *ptr);                                                     // hkMemoryRouter bufFree(232)

    explicit PhysicsHavokMotoBody(void *world);                                                 // C1 inlined in 0x6a1020 case 16

    ~PhysicsHavokMotoBody() override;                                                           // [0..1] D1 (0x6ac7f0), D0 (0x6acff0)
    void updateVehicleBodyInfo(uint32_t flags, const PhysicsVehicleBodyCInfo &info) override;   // [3]  +0x0c (0x6b3b30) [g4r]
    void UpdateDriverInput(const DriverInputInfo &in, float dt) override;                       // [4]  +0x10 (0x690fe0)
    void getVehicleStatus(PhysicsVehicleStatus &out) override;                                  // [5]  +0x14 (0x6b2dc0) [g4r]
    void applyAction(float dt) override;                                                        // [6]  +0x18 (0x682770)
    G4Mat4f getWheelTransform(int32_t wheelIdx) const override;                                 // [10] +0x28 (0x6b3f90, sret)
    G4Mat4f getWheelTransformWS(int32_t wheelIdx) const override;                               // [11] +0x2c (0x6b5aa0, sret)
    G4Vec3f getWheelPosition(int32_t wheelIdx) const override;                                  // [12] +0x30 (0x6b3c20, sret)
    G4Quatf getWheelRotation(int32_t wheelIdx) const override;                                  // [13] +0x34 (0x6b3750, sret)
    int32_t getWheelMaterialId(int32_t wheelIdx) const override;                                // [14] +0x38 (0x6b1660)
    const PhysicsBody *getWheelCollideBody(int32_t wheelIdx) const override;                    // [15] +0x3c (0x687f60)
    G4Vec3f getWheelCollidePosition(int32_t wheelIdx) const override;                           // [16] +0x40 (0x68a1b0, sret)
    G4Vec3f getWheelCollideNormal(int32_t wheelIdx) const override;                             // [17] +0x44 (0x6885d0, sret)
    int32_t getNumberOfWheelsTouchingGround() const override;                                   // [18] +0x48 (0x68b230)
    bool getWheelTyremarkPositionAndWeightList(int32_t wheelIdx, G4VectorRaw &outList) override;// [19] +0x4c (0x6b7270)
    bool isWheelTouchingGround() const override;                                                // [20] +0x50 (0x6b4650)
    bool isWheelTouchingGround(int32_t wheelIdx) const override;                                // [21] +0x54 (0x6b3840)
    G4VectorRaw getSuspensionInfos() const override;                                            // [22] +0x58 (0x6ab8f0, sret)
    bool isChassisTouchingGround() const override;                                              // [23] +0x5c (0x6b2f70)
    void putUpRightMotorcycle() override;                                                       // [24] +0x60 (0x682760)
    bool Create(const PhysicsBodyCInfo &info) override;                                         // [25] +0x64 (0x693660)
    void Destroy() override;                                                                    // [27] +0x6c (0x682730)
    const void *getThis() const override;                                                       // [28] +0x70 (0x6b15d0)
    void *getRigidbody() const override;                                                        // [29] +0x74 (0x6b1630)
    bool isTouchingGround() const override;                                                     // [30] +0x78 (0x6b4720)
    bool isFixed() const override;                                                              // [31] +0x7c (0x6b1610)
    void enableCollision(bool enable) override;                                                 // [32] +0x80 (0x6b4520)
    void setPosition(const G4Vec3f &pos, bool flag) override;                                   // [33] +0x84 (0x6b42e0)

    static void VerifyLayout();

    PhysicsHavokVehicleBody *m_vehicleBody;                                                     // +0x94 (+148; nvsize == 152)
};

// PhysicsHavokVTOLBody (TU06, off_2051E0C [33] / off_2051E9C [55,-144] / off_2052090 [69,-152], nv=152, sz=232, dsz=229, al=4)
class PhysicsHavokVTOLBody : public PhysicsVTOLBody, public PhysicsHavokRigidBody {
public:
    static void operator delete(void *ptr);                                                     // hkMemoryRouter bufFree(232)

    explicit PhysicsHavokVTOLBody(void *world);                                                 // C1 inlined in 0x6a1020 case 512

    ~PhysicsHavokVTOLBody() override;                                                           // [0..1] D1 (0x6ac720), D0 (0x6acca0)
    bool Create(const PhysicsBodyCInfo &info) override;                                         // [23] +0x5c (0x68da00)
    bool isChassisTouchingGround() const override;                                              // [27] +0x6c (0x688c50) [g4r]
    void Destroy() override;                                                                    // [30] +0x78 (0x68d7f0)
    const void *getThis() const override;                                                       // [31] +0x7c (0x6b17b0)
    void *getRigidbody() const override;                                                        // [32] +0x80 (0x6b17d0)

    static void VerifyLayout();

    void *m_rigidBody;                                                                          // +0x94 (+148; nvsize == 152)
};
