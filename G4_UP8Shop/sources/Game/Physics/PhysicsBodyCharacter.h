#pragma once

// Phase 2 Wave 21 Slice C: Diamond Virtual-Inheritance PhysicsBody / CharacterBody Hierarchy
// (v1.8.2f x86 ground truth). 5 classes, 10 sub-vtables, 562 slots, 272 vcall_offsets.
// Zero PCH collisions. Exact tag matches:
//   class PhysicsBody          (Game/Entity/LevelObject.h:9, Game/Physics/PhysicsInterfaces.h:8)
//   class PhysicsCharacterBody (Game/Character/Character.h:13)
//
// CRITICAL ARM32 ABI NOTES:
//   1. All 5 classes have tail-pad reuse (`dsize < sizeof`):
//        PhysicsBody               sizeof=80,  dsize=77,  align=4
//        PhysicsCharacterBody      sizeof=160, dsize=157, align=4 (nvsize=80)
//        PhysicsHavokRigidBody     sizeof=84,  dsize=81,  align=4 (nvsize=4)
//        PhysicsHavokBody          sizeof=88,  dsize=85,  align=4 (nvsize=8)
//        PhysicsHavokCharacterBody sizeof=208, dsize=193, align=16 (nvsize=116, hkVector4 @ +96!)
//      NEVER add explicit trailing pad bytes to PhysicsBody!
//   2. x87 float-returning virtual slots use `double` (ARM32 softfp 64-bit return compat).
//   3. `getName() const` returns GNU libstdc++ std::string via hidden `sret` (`G4StdStringSret`).
//   4. `setCenterOfMassLocal` took `vector3d<float>` by value in x86 GCC (non-trivial copy ctor
//      -> invisible reference); declare `const G4Vec3f &` to match the 2-arg ABI (0x684490).
//   5. `hkpRigidBody` is a `namespace` in DFD:11112, so `getCRigidbody`/`getRigidbody` return `const void *`/`void *`.
//   6. DFD lifts PhysicsHavokRigidBody slots [51..53] (0x687120, 0x6861a0, 0x68bfd0) with a
//      phantom `long double a1`; x86 prologues prove true ABI is `(sret, this)`.

#include "Game/Physics/PhysicsCollisionAndListeners.h"

#include <cstddef>
#include <cstdint>

struct PhysicsCharacterInput;
struct PhysicsCharacterOutput;
struct PhysicsSurfaceInfo;
struct PhysicsCoverInput;
struct PhysicsCoverOutput;
struct PhysicsClimbInput;
struct PhysicsClimbOutput;
struct PhysicsJumpOutput;

// Non-trivial 4-byte std::string return wrapper forcing hidden `sret` in r0 (matches sub_687B00).
#ifndef G4_STD_STRING_SRET_DEFINED
#define G4_STD_STRING_SRET_DEFINED
struct G4StdStringSret {
    char *m_data;
    G4StdStringSret() = default;
    G4StdStringSret(const G4StdStringSret &other) : m_data(other.m_data) {}
};
#endif

// Abstract handleable base physics body (original: PhysicsBody / TU06,
// vtable off_2052F68 [69 slots], C++ base: Gangstar::Handleable (+0, 28 B),
// C2: 0x69fa90, D1: 0x6ac370, sizeof == 0x50 [80 B], dsize == 0x4d [77 B] -- NO explicit tail pad!, align == 4).
// Tag MUST be `class` to match Game/Entity/LevelObject.h:9 and Game/Physics/PhysicsInterfaces.h:8.
class PhysicsBody : public Gangstar::Handleable {
public:
    explicit PhysicsBody(void *world);                                          // C2: 0x69fa90

    ~PhysicsBody() override;                                                    // [0..1] D1 (0x6ac370), D0 (0x6ac540)
    virtual uint32_t GetType() const;                                           // [2]  +0x008 (0x6b0fa0)
    virtual bool Create(const PhysicsBodyCInfo &info);                          // [3]  +0x00c (0x683390)
    virtual bool PostCreate(const PhysicsBodyCInfo &info);                      // [4]  +0x010 (0x6833d0)
    virtual void Destroy();                                                     // [5]  +0x014 (0x683530)
    virtual void PreUpdate();                                                   // [6]  +0x018 (0x6835c0)
    virtual void stepAction(float dt);                                          // [7]  +0x01c (0x67d580, nop)
    virtual bool isActive() const = 0;                                          // [8]  +0x020
    virtual void Activate(bool active) = 0;                                     // [9]  +0x024
    virtual PhysicsCollision *GetCollision() const;                             // [10] +0x028 (0x67d590)
    virtual uint32_t getCollisionFilterInfo() const = 0;                        // [11] +0x02c
    virtual void setCollisionFilterInfo(uint32_t info) = 0;                     // [12] +0x030
    virtual void enableCollision(bool enable) = 0;                              // [13] +0x034
    virtual bool IsCollisionEnabled() const = 0;                                // [14] +0x038
    virtual void setPropertyInt(uint32_t key, int32_t val) = 0;                 // [15] +0x03c
    virtual void setPropertyReal(uint32_t key, float val) = 0;                  // [16] +0x040
    virtual int32_t getPropertyInt(uint32_t key, int32_t defVal) const = 0;     // [17] +0x044
    virtual double getPropertyReal(uint32_t key, float defVal) const = 0;       // [18] +0x048 (softfp double)
    virtual void applyForce(const G4Vec3f &force, float dt) = 0;                // [19] +0x04c
    virtual void applyTorque(const G4Vec3f &torque, float dt) = 0;              // [20] +0x050
    virtual void applyPointImpulse(const G4Vec3f &imp, const G4Vec3f &pt) = 0;  // [21] +0x054
    virtual void applyLinearImpulse(const G4Vec3f &imp) = 0;                    // [22] +0x058
    virtual void applyAngularImpulse(const G4Vec3f &imp) = 0;                   // [23] +0x05c
    virtual void setLinearVelocity(const G4Vec3f &vel) = 0;                     // [24] +0x060
    virtual G4Vec3f getLinearVelocity() const = 0;                              // [25] +0x064 (sret)
    virtual void setAngularVelocity(const G4Vec3f &vel) = 0;                    // [26] +0x068
    virtual G4Vec3f getAngularVelocity() const = 0;                             // [27] +0x06c (sret)
    virtual G4Vec3f getPointVelocity(const G4Vec3f &pt) const = 0;              // [28] +0x070 (sret)
    virtual void setMaxLinearVelocity(const float &maxVel) = 0;                 // [29] +0x074
    virtual double getMaxLinearVelocity() const = 0;                            // [30] +0x078 (softfp double)
    virtual void setMaxAngularVelocity(const float &maxVel) = 0;                // [31] +0x07c
    virtual double getMaxAngularVelocity() const = 0;                           // [32] +0x080 (softfp double)
    virtual int32_t getMotionType() const = 0;                                  // [33] +0x084
    virtual void changeMotionType(int32_t motionType, bool flag) = 0;           // [34] +0x088
    virtual G4Vec3f getPosition() const = 0;                                    // [35] +0x08c (sret)
    virtual void setPosition(const G4Vec3f &pos, bool flag) = 0;                // [36] +0x090
    virtual G4Quatf getRotation() const = 0;                                    // [37] +0x094 (sret)
    virtual void setRotation(const G4Quatf &rot) = 0;                           // [38] +0x098
    virtual G4Mat4f getTransform() const = 0;                                   // [39] +0x09c (sret)
    virtual void setTransform(const G4Mat4f &mat) = 0;                          // [40] +0x0a0
    virtual G4Mat4f getShapeTransform(uint32_t shapeKey) const = 0;             // [41] +0x0a4 (sret)
    virtual G4AABBox3Df getShapeAabb(uint32_t shapeKey, bool flag) const = 0;   // [42] +0x0a8 (sret)
    virtual G4AABBox3Df getAabb(bool flag) const = 0;                           // [43] +0x0ac (sret)
    virtual void setMass(float mass) = 0;                                       // [44] +0x0b0
    virtual double getMass() const = 0;                                         // [45] +0x0b4 (softfp double)
    virtual void setFriction(float friction) = 0;                               // [46] +0x0b8
    virtual double getFricton() const = 0;                                      // [47] +0x0bc (softfp double; original typo)
    virtual void setRestitution(float restitution) = 0;                         // [48] +0x0c0
    virtual double getRestitution() const = 0;                                  // [49] +0x0c4 (softfp double)
    virtual double getAbsorptionFactor() const;                                 // [50] +0x0c8 (0x67d5a0, softfp double)
    virtual double getRestitutionFactor() const;                                // [51] +0x0cc (0x67d5b0, softfp double)
    virtual G4Quatf getInertiaAndMassInv() const = 0;                           // [52] +0x0d0 (sret)
    virtual G4Vec3f getCenterOfMassLocal() const = 0;                           // [53] +0x0d4 (sret)
    virtual void setCenterOfMassLocal(const G4Vec3f &com) = 0;                  // [54] +0x0d8 (invisible-ref G4Vec3f)
    virtual bool isTouchingGround() const;                                      // [55] +0x0dc (0x683570)
    virtual bool isGround() const;                                              // [56] +0x0e0 (0x67d5c0)
    virtual bool isWater() const;                                               // [57] +0x0e4 (0x6835a0)
    virtual bool isFixed() const = 0;                                           // [58] +0x0e8
    virtual G4Vec3f getPositionApprox() const = 0;                              // [59] +0x0ec (sret)
    virtual G4Quatf getRotationApprox() const = 0;                              // [60] +0x0f0 (sret)
    virtual G4Mat4f getTransformApprox() const = 0;                             // [61] +0x0f4 (sret)
    virtual bool isInDeepWater() const;                                         // [62] +0x0f8 (0x6b0fb0) [g4r]
    virtual void setUserData(void *userData);                                   // [63] +0x0fc (0x67d5d0)
    virtual void *getUserData();                                                // [64] +0x100 (0x67d5e0)
    virtual G4StdStringSret getName() const = 0;                                // [65] +0x104 (sret)
    virtual const void *getThis() const = 0;                                    // [66] +0x108
    virtual bool CreateCollision(const PhysicsBodyCInfo &info);                 // [67] +0x10c (0x685a80)
    virtual bool CreateWaterEnvironment(const PhysicsWaterCInfo &info);         // [68] +0x110 (0x683800)

    // Base field initializer for legacy abstract virtual-base callers (sub_69FA90).
    static void ConstructBase(PhysicsBody *self, void *world);
    static void VerifyLayout();

    void                    *m_world;                                           // +0x1c (PhysicsWorld*)
    void                    *m_userData;                                        // +0x20
    PhysicsCollision        *m_collision;                                       // +0x24
    PhysicsWaterEnvironment *m_waterEnv;                                        // +0x28
    G4RbTreeRaw              m_explosionListeners;                              // +0x2c..+0x43 (24 B)
    float                    m_absorptionFactor;                                // +0x44 (1.0f)
    float                    m_restitutionFactor;                               // +0x48 (0.0f)
    bool                     m_bodyFlag4C;                                      // +0x4c (dsize == 0x4d; +3 tail pad)

protected:
    PhysicsBody() = default;
    void initPhysicsBodyFields(void *world);
};

// Abstract character controller physics body (original: PhysicsCharacterBody / TU06,
// vtables off_205374C [+0, 19 slots] / off_20538B0 [+80, 69 slots, top=-80],
// C++ base: virtual public PhysicsBody (+80), C2: 0x6a0b90, D1: 0x6ac450,
// nvsize == 0x50 [80 B], sizeof == 0xa0 [160 B], dsize == 0x9d [157 B], align == 4).
// Tag MUST be `class` to match Game/Character/Character.h:13.
class PhysicsCharacterBody : virtual public PhysicsBody {
public:
    PhysicsCharacterBody();                                                     // C2: 0x6a0b90

    ~PhysicsCharacterBody() override;                                           // [0..1] D1 (0x6ac450), D0 (0x6acc10)
    uint32_t GetType() const override;                                          // [2]  +0x008 (0x6b10d0)
    bool Create(const PhysicsBodyCInfo &info) override;                         // [3]  +0x00c (0x68c2c0) [g4r]
    virtual void UpdateMovement(const PhysicsCharacterInput &in,
                                PhysicsCharacterOutput *out);                   // [4]  +0x010 (0x686b30) [g4r]
    using PhysicsBody::setLinearVelocity;
    virtual void setLinearVelocity(const G4Vec3f &vel, float dt) = 0;           // [5]  +0x014
    virtual void checkSupport(float dt, PhysicsSurfaceInfo &outInfo) = 0;       // [6]  +0x018
    virtual void enableCrouch(bool enable) = 0;                                 // [7]  +0x01c
    virtual bool isCrouched() const = 0;                                        // [8]  +0x020
    virtual int32_t getFootStepMaterialId() const;                              // [9]  +0x024 (0x6837a0)
    bool isTouchingGround() const override;                                     // [10] +0x028 (0x683760)
    virtual bool isSupported() const;                                           // [11] +0x02c (0x6838a0)
    bool isFixed() const override;                                              // [12] +0x030 (0x6b1100)
    virtual bool CheckForCover(const PhysicsCoverInput &in,
                               PhysicsCoverOutput &out);                        // [13] +0x034 (0x6a8a30) [g4r]
    virtual bool CheckForClimb(const PhysicsClimbInput &in,
                               PhysicsClimbOutput &out, bool flag);             // [14] +0x038 (0x6aa830) [g4r]
    virtual bool CheckForJump(const PhysicsClimbInput &in,
                              PhysicsJumpOutput &out);                          // [15] +0x03c (0x6a76c0) [g4r]
    virtual bool CheckForGrab(const PhysicsClimbInput &in,
                              PhysicsClimbOutput &out);                         // [16] +0x040 (0x6a21e0) [g4r]
    virtual float *CheckForFall(const PhysicsClimbInput &in,
                                float *outDist, uint8_t *outFlag);              // [17] +0x044 (0x6a6a20) [g4r]
    bool CreateCollision(const PhysicsBodyCInfo &info) override;                // [18] +0x048 (0x685960)

    static void VerifyLayout();

    void    *m_characterStateMachine;                                           // +0x04 (deleted in D1)
    uint32_t m_charField08;                                                     // +0x08 (2)
    uint32_t m_charField0C[2];                                                  // +0x0c..+0x13
    float    m_charFloat14;                                                     // +0x14 (1.0f)
    uint32_t m_charFields18[4];                                                 // +0x18..+0x27
    bool     m_charFlag28;                                                      // +0x28 (+3 pad)
    uint32_t m_charFields2C[4];                                                 // +0x2c..+0x3b
    uint32_t m_charField3C;                                                     // +0x3c (3)
    uint32_t m_charFields40[4];                                                 // +0x40..+0x4f (nvsize == 80)
};

// Abstract Havok rigid-body mixin (original: PhysicsHavokRigidBody / TU06,
// vtables off_205120C [+0, 55 slots] / off_2051400 [+4, 69 slots, top=-4],
// C++ base: virtual public PhysicsBody (+4), D1: 0x6ac6d0,
// nvsize == 0x04, sizeof == 0x54 [84 B], dsize == 0x51 [81 B], align == 4).
class PhysicsHavokRigidBody : virtual public PhysicsBody {
public:
    PhysicsHavokRigidBody() = default;

    ~PhysicsHavokRigidBody() override;                                          // [0..1] D1 (0x6ac6d0), D0 (0x6acb40)
    virtual const void *getCRigidbody() const;                                  // [2]  +0x008 (0x6b1110)
    virtual void *getRigidbody() const = 0;                                     // [3]  +0x00c (__cxa_pure_virtual)
    uint32_t getCollisionFilterInfo() const override;                           // [4]  +0x010 (0x6827d0)
    void setCollisionFilterInfo(uint32_t info) override;                        // [5]  +0x014 (0x684910)
    void enableCollision(bool enable) override;                                 // [6]  +0x018 (0x684850)
    bool IsCollisionEnabled() const override;                                   // [7]  +0x01c (0x682810)
    G4StdStringSret getName() const override;                                   // [8]  +0x020 (0x687b00, sret)
    void setPropertyInt(uint32_t key, int32_t val) override;                    // [9]  +0x024 (0x684300)
    void setPropertyReal(uint32_t key, float val) override;                     // [10] +0x028 (0x684230)
    int32_t getPropertyInt(uint32_t key, int32_t defVal) const override;        // [11] +0x02c (0x689d90)
    double getPropertyReal(uint32_t key, float defVal) const override;          // [12] +0x030 (0x689cc0, softfp double)
    void applyForce(const G4Vec3f &force, float dt) override;                   // [13] +0x034 (0x687750) [g4r]
    void applyTorque(const G4Vec3f &torque, float dt) override;                 // [14] +0x038 (0x687810) [g4r]
    void applyPointImpulse(const G4Vec3f &imp, const G4Vec3f &pt) override;     // [15] +0x03c (0x683e80) [g4r]
    void applyLinearImpulse(const G4Vec3f &imp) override;                       // [16] +0x040 (0x683dc0) [g4r]
    void applyAngularImpulse(const G4Vec3f &imp) override;                      // [17] +0x044 (0x683f90) [g4r]
    bool isActive() const override;                                             // [18] +0x048 (0x6847f0) [g4r]
    void Activate(bool active) override;                                        // [19] +0x04c (0x684e50)
    int32_t getMotionType() const override;                                     // [20] +0x050 (0x682850)
    void changeMotionType(int32_t motionType, bool flag) override;              // [21] +0x054 (0x685010)
    void setLinearVelocity(const G4Vec3f &vel) override;                        // [22] +0x058 (0x687de0) [g4r]
    G4Vec3f getLinearVelocity() const override;                                 // [23] +0x05c (0x682890, sret)
    void setAngularVelocity(const G4Vec3f &vel) override;                       // [24] +0x060 (0x6876d0)
    G4Vec3f getAngularVelocity() const override;                                // [25] +0x064 (0x682920, sret)
    void setMaxLinearVelocity(const float &maxVel) override;                    // [26] +0x068 (0x684540)
    double getMaxLinearVelocity() const override;                               // [27] +0x06c (0x684710, softfp double) [g4r]
    void setMaxAngularVelocity(const float &maxVel) override;                   // [28] +0x070 (0x6845c0)
    double getMaxAngularVelocity() const override;                              // [29] +0x074 (0x684790, softfp double) [g4r]
    G4Vec3f getPointVelocity(const G4Vec3f &pt) const override;                 // [30] +0x078 (0x68c8f0, sret)
    G4Vec3f getPosition() const override;                                       // [31] +0x07c (0x6829b0, sret)
    void setPosition(const G4Vec3f &pos, bool flag) override;                   // [32] +0x080 (0x6843f0) [g4r]
    G4Quatf getRotation() const override;                                       // [33] +0x084 (0x682a50, sret)
    void setRotation(const G4Quatf &rot) override;                              // [34] +0x088 (0x684690) [g4r]
    G4AABBox3Df getAabb(bool flag) const override;                              // [35] +0x08c (0x68af20, sret) [g4r]
    G4Mat4f getTransform() const override;                                      // [36] +0x090 (0x68ba50, sret) [g4r]
    void setTransform(const G4Mat4f &mat) override;                             // [37] +0x094 (0x6838f0)
    G4Mat4f getShapeTransform(uint32_t shapeKey) const override;                // [38] +0x098 (0x68bbf0, sret)
    G4AABBox3Df getShapeAabb(uint32_t shapeKey, bool flag) const override;      // [39] +0x09c (0x68ca60, sret) [g4r]
    void setMass(float mass) override;                                          // [40] +0x0a0 (0x683a80)
    double getMass() const override;                                            // [41] +0x0a4 (0x6841f0, softfp double)
    void setFriction(float friction) override;                                  // [42] +0x0a8 (0x684630)
    double getFricton() const override;                                         // [43] +0x0ac (0x682af0, softfp double)
    void setRestitution(float restitution) override;                            // [44] +0x0b0 (0x683a20)
    double getRestitution() const override;                                     // [45] +0x0b4 (0x682b30, softfp double)
    G4Quatf getInertiaAndMassInv() const override;                              // [46] +0x0b8 (0x682b70, sret)
    G4Vec3f getCenterOfMassLocal() const override;                              // [47] +0x0bc (0x682c10, sret)
    void setCenterOfMassLocal(const G4Vec3f &com) override;                     // [48] +0x0c0 (0x684490) [g4r]
    bool isFixed() const override;                                              // [49] +0x0c4 (0x682cd0)
    bool CreateWaterEnvironment(const PhysicsWaterCInfo &info) override;        // [50] +0x0c8 (0x689030)
    G4Vec3f getPositionApprox() const override;                                 // [51] +0x0cc (0x687120, sret) [g4r]
    G4Quatf getRotationApprox() const override;                                 // [52] +0x0d0 (0x6861a0, sret) [g4r]
    G4Mat4f getTransformApprox() const override;                                // [53] +0x0d4 (0x68bfd0, sret) [g4r]
    virtual bool _isRigidBodyTouchingGround() const;                            // [54] +0x0d8 (0x688820) [g4r]

    static void VerifyLayout();
};

// Concrete Havok rigid body (original: PhysicsHavokBody / TU07,
// vtables off_205750C [+0, 58 slots] / off_205770C [+8, 69 slots, top=-8],
// C++ base: public PhysicsHavokRigidBody (+0, virtual PhysicsBody @ +8), C1: 0x6cb240,
// hkMemoryRouter alloc/dealloc 88 B, nvsize == 0x08, sizeof == 0x58 [88 B], dsize == 0x55 [85 B], align == 4).
class PhysicsHavokBody : public PhysicsHavokRigidBody {
public:
    static void operator delete(void *ptr);                                     // hkMemoryRouter bufFree(88)

    explicit PhysicsHavokBody(void *world);                                     // C1: 0x6cb240

    ~PhysicsHavokBody() override;                                               // [0..1] D1 (0x6bd0d0), D0 (0x6bd1a0)
    void *getRigidbody() const override;                                        // [3]  +0x00c (0x6d25f0)
    bool Create(const PhysicsBodyCInfo &info) override;                         // [55] +0x0dc (0x6bb610)
    void Destroy() override;                                                    // [56] +0x0e0 (0x6bcf20)
    const void *getThis() const override;                                       // [57] +0x0e4 (0x6d25e0)

    static void VerifyLayout();

    void *m_rigidBody;                                                          // +0x04 (hkpRigidBody*)
};

// Concrete diamond Havok character rigid body (original: PhysicsHavokCharacterBody / TU06,
// vtables off_204E6EC [+0, 30 slots] / off_204E770 [+80, 55 slots, top=-80] /
//         off_204E964 [+116, 69 slots, top=-116],
// C++ bases: public PhysicsCharacterBody (+0), public PhysicsHavokRigidBody (+80),
//            virtual PhysicsBody (+116), C1: 0x6a0ef0, D1: 0x6aca00,
// hkMemoryRouter alloc/dealloc 208 B, nvsize == 0x74 [116 B], sizeof == 0xd0 [208 B], dsize == 0xc1 [193 B], align == 16!).
class PhysicsHavokCharacterBody : public PhysicsCharacterBody, public PhysicsHavokRigidBody {
public:
    static void operator delete(void *ptr);                                     // hkMemoryRouter bufFree(208)

    explicit PhysicsHavokCharacterBody(void *world);                            // C1: 0x6a0ef0

    ~PhysicsHavokCharacterBody() override;                                      // [0..1] D1 (0x6aca00), D0 (0x6ad0d0)
    bool Create(const PhysicsBodyCInfo &info) override;                         // [3]  +0x00c (0x68f170) [g4r]
    void setLinearVelocity(const G4Vec3f &vel, float dt) override;              // [5]  +0x014 (0x685240)
    void checkSupport(float dt, PhysicsSurfaceInfo &outInfo) override;          // [6]  +0x018 (0x681fb0)
    void enableCrouch(bool enable) override;                                    // [7]  +0x01c (0x684f10)
    bool isCrouched() const override;                                           // [8]  +0x020 (0x684ac0)
    bool isFixed() const override;                                              // [12] +0x030 (0x6b1310)
    // Primary slots [19..29] (declaration order matches Itanium primary vtable off_204E6EC!):
    void Destroy() override;                                                    // [19] +0x04c (0x68d950)
    const void *getThis() const override;                                       // [20] +0x050 (0x6b1150)
    void *getRigidbody() const override;                                        // [21] +0x054 (0x684a90)
    void setLinearVelocity(const G4Vec3f &vel) override;                        // [22] +0x058 (0x6b1180, nop)
    void applyTorque(const G4Vec3f &torque, float dt) override;                 // [23] +0x05c (0x6b11b0, nop)
    void applyAngularImpulse(const G4Vec3f &imp) override;                      // [24] +0x060 (0x6b11e0, nop)
    void setAngularVelocity(const G4Vec3f &vel) override;                       // [25] +0x064 (0x6b1210, nop)
    void setRotation(const G4Quatf &rot) override;                              // [26] +0x068 (0x6b1250, nop)
    void setTransform(const G4Mat4f &mat) override;                             // [27] +0x06c (0x6b1290)
    G4Vec3f getPosition() const override;                                       // [28] +0x070 (0x684b30, sret)
    void setPosition(const G4Vec3f &pos, bool flag) override;                   // [29] +0x074 (0x6850d0)

    static void VerifyLayout();

    void             *m_characterRigidBody;                                     // +0x54 (+84, hkpCharacterRigidBody*)
    void             *m_characterContext;                                       // +0x58 (+88, hkpCharacterContext*)
    uint32_t          m_field5C;                                                // +0x5c (+92, zeroed in C1)
    alignas(16) float m_hkVec60[4];                                             // +0x60..+0x6f (+96..+111, hkVector4; forces align==16!)
    uint32_t          m_field70;                                                // +0x70 (+112, zeroed in C1)
};
