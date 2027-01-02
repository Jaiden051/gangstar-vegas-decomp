#pragma once

// Phase 2 Wave 21 Slice B: Zero-PCH Physics Collision, CInfo, Listener & Support Hierarchy
// (v1.8.2f x86 ground truth). 29 classes, 31 sub-vtables, 124 slots, zero PCH collisions.
// Exact tag matches:
//   struct PhysicsBox        (DecompForwardDecls.h:13308)
//   struct PhysicsExplosion  (DecompForwardDecls.h:13311)
//   struct hkStepInfo        (DecompForwardDecls.h:43444)
// NOTE: `hkpEntity` (DFD:10551) and `hkpRigidBody` (DFD:11112) are `namespace`s in DFD,
// so all Havok entity/rigid-body pointer params use `void *` (ABI-identical 32-bit pointer).

#include "Game/Camera/Camera.h"
#include "Game/Entity/GameObjectInterface.h"
#include "Game/Entity/Handleable.h"
#include "Game/HUD/HudElement.h"
#include "Game/Persistence/Persistence.h"
#include "Game/Physics/PhysicsInterfaces.h"
#include "havok/HavokPhysicsListeners.h"

#include <cstddef>
#include <cstdint>

struct PhysicsCollisionCInfo;
struct PhysicsExplosionCInfo;
struct PhysicsWaterCInfo;
struct PhysicsRagdollCInfo;
struct BreakOffSubPartCInfo;
struct hkpContactPointEvent;
struct hkpCollisionEvent;
struct hkpContactPointAddedEvent;
struct hkpContactPointRemovedEvent;
struct hkpContactProcessEvent;
struct hkStepInfo;
class PhysicsBody;
class PhysicsVehicleBody;

// Opaque 3D plane (glitch::core::plane3d<float>, 16 bytes, align 4).
struct G4Plane3Df {
    G4Vec3f m_normal; // +0x00..+0x0b
    float   m_d;      // +0x0c
};

// ============================================================================
// 1. PhysicsBox & Physics*BodyCInfo hierarchy (11 classes)
// ============================================================================

// Bounding collision box descriptor (original: PhysicsBox / TU03/TU16,
// vtable off_204A200 [1 slot: IsDestructible() const, NO virtual dtor],
// sizeof == 0x74 [116 B], dsize == 0x74, align == 4).
// Tag MUST be `struct` to match DecompForwardDecls.h:13308.
struct PhysicsBox {
    PhysicsBox() = default;
    ~PhysicsBox();

    virtual bool IsDestructible() const;                                // [0] +0x00 (0x5e6550) [g4r]

    static void VerifyLayout();

    uint32_t    m_flags04;                                              // +0x04
    G4AABBox3Df m_aabb;                                                 // +0x08..+0x1f (init +/-FLT_MAX)
    uint32_t    m_data20[4];                                            // +0x20..+0x2f
    G4VectorRaw m_entries30;                                            // +0x30..+0x3b (std::vector<uint32_t>)
    uint32_t    m_data3C[14];                                           // +0x3c..+0x73
};

// Base physics body creation descriptor (original: PhysicsBodyCInfo / TU05/TU06,
// vtable off_204A1F0 [1 slot: GetType() const -> 0x2 (0x5e6560), non-virtual dtor sub_6B4FB0],
// sizeof == 0x94 [148 B], dsize == 0x94, align == 4).
class PhysicsBodyCInfo {
public:
    PhysicsBodyCInfo();
    ~PhysicsBodyCInfo();                                                // non-virtual: 0x6b4fb0

    virtual uint32_t GetType() const;                                   // [0] +0x00 (0x5e6560 -> 0x2)

    static void VerifyLayout();

    void           *m_userData;                                         // +0x04
    G4CowStringSlot m_name08;                                           // +0x08
    G4CowStringSlot m_name0C;                                           // +0x0c
    G4VectorRaw     m_boxes;                                            // +0x10..+0x1b (std::vector<PhysicsBox>)
    uint8_t         m_waterCInfo[24];                                   // +0x1c..+0x33 (passed to CreateWaterEnvironment)
    bool            m_bodyFlag34;                                       // +0x34
    bool            m_collisionEnabled;                                 // +0x35 (+2 implicit pad)
    uint32_t        m_collisionFilterInfo;                              // +0x38
    float           m_absorptionFactor;                                 // +0x3c
    float           m_restitutionFactor;                                // +0x40
    G4Vec3f         m_initialPosition;                                  // +0x44..+0x4f
    G4Quatf         m_initialRotation;                                  // +0x50..+0x5f
    float           m_mass;                                             // +0x60
    float           m_restitution;                                      // +0x64
    float           m_friction;                                         // +0x68
    uint32_t        m_pad6C[7];                                         // +0x6c..+0x87 (init {0,0,0}, {1,1,1}, 1.0f)
    G4Vec3f         m_defaultPosition;                                  // +0x88..+0x93
};

// Character physics body CInfo (original: PhysicsCharacterBodyCInfo / TU06/TU17,
// vtable off_2055358 [1 slot: GetType() const -> 0x4],
// C++ base: PhysicsBodyCInfo, sizeof == 0xa4 [164 B], dsize == 0xa4, align == 4).
class PhysicsCharacterBodyCInfo : public PhysicsBodyCInfo {
public:
    uint32_t GetType() const override;                                  // [0] +0x00 (0x6b10b0 -> 0x4) [g4r]

    static void VerifyLayout();

    uint32_t m_charField94;                                             // +0x94 (1)
    float    m_charFloat98;                                             // +0x98 (180.0f)
    float    m_charFloat9C;                                             // +0x9c (100.0f)
    float    m_charFloatA0;                                             // +0xa0 (40.0f)
};

// Base vehicle physics body CInfo (original: PhysicsVehicleBodyCInfo / TU05/TU15,
// vtable off_204E030 [1 slot: GetType() const -> 0x0 (0x67d5f0)],
// C1: 0x8b4140, C++ base: PhysicsBodyCInfo, sizeof == 0x7c0 [1984 B], dsize == 0x7c0, align == 4).
class PhysicsVehicleBodyCInfo : public PhysicsBodyCInfo {
public:
    PhysicsVehicleBodyCInfo();                                          // C1: 0x8b4140
    uint32_t GetType() const override;                                  // [0] +0x00 (0x67d5f0 -> 0x0)

    static void VerifyLayout();

    uint32_t m_vehicleData94[20];                                       // +0x94..+0xe3 (80 B)
    G4Vec3f  m_inertiaDiagonalScale;                                    // +0xe4..+0xef (12 B)
    uint32_t m_vehicleDataF0[434];                                      // +0xf0..+0x7b7 (1736 B)
    bool     m_isMotorcycle;                                            // +0x7b8
    uint8_t  m_vehiclePad7B9[3];                                        // +0x7b9..+0x7bb
    uint32_t m_vehicleField7BC;                                         // +0x7bc..+0x7bf
};

// Four-wheeled car physics body CInfo (original: PhysicsCarBodyCInfo / TU15/TU16,
// vtable off_2061A58 [3 slots: [0] GetType() -> 0x8, [1] ~D1 0x8b0690, [2] ~D0 0x8b0720],
// NOTE: First class in CInfo hierarchy to introduce a virtual destructor (after slot 0!).
// C++ base: PhysicsVehicleBodyCInfo, sizeof == 0x7c8 [1992 B], dsize == 0x7c8, align == 4).
class PhysicsCarBodyCInfo : public PhysicsVehicleBodyCInfo {
public:
    uint32_t GetType() const override;                                  // [0]    +0x00 (0x8ad4a0 -> 0x8) [g4r]
    virtual ~PhysicsCarBodyCInfo();                                     // [1..2] D1 (0x8b0690), D0 (0x8b0720)

    static void VerifyLayout();

    float m_carParam7C0;                                                // +0x7c0 (0.5f)
    float m_carParam7C4;                                                // +0x7c4 (1.0f)
};

// Motorcycle physics body CInfo (original: PhysicsMotoBodyCInfo / TU15,
// vtable off_2061998 [1 slot: GetType() const -> 0x10],
// C++ base: PhysicsVehicleBodyCInfo, sizeof == 0x838 [2104 B], dsize == 0x838, align == 4).
class PhysicsMotoBodyCInfo : public PhysicsVehicleBodyCInfo {
public:
    uint32_t GetType() const override;                                  // [0] +0x00 (0x8ad3b0 -> 0x10) [g4r]

    static void VerifyLayout();

    uint32_t m_motoController7C0[20];                                   // +0x7c0..+0x80f (80 B)
    uint32_t m_motoStabilizer810[10];                                   // +0x810..+0x837 (40 B)
};

// Watercraft boat physics body CInfo (original: PhysicsBoatBodyCInfo / TU16,
// vtable off_20668F8 [1 slot: GetType() const -> 0x20],
// C++ base: PhysicsVehicleBodyCInfo, sizeof == 0x824 [2084 B], dsize == 0x824, align == 4).
class PhysicsBoatBodyCInfo : public PhysicsVehicleBodyCInfo {
public:
    uint32_t GetType() const override;                                  // [0] +0x00 (0x95eff0 -> 0x20) [g4r]

    static void VerifyLayout();

    uint32_t m_boatController7C0[17];                                   // +0x7c0..+0x803 (68 B)
    uint32_t m_boatBuoyancy804[8];                                      // +0x804..+0x823 (32 B)
};

// Fixed-wing airplane physics body CInfo (original: PhysicsAirplaneBodyCInfo / TU06/TU16,
// vtable off_2055348 [1 slot: GetType() const -> 0x40],
// C++ base: PhysicsVehicleBodyCInfo, sizeof == 0xba4 [2980 B], dsize == 0xba4, align == 4).
class PhysicsAirplaneBodyCInfo : public PhysicsVehicleBodyCInfo {
public:
    uint32_t GetType() const override;                                  // [0] +0x00 (0x6b1730 -> 0x40) [g4r]

    static void VerifyLayout();

    uint32_t m_airCommon7C0[49];                                        // +0x7c0..+0x883 (196 B)
    uint32_t m_airAeroSurfaces884[160];                                 // +0x884..+0xb03 (640 B)
    uint32_t m_airControllerB04[29];                                    // +0xb04..+0xb77 (116 B)
    uint32_t m_airControlMapB78[11];                                    // +0xb78..+0xba3 (44 B)
};

// Rotary-wing helicopter physics body CInfo (original: PhysicsHelicopterBodyCInfo / TU05/TU16,
// vtable off_204E020 [1 slot: GetType() const -> 0x80],
// C++ base: PhysicsVehicleBodyCInfo, sizeof == 0x934 [2356 B], dsize == 0x934, align == 4).
class PhysicsHelicopterBodyCInfo : public PhysicsVehicleBodyCInfo {
public:
    uint32_t GetType() const override;                                  // [0] +0x00 (0x67d780 -> 0x80) [g4r]

    static void VerifyLayout();

    uint32_t m_heliCommon7C0[49];                                       // +0x7c0..+0x883 (196 B)
    uint32_t m_heliController884[35];                                   // +0x884..+0x90f (140 B)
    uint32_t m_heliControlMap910[9];                                    // +0x910..+0x933 (36 B)
};

// Personal jetpack physics body CInfo (v1.8.2f NEW! Original: PhysicsJetpackBodyCInfo / TU05/TU16,
// vtable off_204E040 [1 slot: GetType() const -> 0x100],
// C++ base: PhysicsVehicleBodyCInfo, sizeof == 0x93c [2364 B], dsize == 0x93c, align == 4).
class PhysicsJetpackBodyCInfo : public PhysicsVehicleBodyCInfo {
public:
    uint32_t GetType() const override;                                  // [0] +0x00 (0x67d830 -> 0x100) [g4r]

    static void VerifyLayout();

    uint32_t m_jetCommon7C0[49];                                        // +0x7c0..+0x883 (196 B)
    bool     m_jetFlag884;                                              // +0x884 (+3 pad)
    uint32_t m_jetController888[36];                                    // +0x888..+0x917 (144 B)
    uint32_t m_jetControlMap918[9];                                     // +0x918..+0x93b (36 B)
};

// VTOL tilt-rotor aircraft physics body CInfo (original: PhysicsVTOLBodyCInfo / TU05/TU15,
// vtable off_204E050 [1 slot: GetType() const -> 0x200],
// C++ base: PhysicsVehicleBodyCInfo, sizeof == 0xc58 [3160 B], dsize == 0xc58, align == 4).
class PhysicsVTOLBodyCInfo : public PhysicsVehicleBodyCInfo {
public:
    uint32_t GetType() const override;                                  // [0] +0x00 (0x67d8e0 -> 0x200) [g4r]

    static void VerifyLayout();

    uint32_t m_vtolCommon7C0[49];                                       // +0x7c0..+0x883 (196 B)
    uint32_t m_vtolAeroSurfaces884[160];                                // +0x884..+0xb03 (640 B)
    uint32_t m_vtolAirCtrlB04[29];                                      // +0xb04..+0xb77 (116 B)
    uint32_t m_vtolAirMapB78[11];                                       // +0xb78..+0xba3 (44 B)
    uint32_t m_vtolHeliCtrlBA4[35];                                     // +0xba4..+0xc2f (140 B)
    uint32_t m_vtolHeliMapC30[9];                                       // +0xc30..+0xc53 (36 B)
    float    m_vtolTransitionTime;                                      // +0xc54 (5.0f)
};

// ============================================================================
// 2. PhysicsCollision & PhysicsCharacterCollision (2 classes)
// ============================================================================

// 64-byte element of PhysicsCollision::m_collisionInputs
struct PhysicsCollisionInput {
    uint32_t              m_words00[3];                                 // +0x00..+0x0b
    G4Vec3f               m_contactPoint;                               // +0x0c..+0x17
    uint32_t              m_words18[6];                                 // +0x18..+0x2f
    int32_t               m_field30;                                    // +0x30 (init -1)
    int32_t               m_field34;                                    // +0x34 (init -1)
    bool                  m_flag38;                                     // +0x38 (init false)
    bool                  m_flag39;                                     // +0x39 (init false; +2 implicit pad)
    G4Handle<PhysicsBody> m_otherBody;                                  // +0x3c (assigned via sub_67E990)
};

// Per-body collision accumulator (original: PhysicsCollision / TU06,
// vtable off_2053708 [10 slots], C1: 0x6a0b40, D1: 0x688660,
// sizeof == 0x24 [36 B], dsize == 0x24, align == 4).
class PhysicsCollision {
public:
    PhysicsCollision(void *world, PhysicsBody *owner);                  // C1: 0x6a0b40

    virtual ~PhysicsCollision();                                        // [0..1] D1 (0x688660), D0 (0x6886e0)
    virtual bool Create(const PhysicsCollisionCInfo &info);             // [2] +0x08 (0x6ab490)
    virtual void PreUpdate();                                           // [3] +0x0c (0x6835f0)
    virtual void ProcessCollision();                                    // [4] +0x10 (0x68a550) [g4r]
    virtual void ResetCollision();                                      // [5] +0x14 (0x683610)
    virtual void CleanPhysicsBox();                                     // [6] +0x18 (0x683640)
    virtual void CleanCollisionInputs();                                // [7] +0x1c (0x6a4720)
    virtual bool IsDestructible() const;                                // [8] +0x20 (0x683680)
    virtual bool isTouchingGround() const;                              // [9] +0x24 (0x6836c0)

    static void VerifyLayout();

    G4VectorRaw  m_collisionInputs;                                     // +0x04..+0x0f (opDelete in dtor)
    G4VectorRaw  m_physicsBoxes;                                        // +0x10..+0x1b (std::vector<PhysicsBox>)
    void        *m_world;                                               // +0x1c (PhysicsWorld *)
    PhysicsBody *m_ownerBody;                                           // +0x20

protected:
    PhysicsCollision() = default;
};

// Character-specialized collision accumulator (original: PhysicsCharacterCollision / TU06,
// vtable off_20539E8 [10 slots], C++ base: PhysicsCollision,
// D1: 0x6b2e60, sizeof == 0x2c [44 B], dsize == 0x2c, align == 4).
class PhysicsCharacterCollision : public PhysicsCollision {
public:
    PhysicsCharacterCollision(void *world, PhysicsBody *owner);
    ~PhysicsCharacterCollision() override;                              // [0..1] D1 (0x6b2e60), D0 (0x6b2ee0)
    void ProcessCollision() override;                                   // [4]    +0x10 (0x68ad60)

    static void VerifyLayout();

    uint32_t m_charCollisionField24;                                    // +0x24
    float    m_halfRadius;                                              // +0x28 (0.5f * cinfo.m_charFloatA0)
};

// ============================================================================
// 3. Havok Listener Interfaces & Zero-PCH Concrete Listeners (5 classes)
// ============================================================================

// hkpContactListener & hkpEntityListener factored into havok/HavokPhysicsListeners.h

// World-wide contact listener (original: PhysicsContactListener / TU06,
// vtable off_2055008 [8 slots], C++ base: hkpContactListener,
// alloc opNew(8) in g4r_68e270, sizeof == 0x08, dsize == 0x08, align == 4).
class PhysicsContactListener : public hkpContactListener {
public:
    void contactPointCallback(const hkpContactPointEvent &e) override;      // [0]    +0x00 (0x6b5ec0)
    ~PhysicsContactListener() override;                                     // [3..4] D1 (0x6b19e0), D0 (0x6b1a20)

    static void VerifyLayout();

    void *m_havokWorld;                                                     // +0x04 (PhysicsHavokWorld*)
};

// One-sided collision filter listener (original: PhysicsHavokOneSidedCollisionListener / TU06,
// vtables off_20550E8 [+0, 10 slots] / off_2055118 [+4, 7 slots, top=-4],
// C++ bases: hkpContactListener (+0), hkpEntityListener (+4),
// hkMemoryRouter alloc/dealloc 8 B, sizeof == 0x08, dsize == 0x08, align == 4).
// NOTE: `entityDeletedCallback` MUST be declared before `entityRemovedCallback` to match primary [8]/[9]!
class PhysicsHavokOneSidedCollisionListener : public hkpContactListener, public hkpEntityListener {
public:
    static void operator delete(void *ptr);                                 // hkMemoryRouter bufFree(8)

    void contactPointCallback(const hkpContactPointEvent &e) override;      // [0]    +0x00 (0x6b2fc0)
    ~PhysicsHavokOneSidedCollisionListener() override;                      // [3..4] D1 (0x6b1940), D0 (0x6b23c0), Thn4 (0x6b1930/0x6b23b0)
    void entityDeletedCallback(void *entity) override;                      // [8]    +0x20 (0x6b1f50), Thn4 [6] (0x6b1f40)
    void entityRemovedCallback(void *entity) override;                      // [9]    +0x24 (0x6b1980, nop), Thn4 [3] (0x6b1970)

    static void VerifyLayout();
};

// Havok cached triangle contact listener (original: CachedTriangleInfo / TU06,
// vtable off_2055308 [7 slots], C++ base: hkpEntityListener,
// hkMemoryRouter alloc/dealloc 112 B, sizeof == 0x70 [112 B], dsize == 0x70, align == 4).
class CachedTriangleInfo : public hkpEntityListener {
public:
    static void operator delete(void *ptr);                                 // hkMemoryRouter bufFree(112)

    ~CachedTriangleInfo() override;                                         // [0..1] D1 (0x6b4ad0), D0 (0x6b4970)
    void entityRemovedCallback(void *entity) override;                      // [3]    +0x0c (0x6b48d0)
    void entityDeletedCallback(void *entity) override;                      // [6]    +0x18 (0x6b4a30)

    static void VerifyLayout();

    void    *m_shapeOrRef;                                                  // +0x04
    uint32_t m_pad08[2];                                                    // +0x08..+0x0f
    uint32_t m_triData10[17];                                               // +0x10..+0x53
    void    *m_entity;                                                      // +0x54 (hkpEntity wrapper)
    uint32_t m_tail58[6];                                                   // +0x58..+0x6f
};

// ============================================================================
// 4. Physics Support Wrappers: Filter, Material, Water, Streamer, Explosion, Ragdoll, VehicleBody (11 classes)
// ============================================================================

// Pure abstract collision layer filter interface (original: PhysicsFilterInfoBase / TU05,
// vtable off_204E000 [1 pure slot, NO virtual dtor], sizeof == 0x04, dsize == 0x04, align == 4).
class PhysicsFilterInfoBase {
public:
    PhysicsFilterInfoBase() = default;
    virtual bool isCollisionEnabled(uint32_t layerA, uint32_t layerB, bool flag) const = 0; // [0] +0x00

    static void VerifyLayout();
};

// 32x32 collision bitmask matrix (original: PhysicsFilterInfo / TU05,
// vtable off_204E010 [1 slot], C++ base: PhysicsFilterInfoBase,
// sizeof == 0x88 [136 B], dsize == 0x88, align == 4).
class PhysicsFilterInfo : public PhysicsFilterInfoBase {
public:
    bool isCollisionEnabled(uint32_t layerA, uint32_t layerB, bool flag) const override; // [0] +0x00 (0x67da70)

    static void VerifyLayout();

    uint32_t m_layerMasks[33];                                              // +0x04..+0x87 (132 B)
};

// Surface material lookup table (original: PhysicsMaterialInfo / TU05,
// vtable off_204D000 [2 slots: D1, D0], D1: 0x674f50,
// sizeof == 0x24 [36 B], dsize == 0x24, align == 4).
class PhysicsMaterialInfo {
public:
    virtual ~PhysicsMaterialInfo();                                         // [0..1] D1 (0x674f50), D0 (0x674fb0)

    static void VerifyLayout();

    G4RbTreeRaw m_materialMap;                                              // +0x04..+0x1b (24 B)
    void       *m_tableData;                                                // +0x1c (opDelete in D1)
    uint32_t    m_tableCount;                                               // +0x20
};

// Per-body water plane query environment (original: PhysicsWaterEnvironment / TU05,
// vtable off_204DDF8 [3 slots], sizeof == 0x20 [32 B], dsize == 0x20, align == 4).
class PhysicsWaterEnvironment {
public:
    virtual ~PhysicsWaterEnvironment();                                     // [0..1] D1 (0x67d560), D0 (0x67d980)
    virtual void getWaterPlaneInWorldSpace(const G4Vec3f &pos,
                                           G4Plane3Df &outPlane) const;     // [2]    +0x08 (0x6586b0) [g4r]

    static void VerifyLayout();

    uint32_t m_waterData04[7];                                              // +0x04..+0x1f
};

// Physics world sector streamer (original: PhysicsStreamer / TU05,
// vtable off_204DEC8 [2 slots: D1 (0x6757b0), D0 (0x6758f0)], C1: 0x6652b0,
// sizeof == 0xa0 [160 B], dsize == 0x9d [157 B] -- NO explicit tail pad!, align == 4).
class PhysicsStreamer {
public:
    PhysicsStreamer(void *world, bool flag);                                // C1: 0x6652b0
    virtual ~PhysicsStreamer();                                             // [0..1] D1 (0x6757b0), D0 (0x6758f0)

    static void VerifyLayout();

    void       *m_world;                                                    // +0x04
    G4VectorRaw m_stringVec08;                                              // +0x08..+0x13 (std::vector<std::string>)
    G4VectorRaw m_vec14;                                                    // +0x14..+0x1f
    G4ListRaw   m_list20;                                                   // +0x20..+0x27 (8 B)
    uint32_t    m_fields28[6];                                              // +0x28..+0x3f
    void      **m_array40;                                                  // +0x40 (cookie array of 3-word records)
    void      **m_array44;                                                  // +0x44 (cookie array of 3-word records)
    uint32_t    m_fields48[6];                                              // +0x48..+0x5f
    G4RbTreeRaw m_listenerMap60;                                            // +0x60..+0x77 (24 B)
    G4VectorRaw m_vec78;                                                    // +0x78..+0x83
    G4RbTreeRaw m_intMap84;                                                 // +0x84..+0x9b (24 B)
    bool        m_flag9C;                                                   // +0x9c (dsize == 0x9d; +3 tail pad)
};

// Base handleable physics explosion (original: PhysicsExplosion / TU06,
// vtable off_2053A18 [5 slots], C++ base: Gangstar::Handleable (+0, 28 B),
// sizeof == 0x24 [36 B], dsize == 0x21 [33 B] -- NO explicit tail pad!, align == 4).
// Tag MUST be `struct` to match DecompForwardDecls.h:13311.
struct PhysicsExplosion : public Gangstar::Handleable {
    ~PhysicsExplosion() override;                                           // [0..1] D1 (0x68adc0), D0 (0x68ae60)
    virtual bool Create(const PhysicsExplosionCInfo &info);                 // [2]    +0x08 (0x6837e0)
    virtual void Destroy();                                                 // [3]    +0x0c (0x6b13e0, nop)
    virtual bool IsActive() const = 0;                                      // [4]    +0x10 (__cxa_pure_virtual)

    static void VerifyLayout();

    void *m_world;                                                          // +0x1c (PhysicsWorld*)
    bool  m_activeFlag20;                                                   // +0x20 (dsize == 0x21; +3 tail pad)
};

// Havok post-simulation wind/explosion region callback (original: PhysicsHavokWindRegionListener / TU06,
// vtable off_2054D10 [3 slots, NO virtual dtor], sizeof == 0x04, dsize == 0x04, align == 4).
class PhysicsHavokWindRegionListener {
public:
    PhysicsHavokWindRegionListener() = default;
    virtual void BeginPostSimulation(float dt);                             // [0] +0x00 (0x6b1410, nop)
    virtual void BreakOffParts(const BreakOffSubPartCInfo &info) = 0;       // [1] +0x04 (__cxa_pure_virtual)
    virtual void EndPostSimulation(float dt);                               // [2] +0x08 (0x6b1420, nop)

    static void VerifyLayout();
};

// Concrete Havok radial explosion (original: PhysicsHavokExplosion / TU06,
// vtables off_204EAE8 [+0, 8 slots] / off_204EB10 [+36, 3 slots, top=-36],
// C++ bases: PhysicsExplosion (+0, dsize=33), PhysicsHavokWindRegionListener (+36, align=4),
// hkMemoryRouter alloc/dealloc 644 B, sizeof == 0x284 [644 B], dsize == 0x284, align == 4).
class PhysicsHavokExplosion : public PhysicsExplosion, public PhysicsHavokWindRegionListener {
public:
    static void operator delete(void *ptr);                                 // hkMemoryRouter bufFree(644)

    ~PhysicsHavokExplosion() override;                                      // [0..1] D1 (0x68e8b0), D0 (0x68ea20)
    bool Create(const PhysicsExplosionCInfo &info) override;                // [2]    +0x08 (0x68b640) [g4r]
    void Destroy() override;                                                // [3]    +0x0c (0x68dba0)
    bool IsActive() const override;                                         // [4]    +0x10 (0x687a80)
    void BeginPostSimulation(float dt) override;                            // [5]    +0x14 (0x6821d0), Thn36 [0] (0x6821c0)
    void BreakOffParts(const BreakOffSubPartCInfo &info) override;          // [6]    +0x18 (0x682220), Thn36 [1] (0x682210)
    void EndPostSimulation(float dt) override;                              // [7]    +0x1c (0x682260, nop), Thn36 [2] (0x682250)

    static void VerifyLayout();

    void    *m_windRegion28;                                                // +0x28 (vcall +4 drop)
    void    *m_listener2C;                                                  // +0x2c (hkpWorldPostCollideListener owner)
    void    *m_phantom30;                                                   // +0x30 (hkpPhantom*)
    uint32_t m_physicsSystem34[17];                                         // +0x34..+0x77 (hkpPhysicsSystem)
    void    *m_hkArrayData78;                                               // +0x78
    int32_t  m_hkArraySize7C;                                               // +0x7c
    int32_t  m_hkArrayCap80;                                                // +0x80
    uint32_t m_havokExplosionTail84[128];                                   // +0x84..+0x283 (512 B)
};

// Base ragdoll controller (original: PhysicsRagdoll / TU05,
// vtable off_204D5A8 [7 slots: D1/D0, Create, Destroy, 3 pure],
// C1: 0x672250 [g4r], D1: 0x672570 [g4r], sizeof == 0x50 [80 B], dsize == 0x50, align == 4).
class PhysicsRagdoll {
public:
    explicit PhysicsRagdoll(void *world);                                   // C1: 0x672250 [g4r]

    virtual ~PhysicsRagdoll();                                              // [0..1] D1 (0x672570 [g4r]), D0 (0x674790)
    virtual bool Create(const PhysicsRagdollCInfo &info);                   // [2]    +0x08 (0x658600)
    virtual void Destroy();                                                 // [3]    +0x0c (0x658b30)
    virtual void Start() = 0;                                               // [4]    +0x10 (__cxa_pure_virtual)
    virtual void Stop() = 0;                                                // [5]    +0x14 (__cxa_pure_virtual)
    virtual bool IsInRagdoll() const = 0;                                   // [6]    +0x18 (__cxa_pure_virtual)

    static void VerifyLayout();

    uint32_t        m_boneHandles04[15];                                    // +0x04..+0x3f (sub_67E990)
    uint32_t        m_field40;                                              // +0x40
    G4CowStringSlot m_str44;                                                // +0x44
    G4CowStringSlot m_str48;                                                // +0x48
    void           *m_owner4C;                                              // +0x4c

protected:
    PhysicsRagdoll() = default;
};

// Concrete Havok ragdoll controller (original: PhysicsHavokRagdoll / TU06,
// vtable off_20511C8 [7 slots], C++ base: PhysicsRagdoll,
// sizeof == 0x54 [84 B], dsize == 0x54, align == 4).
class PhysicsHavokRagdoll : public PhysicsRagdoll {
public:
    explicit PhysicsHavokRagdoll(void *world);
    ~PhysicsHavokRagdoll() override;                                        // [0..1] D1 (0x68e200), D0 (0x68e190)
    void Destroy() override;                                                // [3]    +0x0c (0x68d840)
    void Start() override;                                                  // [4]    +0x10 (0x6aa960) [g4r]
    void Stop() override;                                                   // [5]    +0x14 (0x6849a0)
    bool IsInRagdoll() const override;                                      // [6]    +0x18 (0x682790)

    static void VerifyLayout();

    void *m_havokRagdollInstance;                                           // +0x50
};

// Standalone Havok vehicle instance helper (original: PhysicsHavokVehicleBody / TU06,
// vtable off_2051520 [2 slots: D1 (0x68e800), D0 (0x68e730)], C1: 0x690b00,
// hkMemoryRouter alloc/dealloc 224 B, sizeof == 0xe0 [224 B], dsize == 0xe0, align == 4).
class PhysicsHavokVehicleBody {
public:
    static void operator delete(void *ptr);                                 // hkMemoryRouter bufFree(224)

    PhysicsHavokVehicleBody();                                              // C1: 0x690b00
    virtual ~PhysicsHavokVehicleBody();                                     // [0..1] D1 (0x68e800), D0 (0x68e730)

    static void VerifyLayout();

    float               m_coastTimer;                                       // +0x04
    float               m_prevCoastTimer;                                   // +0x08
    float               m_coastDuration;                                    // +0x0c
    float               m_coastBoostStep;                                   // +0x10
    float               m_coastBoostRemaining;                              // +0x14
    void               *m_vehicleInstance;                                  // +0x18 (hkpVehicleInstance*)
    uint32_t            m_wheelBlock1C[16];                                 // +0x1c..+0x5b (64 B zeroed)
    uint32_t            m_wheelBlock5C[16];                                 // +0x5c..+0x9b (64 B zeroed)
    int8_t              m_flag9C;                                           // +0x9c (-1; +3 pad)
    float               m_pidSteerOut;                                      // +0xa0
    float               m_pidThrottleOut;                                   // +0xa4
    float               m_pidSteerPrevErr;                                  // +0xa8
    float               m_pidThrottlePrevErr;                               // +0xac
    float               m_pidSteerIntegral;                                 // +0xb0
    float               m_pidThrottleIntegral;                              // +0xb4
    PhysicsVehicleBody *m_ownerVehicleBody;                                 // +0xb8
    G4CowStringSlot     m_nameBC;                                           // +0xbc (destroyed in D1)
    uint32_t            m_fieldsC0[5];                                      // +0xc0..+0xd3
    bool                m_driverActiveNoHandbrake;                          // +0xd4 (+3 pad)
    uint32_t            m_tailD8[2];                                        // +0xd8..+0xdf (total 224 B)
};
