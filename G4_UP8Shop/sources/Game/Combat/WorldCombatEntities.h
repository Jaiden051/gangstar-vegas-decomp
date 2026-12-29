#pragma once

#include "Game/Entity/GameObjectInterface.h"
#include "Game/Entity/LevelObject.h"
#include "Game/Entity/RioTransformation.h"
#include "Game/HUD/HudElement.h"

#include <cstddef>
#include <cstdint>

struct Character;
struct Vehicle;

// Combat cover node (original: CoverObject.cpp / TU16 & TU03 factory sub_5EF520,
// vtables off_2063FC8 [+0, 91 slots] / off_206413C [+12, 2 slots],
// RTTI dword_20D70F4 [parent: LevelObject dword_20DE814], C++ base: RioTransformation, sizeof == 0x21c).
struct CoverObject : public RioTransformation {
    explicit CoverObject(const char *className);              // 0x923f90

    void DeclareProperties() override;                        // [0]  (0x8e58e0)
    void PostLoadProperties() override;                       // [1]  (0x8dd1c0)
    ~CoverObject() override;                                  // [2..3] D1 (0x923e80), D0 (0x927ce0), -12 (0x923e70/0x927cd0)
    const void *GetRtti() const override;                     // [4]  (0x95ecc0 -> &dword_20D70F4)
    void DBG_Draw() override;                                 // [7]  (0x8db660, nop)
    void PostLoad() override;                                 // [8]  (0x8e2b00)
    G4Vec3f GetPosition() const override;                     // [13] (0x8e5a00, sret)
    const G4Quatf &GetRotation() const override;              // [14] (0x8ddf30)
    G4Vec3f GetRight() const override;                        // [73] (0x8e48e0, sret) [g4r]
    G4Vec3f GetFront() const override;                        // [74] (0x8e47e0, sret) [g4r]

    static const void *GetRttiStatic();
    static void VerifyLayout();

    int32_t             m_coverType;          // +0x1e8 (488, XML "CoverType", ctor -1)
    Character          *m_user;               // +0x1ec (492, GetUser/SetUser)
    G4CowStringSlot     m_strafePoint1;       // +0x1f0 (496, XML "StrafePoint1")
    G4CowStringSlot     m_strafePoint2;       // +0x1f4 (500, XML "StrafePoint2")
    G4VectorRaw         m_strafePoints;       // +0x1f8..+0x203 (504..515, std::vector<GameObjectInterface*>)
    G4ListRaw           m_eligibleList;       // +0x204..+0x20b (516..523, std::list<const Character*>)
    G4ListRaw           m_ineligibleList;     // +0x20c..+0x213 (524..531, std::list<const Character*>)
    G4Handle<Vehicle>   m_coverVehicle;       // +0x214 (532, intrusive weak handle)
    void               *m_attachNode;         // +0x218 (536, boost::intrusive_ptr<glitch::scene::ISceneNode>)
};

// Equippable exoskeleton suit (TU16, vtables off_2064168 [+0, 15 slots] / off_20641AC [+12, 2 slots],
// RTTI dword_20D70E0 [parent: GameObjectInterface dword_20D61E8], sizeof == 0x90).
class Exoskeleton : public GameObjectInterface {
public:
    explicit Exoskeleton(const char *className);              // 0x923ad0

    void DeclareProperties() override;                        // [0]  (0x91b470)
    void PostLoadProperties() override;                       // [1]  (0x95ef70, nop)
    ~Exoskeleton() override;                                  // [2..3] D1 (0x923c10), D0 (0x923b60), -12 (0x923c00/0x923b50)
    const void *GetRtti() const override;                     // [4]  (0x95ef50 -> &dword_20D70E0)
    int32_t getFrameActions() const override;                 // [9]  (0x95efb0 -> -1)
    G4Vec3f GetPosition() const override;                     // [13] (0x95ef80, sret -> {0,0,0})
    const G4Quatf &GetRotation() const override;              // [14] (0x95efa0 -> &m_rotation)

    static const void *GetRttiStatic();
    static void VerifyLayout();

    G4CowStringSlot     m_module;              // +0x3c (60, XML "module")
    G4CowStringSlot     m_templateName;        // +0x40 (64)
    void               *m_stockItem;           // +0x44 (68, ExoskeletonItem*)
    G4Handle<Character> m_owner;               // +0x48 (72, intrusive weak handle)
    int32_t             m_weapon;              // +0x4c (76, XML "weapon")
    bool                m_useDefaultHead;      // +0x50 (80, XML "useDefaultHead", +3 pad)
    G4CowStringSlot     m_defaultHead;         // +0x54 (84, XML "defaultHead")
    G4CowStringSlot     m_defaultTorso;        // +0x58 (88, XML "defaultTorso")
    G4CowStringSlot     m_defaultLegs;         // +0x5c (92, XML "defaultLegs")
    G4Quatf             m_rotation;            // +0x60..+0x6f (96..111, init {0,0,0,1})
    float               m_sprintSpeedFactor;   // +0x70 (112, XML "sprintSpeedFactor")
    float               m_sprintLengthFactor;  // +0x74 (116, XML "sprintLengthFactor")
    float               m_bulletResistance;    // +0x78 (120, XML "bulletResistance")
    float               m_explosionResistance; // +0x7c (124, XML "explosionResistance")
    float               m_collisionResistance; // +0x80 (128, XML "collisionResistance")
    float               m_meleeResistance;     // +0x84 (132, XML "meleeResistance")
    float               m_fallResistance;      // +0x88 (136, XML "fallResistance")
    float               m_meleeFactor;         // +0x8c (140, XML "meleeFactor")
};

// Pooled ballistic arrow (v1.8.2f / TU04, vtables off_204B688 [+0, 93 slots] / off_204B804 [+12, 2 slots],
// RTTI dword_20D566C [parent: LevelObject dword_20DE814], sizeof == 0x498).
class Arrow : public LevelObject {
public:
    explicit Arrow(const char *className);                    // 0x635f70

    void DeclareProperties() override;                        // [0]  (0x6235d0)
    void PostLoadProperties() override;                       // [1]  (0x6531b0, nop)
    ~Arrow() override;                                        // [2..3] D1 (0x61f6c0), D0 (0x621550), -12 (0x61f6b0/0x621540)
    const void *GetRtti() const override;                     // [4]  (0x653170 -> &dword_20D566C)
    void Update(int32_t dt) override;                         // [6]  (0x61fba0)
    void grabSceneNode(bool load) override;                   // [20] (0x653190)
    void dropSceneNode() override;                            // [21] (0x6531a0, nop)
    virtual void OnReturnToPool();                            // [91] (0x6531c0)
    virtual void CopyFromTemplate(const Arrow *src);          // [92] (0x61f290)

    static const void *GetRttiStatic();
    static void VerifyLayout();

    uint32_t        m_field1CC[10];                 // +0x1cc..+0x1f3 (460..499)
    G4Vec3f         m_currentPos;                   // +0x1f4..+0x1ff (500..511)
    G4Vec3f         m_prevPos;                      // +0x200..+0x20b (512..523)
    G4Quatf         m_quat20C;                      // +0x20c..+0x21b (524..539, w=1.0f)
    G4Mat4f         m_mat21C;                       // +0x21c..+0x25b (540..603, identity)
    G4Quatf         m_quat25C;                      // +0x25c..+0x26b (604..619, w=1.0f)
    G4Quatf         m_quat26C;                      // +0x26c..+0x27b (620..635, w=1.0f)
    G4Quatf         m_quat27C;                      // +0x27c..+0x28b (636..651, w=1.0f)
    uint32_t        m_field28C[18];                 // +0x28c..+0x2d3 (652..723)
    uint32_t        m_field2D4;                     // +0x2d4 (724)
    bool            m_isPooled;                     // +0x2d8 (728, +3 pad)
    uint32_t        m_field2DC[4];                  // +0x2dc..+0x2eb (732..747)
    float           m_centerOfMassPosCoeff;         // +0x2ec (748, XML "CenterOfMassPositionCoefficient")
    float           m_hitGroundOffset;              // +0x2f0 (752, XML "HitGroundOffset")
    float           m_hitVehicleOffset;             // +0x2f4 (756, XML "HitVehicleOffset")
    float           m_arrowCapsulePenetrating;      // +0x2f8 (760, XML "ArrowCapsulePenetrating")
    float           m_arrowMinBodyPenetrating;      // +0x2fc (764, XML "ArrowMinBodyPenetrating")
    float           m_arrowVehiclePenetrating;      // +0x300 (768, XML "ArrowVehiclePenetrating")
    float           m_bodyRelativeCorrection;       // +0x304 (772, XML "BodyRelativeCorrection")
    float           m_vehicleAbsoluteCorrection;    // +0x308 (776, XML "VehicleAbsoluteCorrection")
    G4CowStringSlot m_boundingBoxesBdaePath;        // +0x30c (780, XML "BoundingBoxesBdaePath")
    uint32_t        m_field310;                     // +0x310 (784)
    G4AABBox3Df     m_boundingBoxes[16];            // +0x314..+0x493 (788..1171)
    void           *m_state;                        // +0x494 (1172, opDelete'd in ~Arrow)
};

// Pooled physics cannonball (v1.8.2f / TU04, vtables off_204BA48 [+0, 93 slots] / off_204BBC4 [+12, 2 slots],
// RTTI dword_20D5660 [parent: LevelObject dword_20DE814], sizeof == 0x260).
class Cannonball : public LevelObject {
public:
    explicit Cannonball(const char *className);               // 0x637360

    void DeclareProperties() override;                        // [0]  (0x623b20)
    void PostLoadProperties() override;                       // [1]  (0x653220, nop)
    ~Cannonball() override;                                   // [2..3] D1 (0x61f630), D0 (0x6215d0), -12 (0x61f620/0x6215c0)
    const void *GetRtti() const override;                     // [4]  (0x6531f0 -> &dword_20D5660)
    void Update(int32_t dt) override;                         // [6]  (0x643bb0) [g4r]
    void grabSceneNode(bool load) override;                   // [20] (0x64bf30)
    void dropSceneNode() override;                            // [21] (0x653210, nop)
    PhysicsBody *GetPhysicsBody() const override;             // [82] (0x653250)
    virtual void OnReturnToPool();                            // [91] (0x653230)
    virtual void CopyFromTemplate(const Cannonball *src);     // [92] (0x61f220)

    static const void *GetRttiStatic();
    static void VerifyLayout();

    PhysicsBody           *m_physicsBody;            // +0x1cc (460)
    G4CowStringSlot        m_physicsFile;            // +0x1d0 (464, XML "physicsFile")
    float                  m_restitution;            // +0x1d4 (468, XML "restitution")
    float                  m_friction;               // +0x1d8 (472, XML "friction")
    uint32_t               m_field1DC;               // +0x1dc (476)
    uint32_t               m_field1E0;               // +0x1e0 (480)
    G4VoxEmitterHandleFull m_emitter;                // +0x1e4..+0x203 (484..515)
    float                  m_collisionEnergySoft;    // +0x204 (516, XML "collision_energy_soft")
    float                  m_collisionEnergyHard;    // +0x208 (520, XML "collision_energy_hard")
    int32_t                m_soundSet;               // +0x20c (524, XML "soundSet", ctor -1)
    float                  m_mass;                   // +0x210 (528, XML "mass")
    float                  m_npcMass;                // +0x214 (532, XML "npc_mass")
    float                  m_elasticity;             // +0x218 (536, XML "elasticity")
    float                  m_energyAbsorbtion;       // +0x21c (540, XML "energyAbsorbtion")
    float                  m_vfxMinEnergy;           // +0x220 (544, XML "vfxMinEnergy")
    G4CowStringSlot        m_collisionSoftSound;     // +0x224 (548, XML "collisionSoftSound")
    G4CowStringSlot        m_collisionHardSound;     // +0x228 (552, XML "collisionHardsound")
    float                  m_maxAfterHitVelocity;    // +0x22c (556, XML "maxAfterHitVelocity")
    float                  m_speedReductionStep;     // +0x230 (560, XML "speedReductionStep")
    float                  m_afterHitVelocitySameness;// +0x234 (564, XML "afterHitVelocitySameness")
    int32_t                m_field238;               // +0x238 (568)
    int32_t                m_timer;                  // +0x23c (572, XML "timer")
    bool                   m_useAbility;             // +0x240 (576, XML "useAbility", +3 pad)
    float                  m_force;                  // +0x244 (580, XML "force")
    float                  m_physicsInnerRadius;     // +0x248 (584, XML "physicsInnerRadius")
    float                  m_physicsOuterRadius;     // +0x24c (588, XML "physicsOuterRadius")
    int32_t                m_projectileOID;          // +0x250 (592, XML "projectileOID")
    float                  m_damage;                 // +0x254 (596, XML "damage")
    float                  m_aoeInnerRadius;         // +0x258 (600, XML "AOEInnerRadius")
    float                  m_aoeOuterRadius;         // +0x25c (604, XML "AOEOuterRadius")
};
