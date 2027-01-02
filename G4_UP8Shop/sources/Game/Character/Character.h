#pragma once

#include "Game/Entity/LevelObject.h"
#include "Game/Entity/Path.h"
#include "Game/Physics/PhysicsInterfaces.h"

#include <cstddef>
#include <cstdint>

class Inventory;
class AIController;
struct Vehicle;
class PhysicsCharacterBody;
struct NavMeshPathFindingNode;
struct WaypointPathFindingEdge;
struct Character;

// Animation request / layer descriptor embedded 5x in CharacterAnimator
// (x86 verified in CharacterAnimator::ctor 0x9a16b0 & setAnimRequest 0x9d3da0;
// sizeof == 0x2c [44 B], align == 4).
struct CharacterAnimRequest {
    bool    m_flag00;                               // +0x00 (init false)
    bool    m_flag01;                               // +0x01 (init false)
    bool    m_flag02;                               // +0x02 (init false; +1 implicit pad)
    int32_t m_field04;                              // +0x04 (init 0)
    int32_t m_slot;                                 // +0x08 (init -1; -1=none, -2=stop)
    int32_t m_animId;                               // +0x0c (init -1)
    int32_t m_blendTimeMs;                          // +0x10 (init 125)
    float   m_playbackSpeed;                        // +0x14 (init 1.0f)
    int32_t m_actionId;                             // +0x18 (init -1)
    int32_t m_sourceActionId;                       // +0x1c (init -1)
    int32_t m_field20;                              // +0x20 (init 0)
    int32_t m_blendOutTimeMs;                       // +0x24 (init 0)
    bool    m_flag28;                               // +0x28 (init false; +3 implicit tail pad)
};

// Non-polymorphic character animation controller base at Character+0x1cc
// (original: CharacterAnimator / TU17, C2: 0x9a16b0,
// sizeof == 0x1f8 [504 B], dsize == 0x1f5 [501 B] -- NO explicit tail pad!, align == 4).
struct CharacterAnimator {
public:
    explicit CharacterAnimator(Character *owner);   // 0x9a16b0
    ~CharacterAnimator();

    static void VerifyLayout();

public:
    bool                 m_enabled;                 // +0x000 (char +0x1cc, init true)
    G4VectorRaw          m_vec04;                   // +0x004..+0x00f (char +0x1d0, freed via GameAllocator)
    int32_t              m_animationSet;            // +0x010 (char +0x1dc, XML "animationSet", init -1)
    G4Handle<Character>  m_ownerHandleA;            // +0x014 (char +0x1e0)
    void                *m_animEventVptr;           // +0x018 (char +0x1e4, off_2067AB0 -> off_2048990 refcounted subobject)
    int32_t              m_animEventRefCount;       // +0x01c (char +0x1e8)
    G4Handle<Character>  m_ownerHandleB;            // +0x020 (char +0x1ec)
    uint32_t             m_animSlots[8][3];         // +0x024..+0x083 (char +0x1f0..+0x24f, 8x 12-B sub_5201F0/sub_4EE520)
    uint32_t             m_field84;                 // +0x084 (char +0x250, init 0)
    void                *m_animBlendState88;        // +0x088 (char +0x254, init nullptr)
    void                *m_animGraphController;     // +0x08c (char +0x258, init nullptr; CAnimationGraph owner)
    int32_t              m_activeLayerIdx;          // +0x090 (char +0x25c, init -1)
    CharacterAnimRequest m_pendingAnimRequest;      // +0x094..+0x0bf (char +0x260..+0x28b, 44 B)
    CharacterAnimRequest m_currentAnimRequest;      // +0x0c0..+0x0eb (char +0x28c..+0x2b7, 44 B; .m_actionId = +0x2a4)
    CharacterAnimRequest m_nextAnimRequest;         // +0x0ec..+0x117 (char +0x2b8..+0x2e3, 44 B; .m_actionId = +0x2d0)
    CharacterAnimRequest m_auxAnimRequest3;         // +0x118..+0x143 (char +0x2e4..+0x30f, 44 B)
    CharacterAnimRequest m_auxAnimRequest4;         // +0x144..+0x16f (char +0x310..+0x33b, 44 B)
    uint32_t             m_layerTail170[2];         // +0x170..+0x177 (char +0x33c..+0x343)
    bool                 m_animFlag178;             // +0x178 (char +0x344)
    bool                 m_forceDefaultBlendTime;   // +0x179 (char +0x345)
    bool                 m_animFlag17A;             // +0x17a (char +0x346)
    bool                 m_animFlag17B;             // +0x17b (char +0x347)
    float                m_animSpeedMultiplier;     // +0x17c (char +0x348, init 1.0f)
    float                m_animFloat180;            // +0x180 (char +0x34c, init -1.0f)
    float                m_animFloat184;            // +0x184 (char +0x350, init 1.0f)
    int32_t              m_defaultBlendTimeMs;      // +0x188 (char +0x354, init 125)
    uint8_t              m_animFlag18C;             // +0x18c (char +0x358)
    uint8_t              m_animPad18D[3];           // +0x18d..+0x18f
    uint32_t             m_animPad190[17];          // +0x190..+0x1d3
    G4Vec3f              m_savedScenePos;           // +0x1d4..+0x1df (char +0x3a0..+0x3ab)
    uint32_t             m_animPad1E0[5];           // +0x1e0..+0x1f3
    uint8_t              m_flag1F4;                 // +0x1f4 (char +0x3c0, init 0; dsize == 0x1f5, NO explicit tail pad!)
};

// Playable & AI character base class (original: Character.cpp / TU17,
// 3 sub-vtables:
//   +0x000 off_2067588 [187 slots, top=0]
//   +0x00c off_206787C [2 slots,   top=-12,  Gangstar::Handleable]
//   +0x3c4 off_206788C [1 slot,    top=-964, PhysicsExplosionListener]
// RTTI dword_20D75F0 [parent: LevelObject dword_20DE814],
// sizeof == 0x1374 [4980 B], dsize == 0x1373 [4979 B] -- NO explicit tail pad!, align == 4).
// NOTE: Inherits directly from LevelObject (NOT GameObject!).
struct Character : public LevelObject, public CharacterAnimator, public PhysicsExplosionListener {
public:
    explicit Character(const char *className);      // C2: 0x9ad590

    // --- LevelObject overrides ([0..90]) ---
    void DeclareProperties() override;                             // [0]  +0x000 (0x99d0e0)
    void PostLoadProperties() override;                            // [1]  +0x004 (0x96d020)
    ~Character() override;                                         // [2..3] D1 (0x9b1240), D0 (0x9b1b70), -12 (0x9b1230/0x9b1b60)
    const void *GetRtti() const override;                          // [4]  +0x010 (0xa03750 -> &dword_20D75F0)
    void Update(int32_t dt) override;                              // [6]  +0x018 (0x9fc930) [g4r]
    void DBG_Draw() override;                                      // [7]  +0x01c (0x98d1d0) [g4r]
    G4Vec3f GetPosition() const override;                          // [13] +0x034 (0x96d790, sret)
    void loadSceneNode(bool async) override;                       // [15] +0x03c (0x965d00)
    void init() override;                                          // [16] +0x040 (0xa02540) [g4r]
    void clean() override;                                         // [17] +0x044 (0x9e54b0) [g4r]
    void Stop() override;                                          // [19] +0x04c (0x96d860)
    void grabSceneNode(bool load) override;                        // [20] +0x050 (0x994260)
    void dropSceneNode() override;                                 // [21] +0x054 (0x9973d0)
    void DoOnSpawn(bool flag) override;                            // [22] +0x058 (0x9d73d0)
    void OnDespawn() override;                                     // [24] +0x060 (0x965640)
    void enable() override;                                        // [25] +0x064 (0x9d7500)
    void disable() override;                                       // [26] +0x068 (0x992d70)
    void hide(bool flag) override;                                 // [27] +0x06c (0x965e30)
    void show(bool flag) override;                                 // [28] +0x070 (0x965e60)
    int32_t getProperty(int32_t propId) const override;            // [29] +0x074 (0x99e870) [g4r]
    void setProperty(int32_t propId, int32_t value) override;      // [30] +0x078 (0x9b7d50) [g4r]
    void onSetLod(uint8_t lod) override;                           // [33] +0x084 (0x9656a0)
    void notifyDespawned(LevelObject *obj) override;               // [34] +0x088 (0x9abdf0)
    int32_t applyDamage(int32_t dmg, int32_t filter, int32_t info, Character *src) override; // [35] +0x08c (0x9e28d0) [g4r]
    void resetCollisions() override;                               // [38] +0x098 (0x9652b0) [g4r]
    bool hasCollisions() const override;                           // [39] +0x09c (0x965de0)
    int32_t GetLastDamageFilter() const override;                  // [40] +0x0a0 (0x95e9c0)
    bool ShouldSnapToFloor() const override;                       // [44] +0x0b0 (0x96d610)
    bool TestSnapToFloor() override;                               // [45] +0x0b4 (0x96d660)
    int32_t getTargetingOffset() const override;                   // [47] +0x0bc (0x95e9b0 -> 100)
    int32_t getSpawnType() override;                               // [48] +0x0c0 (0x95ea40)
    bool isDead() const override;                                  // [52] +0x0d0 (0x95eac0)
    bool isAlive() const override;                                 // [53] +0x0d4 (0x9656d0)
    double getSpeed() const override;                              // [54] +0x0d8 (0x96d740, softfp double) [g4r]
    G4Vec3f getLinearVelocity() const override;                    // [55] +0x0dc (0x96d6d0, sret)
    void *getSkinMesh() override;                                  // [58] +0x0e8 (0x95f540)
    const G4AABBox3Df &getBoundingBox() override;                  // [59] +0x0ec (0x95eaa0)
    bool isAttacked() const override;                              // [62] +0x0f8 (0x95ebe0)
    bool WasAttackedThisFrame() const override;                    // [64] +0x100 (0x95e9f0)
    void setSpawnType(int32_t spawnType) override;                 // [66] +0x108 (0x95ea50)
    void AwardRespect() override;                                  // [67] +0x10c (0x9658c0)
    int32_t vslot72_v182_added(int32_t a2, bool a3, int32_t a4) override; // [72] +0x120 (0x965730)
    void SetPosition(const G4Vec3f &pos) override;                 // [77] +0x134 (0x96d9b0)
    void moveTo(const G4Vec3f &pos, const G4Quatf &rot) override;  // [80] +0x140 (0x9ffc40)
    void moveTo(GameObjectInterface *target) override;             // [81] +0x144 (0x9e9c10)
    PhysicsBody *GetPhysicsBody() const override;                  // [82] +0x148 (0x95ea80)
    void vslot84_v182_added(int32_t a2, int32_t a3, uint32_t *a4) override; // [84] +0x150 (0x9affd0) [g4r]
    int32_t getSunOcclusion() override;                            // [87] +0x15c (0x95e9a0 -> &m_sunOcclusion)
    double updateSunOcclusion() override;                          // [88] +0x160 (0x9927b0, softfp double)
    void addToDebugger() override;                                 // [89] +0x164 (0x9655e0, nop)
    void removeFromDebugger() override;                            // [90] +0x168 (0x9655f0, nop)

    // --- Character new virtuals ([91..186], 96 slots) ---
    virtual void onSetWeapon(int32_t weaponSlot);                  // [91]  +0x16c (0xa03800, nop)
    virtual void ResetLastDamageFilter();                          // [92]  +0x170 (0x95e9d0)
    virtual void SetWasAttackedThisFrame(bool flag);               // [93]  +0x174 (0x95ea00)
    virtual double getDesiredSpeed() const;                        // [94]  +0x178 (0x95ea20, softfp double)
    virtual const G4Vec3f &getDesiredVelocity() const;             // [95]  +0x17c (0x95ea30)
    virtual void setDesiredVelocity(const G4Vec3f &vel);           // [96]  +0x180 (0x968570)
    virtual void vslot97_v182_attachModularMesh(const char *a, const char *b); // [97] +0x184 (0x998030) [g4r]
    virtual void vslot98_v182_detachModularMesh(const char *a);    // [98]  +0x188 (0x997f30) [g4r]
    virtual void accelerate(float value);                          // [99]  +0x18c (0x965130)
    virtual void brake(float value) const;                         // [100] +0x190 (0x965160)
    virtual void turn(bool right, float value);                    // [101] +0x194 (0x965190)
    virtual void lift(float value);                                // [102] +0x198 (0x9651f0)
    virtual void tilt(float pitch, float roll);                    // [103] +0x19c (0x965220)
    virtual void snapToTarget();                                   // [104] +0x1a0 (0x9a2440)
    virtual void die(bool ragdoll, bool force);                    // [105] +0x1a4 (0x9e17e0)
    virtual bool setWeapon(int32_t weaponSlot);                    // [106] +0x1a8 (0x965970)
    virtual void *getWeapon() const;                               // [107] +0x1ac (0x96db20)
    virtual void updatePhysic(int32_t dt);                         // [108] +0x1b0 (0x9e7c40) [g4r]
    virtual void updateSceneNode(int32_t dt);                      // [109] +0x1b4 (0x965260, nop)
    virtual void updateVisibility();                               // [110] +0x1b8 (0x9e2810)
    virtual void render();                                         // [111] +0x1bc (0x965270, nop)
    virtual void updateState();                                    // [112] +0x1c0 (0x965600, nop)
    virtual void setVehicle(Vehicle *veh);                         // [113] +0x1c4 (0x9ac350)
    virtual Vehicle *getVehicle() const;                           // [114] +0x1c8 (0x95ea70)
    bool PhysicsExplosionCallback(
        const PhysicsExplosionCInfo &info,
        const G4Vec3f &impulse,
        const G4Vec3f &pos,
        float factor) override;                                    // [115] +0x1cc (0x997260) [g4r], thunk -964 (0x997250)
    virtual void leaveCombat(bool force);                          // [116] +0x1d0 (0x9eb340)
    virtual void vslot117_v182_added();                            // [117] +0x1d4 (0x9e0890)
    virtual void vslot118_v182_added();                            // [118] +0x1d8 (0x9e0500)
    virtual void fall();                                           // [119] +0x1dc (0x9d75f0)
    virtual void land();                                           // [120] +0x1e0 (0x9d75b0)
    virtual double GetReloadFactor() const;                        // [121] +0x1e4 (0x95eae0, softfp double)
    virtual void GenerateNavMeshCostFactors();                     // [122] +0x1e8 (0x965e90)
    virtual void GenerateWaypointCostFactors();                    // [123] +0x1ec (0x965380)
    virtual double GetNavMeshCostToNeighbor(NavMeshPathFindingNode *node, int32_t a, float cost, int32_t b); // [124] +0x1f0 (0x9654d0, softfp double)
    virtual double GetWaypointCostToNeighbor(WaypointPathFindingEdge *edge, int32_t a, float cost, int32_t b); // [125] +0x1f4 (0x9659f0, softfp double) [g4r]
    virtual void removeCollisions(bool flag);                      // [126] +0x1f8 (0x965280)
    virtual int32_t damageArmor(int32_t dmg);                      // [127] +0x1fc (0x965c50)
    virtual void initPhysic();                                     // [128] +0x200 (0x9b1bb0) [g4r]
    virtual void cleanPhysic();                                    // [129] +0x204 (0x965840)
    virtual void onCombat();                                       // [130] +0x208 (0x965550)
    virtual void notifyAttacked(LevelObject *attacker);            // [131] +0x20c (0x9a8b80) [g4r]
    virtual void SetFallingState();                                // [132] +0x210 (0x9d4f00)
    virtual void applyFallDamage(bool flag);                       // [133] +0x214 (0x9d4c70)
    virtual void DeployParachute();                                // [134] +0x218 (0x95eaf0)
    virtual void DropParachute();                                  // [135] +0x21c (0x95eb00, nop)
    virtual void UpdateParachute(int32_t dt);                      // [136] +0x220 (0x95eb10, nop)
    virtual void vslot137_v182_parachuteAction(int32_t a);         // [137] +0x224 (0x95eb20, nop)
    virtual void UpdateFallSounds();                               // [138] +0x228 (0x966060)
    virtual void SetParachuteTransparency(bool enable, float a);   // [139] +0x22c (0x95eb30, nop)
    virtual AIController *getAIController() const;                 // [140] +0x230 (0x95eb40)
    virtual bool hasGun() const;                                   // [141] +0x234 (0x96dbb0)
    virtual bool isInSnipingHUD() const;                           // [142] +0x238 (0x965540)
    virtual void move(float speed, float angle);                   // [143] +0x23c (0x9dcd00) [g4r]
    virtual bool canDetect(LevelObject *obj);                      // [144] +0x240 (0x99e420)
    virtual double getThreatFactor(LevelObject *obj);              // [145] +0x244 (0x971990, softfp double)
    virtual void restoreLastOnFootWeapon();                        // [146] +0x248 (0x95eb50, nop)
    virtual void removeWeapon();                                   // [147] +0x24c (0x95eb60, nop)
    virtual void vslot148_v182_resetWeaponInventory(bool flag);    // [148] +0x250 (0x95eb70, nop)
    virtual void setBusted(bool busted);                           // [149] +0x254 (0x95eb80)
    virtual void onVehicleDespawn();                               // [150] +0x258 (0x992c50)
    virtual void clearVehicleInteractions(bool flag);              // [151] +0x25c (0x9dbc20)
    virtual bool checkVehicleInteractionAndDistance(Vehicle *v, float &outDist) const; // [152] +0x260 (0x9c1770)
    virtual void openVehicleDoor(Vehicle *v);                      // [153] +0x264 (0x9ea430)
    virtual void closeVehicleDoor(Vehicle *v);                     // [154] +0x268 (0x9ea080)
    virtual void forceVehicleDoor(Vehicle *v, int32_t door);       // [155] +0x26c (0x9e1220)
    virtual bool triggerEnterVehicle(bool a, Vehicle *v, bool b);  // [156] +0x270 (0x9acd20)
    virtual void pickUpVehicle(bool flag);                         // [157] +0x274 (0x966380)
    virtual void startThrowOutOfVehicle();                         // [158] +0x278 (0x9e99d0) [g4r]
    virtual void endThrowOutOfVehicle();                           // [159] +0x27c (0x9662f0)
    virtual void initializeEnterVehicle(bool flag);                // [160] +0x280 (0x965560)
    virtual void startEnterVehicle();                              // [161] +0x284 (0xa014a0)
    virtual void endEnterVehicle();                                // [162] +0x288 (0x9d5630)
    virtual void startPushOutOfVehicle();                          // [163] +0x28c (0x9ea830) [g4r]
    virtual void endPushOutOfVehicle();                            // [164] +0x290 (0x9d5520)
    virtual void finalizeEnterVehicle(bool a, bool b);             // [165] +0x294 (0xa01de0)
    virtual void moveToVehicle(Vehicle *v, bool flag);             // [166] +0x298 (0x9d5700) [g4r]
    virtual bool triggerExitVehicle(bool a, bool b);               // [167] +0x29c (0x9ace60) [g4r]
    virtual void initializeExitVehicle(bool flag);                 // [168] +0x2a0 (0x985c70)
    virtual void startExitVehicle();                               // [169] +0x2a4 (0xa00f00)
    virtual void endExitVehicle();                                 // [170] +0x2a8 (0x9cd3f0)
    virtual void startEjectVehicle();                              // [171] +0x2ac (0x9e9740)
    virtual void endEjectVehicle();                                // [172] +0x2b0 (0x9655a0)
    virtual void startThrownOutVehicle();                          // [173] +0x2b4 (0xa01190) [g4r]
    virtual void endThrownOutVehicle();                            // [174] +0x2b8 (0x996010)
    virtual void finalizeExitVehicle(bool flag);                   // [175] +0x2bc (0x965900)
    virtual void ejectFromMoto(const G4Vec3f &vel);                // [176] +0x2c0 (0x997090) [g4r]
    virtual void moveOutOfVehicle();                               // [177] +0x2c4 (0x9e24d0)
    virtual void pollForCover();                                   // [178] +0x2c8 (0x95a810) [g4r]
    virtual void takeCover(bool flag);                             // [179] +0x2cc (0x959350) [g4r]
    virtual void leaveCover(bool flag);                            // [180] +0x2d0 (0x9595c0)
    virtual bool isCovered() const;                                // [181] +0x2d4 (0x9660f0)
    virtual void setAccelerationLean(float lean);                  // [182] +0x2d8 (0x95eba0, nop)
    virtual double getAccelerationLean();                          // [183] +0x2dc (0x95ebb0, softfp double)
    virtual void PlayFootstep(G4CowStringSlot &label);             // [184] +0x2e0 (0x95ebd0, nop)
    virtual bool HasUnlimitedParachutes() const;                   // [185] +0x2e4 (0x95ebf0)
    virtual void SetUnlimitedParachutes(bool flag);                // [186] +0x2e8 (0x95ec00, nop)

    Path *GetEmbeddedPath() { return reinterpret_cast<Path *>(m_embeddedPathStorage); }
    const Path *GetEmbeddedPath() const { return reinterpret_cast<const Path *>(m_embeddedPathStorage); }

    static const void *GetRttiStatic();
    static void VerifyLayout();

public:
    bool                  m_inCombatFlag;           // +0x3c8
    uint8_t               m_pad3C9[0x63];           // +0x3c9..+0x42b
    uint32_t              m_field42C;               // +0x42c
    uint8_t               m_pad430[0x1e];           // +0x430..+0x44d
    bool                  m_flag44E;                // +0x44e
    bool                  m_flag44F;                // +0x44f
    float                 m_pushControlPlayerAbsorb;// +0x450 (XML)
    uint32_t              m_field454[2];            // +0x454..+0x45b
    int32_t               m_cashWadsDropped;        // +0x45c (XML)
    uint32_t              m_field460[3];            // +0x460..+0x46b (weak handles)
    Inventory            *m_inventory;              // +0x46c (Character::getWeapon)
    uint32_t              m_field470[3];            // +0x470..+0x47b
    AIController         *m_aiController;           // +0x47c (Character::getAIController)
    uint32_t              m_field480;               // +0x480
    G4CowStringSlot       m_pathName;               // +0x484 (XML "pathName")
    uint8_t               m_pad488[0x30];           // +0x488..+0x4b7
    float                 m_navMeshCostFactors[8];  // +0x4b8..+0x4d7
    uint32_t              m_navMeshCostFlags[8];    // +0x4d8..+0x4f7
    int32_t               m_navMeshCostCount;       // +0x4f8
    alignas(Path) uint8_t m_embeddedPathStorage[sizeof(Path)]; // +0x4fc..+0x72b (0x230 B, constructed/destroyed in-place!)
    PhysicsCharacterBody *m_physicsCharacterBody;   // +0x72c (Character::GetPhysicsBody)
    Vehicle              *m_vehicle;                // +0x730 (Character::getVehicle)
    G4Handle<LevelObject> m_interactionTargetHandle;// +0x734
    uint32_t              m_field738[6];            // +0x738..+0x74f
    uint32_t              m_charStateFlagsLo;       // +0x750 (isDead bits 0x1000/0x2000, enter/exit vehicle flags)
    uint32_t              m_charStateFlagsHi;       // +0x754
    int32_t               m_gender;                 // +0x758 (XML)
    uint32_t              m_field75C[2];            // +0x75c..+0x763
    int32_t               m_faction;                // +0x764 (XML)
    int32_t               m_aiProperties;           // +0x768 (XML)
    int32_t               m_steeringBehavior;       // +0x76c (XML)
    uint8_t               m_pad770[0x0a];           // +0x770..+0x779
    bool                  m_flag77A;                // +0x77a
    bool                  m_flag77B;                // +0x77b
    uint8_t               m_pad77C[0x03];           // +0x77c..+0x77e
    bool                  m_canUseWeaponInMelee;    // +0x77f (XML "canUseWeaponInMelee")
    uint8_t               m_pad780[0x08];           // +0x780..+0x787
    int32_t               m_nameStrID;              // +0x788 (XML int32)
    uint8_t               m_pad78C[0x08];           // +0x78c..+0x793
    bool                  m_canFallback;            // +0x794 (XML "canFallback")
    bool                  m_canApproach;            // +0x795 (XML "canApproach")
    uint8_t               m_pad796[0x04];           // +0x796..+0x799
    bool                  m_flag79A;                // +0x79a
    uint8_t               m_pad79B[0x04];           // +0x79b..+0x79e
    bool                  m_canLeaveCombat;         // +0x79f
    uint8_t               m_pad7A0[0x04];           // +0x7a0..+0x7a3
    int32_t               m_soundSet;               // +0x7a4 (XML int32)
    uint8_t               m_pad7A8[0x08];           // +0x7a8..+0x7af
    bool                  m_isInCover;              // +0x7b0
    uint8_t               m_pad7B1[0x37];           // +0x7b1..+0x7e7
    void                 *m_nearbyCover;            // +0x7e8 (Player::inCoverRange)
    uint8_t               m_pad7EC[0x70];           // +0x7ec..+0x85b
    G4Vec3f               m_bottomCoverBox;         // +0x85c..+0x867 (XML)
    G4Vec3f               m_topCoverBox;            // +0x868..+0x873 (XML)
    float                 m_height;                 // +0x874 (XML)
    float                 m_heightCrouch;           // +0x878 (XML)
    float                 m_radius;                 // +0x87c (XML)
    bool                  m_flag880;                // +0x880
    uint8_t               m_pad881[0x24];           // +0x881..+0x8a4
    bool                  m_canUseCover;            // +0x8a5 (XML "canUseCover")
    bool                  m_canMoveAndShoot;        // +0x8a6 (XML "canMoveAndShoot")
    uint8_t               m_pad8A7;                 // +0x8a7
    uint32_t              m_coverTimer;             // +0x8a8 (XML "coverTimer")
    uint8_t               m_pad8AC[0x08];           // +0x8ac..+0x8b3
    uint32_t              m_coverExposureTime;      // +0x8b4 (XML "coverExposureTime")
    uint8_t               m_pad8B8[0x0c];           // +0x8b8..+0x8c3
    float                 m_coverInaccuracy;        // +0x8c4 (XML "coverInaccuracy", 0.0f)
    uint8_t               m_pad8C8[0x14];           // +0x8c8..+0x8db
    int32_t               m_pendingActionId;        // +0x8dc (init -1)
    uint8_t               m_pad8E0[0x18];           // +0x8e0..+0x8f7
    Character            *m_combatTarget;           // +0x8f8
    uint8_t               m_pad8FC[0x1c];           // +0x8fc..+0x917
    int32_t               m_spawnType;              // +0x918 (getSpawnType/setSpawnType)
    uint8_t               m_pad91C[0x04];           // +0x91c..+0x91f
    bool                  m_isInCombatPose;         // +0x920
    bool                  m_combatFlag921;          // +0x921
    bool                  m_combatFlag922;          // +0x922
    uint8_t               m_pad923[0x12];           // +0x923..+0x934
    bool                  m_isAnimLockedOrRagdoll;  // +0x935
    uint8_t               m_pad936[0x30];           // +0x936..+0x965
    bool                  m_flag966;                // +0x966 (init true)
    uint8_t               m_pad967[0x09];           // +0x967..+0x96f
    int32_t               m_onDeathVFX;             // +0x970 (XML "OnDeathVFX", -1)
    uint8_t               m_pad974[0x08];           // +0x974..+0x97b
    uint32_t              m_combatTimer97C;         // +0x97c
    uint8_t               m_pad980[0x08];           // +0x980..+0x987
    int32_t               m_threatProfileIndex;     // +0x988
    uint8_t               m_pad98C[0x38];           // +0x98c..+0x9c3
    int32_t               m_weaponInfoID;           // +0x9c4 (XML)
    G4CowStringSlot       m_meleeStrikes;           // +0x9c8 (XML "meleeStrikes", COW string)
    uint32_t              m_field9CC;               // +0x9cc
    float                 m_firingRate;             // +0x9d0 (XML)
    float                 m_inaccuracy;             // +0x9d4 (XML)
    uint32_t              m_field9D8;               // +0x9d8
    float                 m_minSweetSpot;           // +0x9dc (XML)
    float                 m_maxSweetSpot;           // +0x9e0 (XML)
    uint8_t               m_pad9E4[0xe8];           // +0x9e4..+0xacb
    float                 m_inAirDragAirResistCoef;         // +0xacc (XML, 0.01f)
    uint8_t               m_padAD0[0x04];                   // +0xad0..+0xad3
    float                 m_inWaterMinDepth;                // +0xad4 (XML, 1.0f)
    uint8_t               m_padAD8[0x04];                   // +0xad8..+0xadb
    float                 m_skydivingGlidingAcceleration;   // +0xadc (XML, 6.0f)
    float                 m_skydivingDivingGlideMultiplier; // +0xae0 (XML, 5.0f)
    float                 m_skydivingGlidingTopSpeed;       // +0xae4 (XML, 10.0f)
    float                 m_skydivingFallingTopSpeed;       // +0xae8 (XML, 10.0f)
    float                 m_skydivingBrakingDragMultiplier; // +0xaec (XML, 3.0f)
    float                 m_skydivingDivingDragMultiplier;  // +0xaf0 (XML, 0.2f)
    float                 m_skydivingDragAirResistCoef;     // +0xaf4 (XML, 0.012f)
    float                 m_skydivingDragSideCoef;          // +0xaf8 (XML, 8.0f)
    float                 m_skydivingDragUpCoef;            // +0xafc (XML, 3.0f)
    float                 m_skydivingDragFrontCoef;         // +0xb00 (XML, 2.0f)
    float                 m_skydivingDragInverse;           // +0xb04 (XML, 0.05f)
    uint8_t               m_padB08[0x14];                   // +0xb08..+0xb1b
    int32_t               m_parachuteInfo;          // +0xb1c (XML)
    LevelObject          *m_parachuteObj;           // +0xb20 (SetParachuteTransparency)
    uint8_t               m_padB24[0x08];           // +0xb24..+0xb2b
    int32_t               m_statCounterKill;        // +0xb2c (XML "statCounter_Kill", -1)
    bool                  m_flagB30;                // +0xb30
    uint8_t               m_padB31[0x07];           // +0xb31..+0xb37
    void                 *m_jetpackPhaseNodeList;   // +0xb38
    uint8_t               m_padB3C[0x05];           // +0xb3c..+0xb40
    bool                  m_flagB41;                // +0xb41
    bool                  m_flagB42;                // +0xb42
    uint8_t               m_padB43;                 // +0xb43
    int32_t               m_fieldB44;               // +0xb44
    int32_t               m_fieldB48;               // +0xb48
    uint8_t               m_padB4C[0x08];           // +0xb4c..+0xb53
    void                 *m_actionStateB54;         // +0xb54
    uint8_t               m_padB58[0x14];           // +0xb58..+0xb6b
    uint32_t              m_lastCombatPoseExitTimeMs; // +0xb6c
    uint8_t               m_padB70[0x08];           // +0xb70..+0xb77
    float                 m_stanceBlend;            // +0xb78 (init 1.0f)
    uint8_t               m_padB7C[0xbc];           // +0xb7c..+0xc37
    uint8_t               m_sunOcclusion[0x28];     // +0xc38..+0xc5f (Character::getSunOcclusion returns &m_sunOcclusion)
    G4CowStringSlot       m_scriptedBehaviorScript; // +0xc60 (XML "scriptedBehaviorScript")
    float                 m_speed;                  // +0xc64 (Character::getSpeed)
    float                 m_desiredSpeed;           // +0xc68 (Character::getDesiredSpeed)
    G4Vec3f               m_desiredVelocity;        // +0xc6c..+0xc77 (Character::getDesiredVelocity/setDesiredVelocity)
    bool                  m_flagC78;                // +0xc78
    bool                  m_flagC79;                // +0xc79
    bool                  m_ignoreNavMeshCost;      // +0xc7a
    bool                  m_flagC7B;                // +0xc7b
    uint8_t               m_padC7C;                 // +0xc7c
    bool                  m_isInsideVehicleDoor;    // +0xc7d
    uint8_t               m_padC7E[0x03];           // +0xc7e..+0xc80
    bool                  m_isCrouching;            // +0xc81
    bool                  m_flagC82;                // +0xc82
    uint8_t               m_padC83;                 // +0xc83
    bool                  m_flagC84;                // +0xc84
    uint8_t               m_padC85[0x0b];           // +0xc85..+0xc8f
    bool                  m_flagC90;                // +0xc90
    uint8_t               m_padC91[0x03];           // +0xc91..+0xc93
    float                 m_floatC94;               // +0xc94
    uint32_t              m_crouchStateC98;         // +0xc98
    uint8_t               m_padC9C[0x0c];           // +0xc9c..+0xca7
    uint32_t              m_fieldCA8;               // +0xca8
    uint8_t               m_padCAC[0x86];           // +0xcac..+0xd31
    bool                  m_aggressive;             // +0xd32 (XML "aggressive")
    bool                  m_showWeapon;             // +0xd33 (XML "showWeapon")
    uint8_t               m_padD34[0x04];           // +0xd34..+0xd37
    int32_t               m_portrait;               // +0xd38 (XML "portrait", ctor -1, XML def 0)
    int32_t               m_level;                  // +0xd3c (XML "level")
    uint8_t               m_padD40[0x0c];           // +0xd40..+0xd4b
    bool                  m_flagD4C;                // +0xd4c
    uint8_t               m_padD4D[0x03];           // +0xd4d..+0xd4f
    G4CowStringSlot       m_animClassId;            // +0xd50 (XML "anim_class_id", COW string)
    uint8_t               m_flagD54;                // +0xd54
    bool                  m_wasAttackedThisFrame;   // +0xd55 (WasAttackedThisFrame/SetWasAttackedThisFrame)
    int32_t               m_lastDamageFilter;       // +0xd58 (GetLastDamageFilter/ResetLastDamageFilter)
    uint8_t               m_padD5C[0x71];           // +0xd5c..+0xdcc
    bool                  m_debugLogAnim;           // +0xdcd
    uint8_t               m_padDCE[0x86];           // +0xdce..+0xe53
    int32_t               m_postureOrWaterState;    // +0xe54
    uint8_t               m_padE58[0x0c];           // +0xe58..+0xe63
    int32_t               m_doorIndex;              // +0xe64
    int32_t               m_seatIndex;              // +0xe68
    uint8_t               m_padE6C[0x34];           // +0xe6c..+0xe9f
    int32_t               m_lockedAnimActionId;     // +0xea0
    bool                  m_animLockActive;         // +0xea4
    bool                  m_animLockInterruptible;  // +0xea5
    uint8_t               m_padEA6;                 // +0xea6
    bool                  m_flagEA7;                // +0xea7
    bool                  m_isInCombatAlert;        // +0xea8
    bool                  m_isSpecialDeathMode;     // +0xea9
    bool                  m_flagEAA;                // +0xeaa
    uint8_t               m_padEAB[0x19];           // +0xeab..+0xec3
    float                 m_fallDuration;           // +0xec4
    uint8_t               m_padEC8[0x08];           // +0xec8..+0xecf
    bool                  m_tookMeleeOrGunDamageFlag; // +0xed0
    bool                  m_flagED1;                // +0xed1
    uint8_t               m_padED2[0x02];           // +0xed2..+0xed3
    void                 *m_heldObjectOrTaskED4;    // +0xed4
    bool                  m_alwaysVisibleInVehicle; // +0xed8 (XML "alwaysVisibleInVehicle", false)
    uint8_t               m_padED9[0x03];           // +0xed9..+0xedb
    int32_t               m_movementState;          // +0xedc
    uint8_t               m_padEE0[0x34];           // +0xee0..+0xf13
    int32_t               m_minBurstLength;         // +0xf14 (XML)
    int32_t               m_maxBurstLength;         // +0xf18 (XML)
    int32_t               m_minBurstWait;           // +0xf1c (XML)
    int32_t               m_maxBurstWait;           // +0xf20 (XML)
    int32_t               m_minBurstWavePause;      // +0xf24 (XML)
    int32_t               m_maxBurstWavePause;      // +0xf28 (XML)
    int32_t               m_minBurstWaveCount;      // +0xf2c (XML)
    int32_t               m_maxBurstWaveCount;      // +0xf30 (XML)
    uint8_t               m_padF34[0x10];           // +0xf34..+0xf43
    uint32_t              m_fieldF44;               // +0xf44
    uint8_t               m_padF48[0x30];           // +0xf48..+0xf77
    void                 *m_enterVehicleTask;       // +0xf78
    float                 m_enterVehicleTimeout;    // +0xf7c
    uint8_t               m_padF80[0x1c];           // +0xf80..+0xf9b
    G4VoxEmitterHandleFull m_voiceEmitter;          // +0xf9c..+0xfbb (32 B, align 4)
    uint8_t               m_padFBC[0x74];           // +0xfbc..+0x102f
    bool                  m_flag1030;               // +0x1030
    bool                  m_flag1031;               // +0x1031
    uint8_t               m_pad1032[0x0e];          // +0x1032..+0x103f
    bool                  m_isAttacked;             // +0x1040 (Character::isAttacked)
    uint8_t               m_pad1041[0x57];          // +0x1041..+0x1097
    G4Handle<Vehicle>     m_targetVehicleHandle;    // +0x1098
    uint32_t              m_vehicleInteractFlags;   // +0x109c
    uint8_t               m_pad10A0[0x20];          // +0x10a0..+0x10bf
    int32_t               m_pathLoop;               // +0x10c0 (XML)
    bool                  m_pathReverse;            // +0x10c4 (XML)
    bool                  m_pathCombat;             // +0x10c5 (XML)
    uint8_t               m_pad10C6[0x02];          // +0x10c6..+0x10c7
    int32_t               m_navMeshProfile;         // +0x10c8
    uint8_t               m_pad10CC[0x08];          // +0x10cc..+0x10d3
    int32_t               m_pathWaitTime;           // +0x10d4 (XML)
    uint8_t               m_pad10D8[0x1c];          // +0x10d8..+0x10f3
    int32_t               m_distanceTolerance;      // +0x10f4 (XML)
    uint8_t               m_pad10F8[0x208];         // +0x10f8..+0x12ff
    float                 m_guardZoneRadius;        // +0x1300 (XML)
    float                 m_guardProximityRadius;   // +0x1304 (XML)
    float                 m_guardDetectionAngle;    // +0x1308 (XML)
    bool                  m_attackPlayerOnSight;    // +0x130c (XML)
    bool                  m_attackHostileOnSight;   // +0x130d (XML)
    uint8_t               m_pad130E[0x02];          // +0x130e..+0x130f
    void                 *m_ragdollInstance;        // +0x1310
    uint8_t               m_pad1314[0x3c];          // +0x1314..+0x134f
    G4CowStringSlot       m_physicsRagdoll;         // +0x1350 (XML "physicsRagdoll", COW string)
    G4Vec3f               m_explosionImpulse;       // +0x1354..+0x135f
    float                 m_ragdollImpulseDuration; // +0x1360
    float                 m_ragdollImpulseTimer;    // +0x1364
    uint32_t              m_field1368[2];           // +0x1368..+0x136f
    bool                  m_flag1370;               // +0x1370
    bool                  m_flag1371;               // +0x1371
    bool                  m_flag1372;               // +0x1372 (dsize == 0x1373, NO explicit tail pad!)
};

// Own-field helpers defined in TU17_CharacterAndAnimation.cpp.
void g4_Character_InitOwnFields(Character *self);
void g4_Character_DestroyOwnFields(Character *self);
