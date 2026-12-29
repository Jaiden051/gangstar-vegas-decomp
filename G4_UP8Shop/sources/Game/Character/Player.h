#pragma once

#include "Game/Character/Character.h"

#include <cstddef>
#include <cstdint>

// Player-controlled character entity (original: Player.cpp / TU16 & TU03 factory sub_5EF3B0,
// 3 sub-vtables:
//   +0x000 off_2064948 [190 slots, top=0]
//   +0x00c off_2064C48 [2 slots,   top=-12,  Gangstar::Handleable]
//   +0x3c4 off_2064C58 [1 slot,    top=-964, PhysicsExplosionListener, inherited Character::Thn964]
// RTTI dword_20D707C [parent: Character dword_20D75F0],
// sizeof == 0x168c [5772 B], dsize == 0x168c, align == 4).
struct Player : public Character {
public:
    explicit Player(const char *className);         // 0x932090

    void DeclareProperties() override;                             // [0]   (0x8e5560)
    void PostLoadProperties() override;                            // [1]   (0x8e3720) [g4r]
    ~Player() override;                                            // [2..3] D1 (0x939c70), D0 (0x939fc0), -12 (0x939c60/0x939fb0)
    const void *GetRtti() const override;                          // [4]   (0x95ec10 -> &dword_20D707C)
    void Update(int32_t dt) override;                              // [6]   (0x938580) [g4r]
    void DBG_Draw() override;                                      // [7]   (0x8dd620)
    void Stop() override;                                          // [19]  (0x8e0210)
    void grabSceneNode(bool load) override;                        // [20]  (0x902820)
    void dropSceneNode() override;                                 // [21]  (0x902790)
    void enable() override;                                        // [25]  (0x8ddd30)
    void disable() override;                                       // [26]  (0x90c170)
    void hide(bool flag) override;                                 // [27]  (0x8dc370)
    void show(bool flag) override;                                 // [28]  (0x8dc3a0)
    int32_t getProperty(int32_t propId) const override;            // [29]  (0x8dded0)
    void setProperty(int32_t propId, int32_t value) override;      // [30]  (0x8dc3d0)
    void notifyDespawned(LevelObject *obj) override;               // [34]  (0x927aa0)
    int32_t applyDamage(int32_t dmg, int32_t filter, int32_t info, Character *src) override; // [35] (0x913b50)
    void setInvulnerable(bool invuln) override;                    // [65]  (0x95ec70, nop)
    uint8_t addHealth(int32_t delta, bool clamp) override;         // [69]  (0x8e7260)
    void SetPosition(const G4Vec3f &pos) override;                 // [77]  (0x95f380)
    void moveTo(GameObjectInterface *target) override;             // [81]  (0x911830)
    void onSetWeapon(int32_t weaponSlot) override;                 // [91]  (0x906da0)
    void vslot97_v182_attachModularMesh(const char *a, const char *b) override; // [97] (0x8dc430)
    void snapToTarget() override;                                  // [104] (0x925410) [g4r]
    void die(bool ragdoll, bool force) override;                   // [105] (0x8e7540)
    bool setWeapon(int32_t weaponSlot) override;                   // [106] (0x9062b0)
    void updateState() override;                                   // [112] (0x8e1c90)
    void setVehicle(Vehicle *veh) override;                        // [113] (0x9276f0)
    Vehicle *getVehicle() const override;                          // [114] (0x8e1350)
    void leaveCombat(bool force) override;                         // [116] (0x8e77b0)
    void vslot117_v182_added() override;                           // [117] (0x90a270)
    void vslot118_v182_added() override;                           // [118] (0x90a0f0)
    double GetReloadFactor() const override;                       // [121] (0x8dd570, softfp double)
    void GenerateWaypointCostFactors() override;                   // [123] (0x8db8e0)
    int32_t damageArmor(int32_t dmg) override;                     // [127] (0x8e7340)
    void initPhysic() override;                                    // [128] (0x8e0370)
    void onCombat() override;                                      // [130] (0x92bdb0)
    void SetFallingState() override;                               // [132] (0x925030) [g4r]
    void DeployParachute() override;                               // [134] (0x92a570)
    void DropParachute() override;                                 // [135] (0x901910)
    void UpdateParachute(int32_t dt) override;                     // [136] (0x92beb0)
    void vslot137_v182_parachuteAction(int32_t a) override;        // [137] (0x8df580) [g4r]
    void SetParachuteTransparency(bool enable, float a) override;  // [139] (0x900830)
    bool hasGun() const override;                                  // [141] (0x8e1c00)
    bool isInSnipingHUD() const override;                          // [142] (0x8e7420)
    void move(float speed, float angle) override;                  // [143] (0x90b960)
    bool canDetect(LevelObject *obj) override;                     // [144] (0x8e7a60)
    double getThreatFactor(LevelObject *obj) override;             // [145] (0x8e5ad0, softfp double)
    void restoreLastOnFootWeapon() override;                       // [146] (0x8dd9f0)
    void setBusted(bool busted) override;                          // [149] (0x8e78f0)
    void onVehicleDespawn() override;                              // [150] (0x8dd390)
    void clearVehicleInteractions(bool flag) override;             // [151] (0x8e6d80)
    bool checkVehicleInteractionAndDistance(Vehicle *v, float &outDist) const override; // [152] (0x8e6760)
    bool triggerEnterVehicle(bool a, Vehicle *v, bool b) override; // [156] (0x8e6b20)
    void startThrowOutOfVehicle() override;                        // [158] (0x8dc480)
    void endThrowOutOfVehicle() override;                          // [159] (0x8dc4b0)
    void initializeEnterVehicle(bool flag) override;               // [160] (0x8e17b0)
    void startEnterVehicle() override;                             // [161] (0x9589f0)
    void endEnterVehicle() override;                               // [162] (0x8df0f0)
    void finalizeEnterVehicle(bool a, bool b) override;            // [165] (0x9073c0) [g4r]
    void moveToVehicle(Vehicle *v, bool flag) override;            // [166] (0x8dc4e0)
    bool triggerExitVehicle(bool a, bool b) override;              // [167] (0x90b500)
    void initializeExitVehicle(bool flag) override;                // [168] (0x9127f0) [sub_9127F0(0.0L,...)]
    void startExitVehicle() override;                              // [169] (0x8dd4a0)
    void endExitVehicle() override;                                // [170] (0x8dc570)
    void startEjectVehicle() override;                             // [171] (0x8dd4d0)
    void endEjectVehicle() override;                               // [172] (0x8dc5a0)
    void startThrownOutVehicle() override;                         // [173] (0x8dd470)
    void endThrownOutVehicle() override;                           // [174] (0x8dc5d0)
    void finalizeExitVehicle(bool flag) override;                  // [175] (0x8e24b0)
    void pollForCover() override;                                  // [178] (0x95a8e0) [g4r]
    void takeCover(bool flag) override;                            // [179] (0x9593c0) [g4r]
    void leaveCover(bool flag) override;                           // [180] (0x959870) [g4r]
    bool isCovered() const override;                               // [181] (0x8dc600)
    void setAccelerationLean(float lean) override;                 // [182] (0x8db8a0)
    void PlayFootstep(G4CowStringSlot &label) override;            // [184] (0x90ee00)
    bool HasUnlimitedParachutes() const override;                  // [185] (0x95ec50)
    void SetUnlimitedParachutes(bool flag) override;               // [186] (0x95ec30)

    virtual void toggleInCover();                                  // [187] +0x2ec (0x8e6950)
    virtual bool inCoverRange() const;                             // [188] +0x2f0 (0x8db890)
    virtual bool isTargetable();                                   // [189] +0x2f4 (0x95ec60)

    static const void *GetRttiStatic();
    static void VerifyLayout();

public:
    float                 m_field1374;                      // +0x1374 (init 1.0f)
    uint32_t              m_field1378[2];                   // +0x1378..+0x137f
    G4Handle<LevelObject> m_handle1380;                     // +0x1380
    uint32_t              m_field1384;                      // +0x1384
    int32_t               m_field1388;                      // +0x1388 (init -1)
    G4Handle<LevelObject> m_handle138C;                     // +0x138c
    uint8_t               m_pad1390[0x17c];                 // +0x1390..+0x150b
    G4CowStringSlot       m_lowHealthSound;                 // +0x150c (XML "lowHealthSound")
    uint8_t               m_pad1510[0x46];                  // +0x1510..+0x1555
    bool                  m_unlimitedParachutes;            // +0x1556 (HasUnlimitedParachutes/SetUnlimitedParachutes)
    uint8_t               m_pad1557[0x85];                  // +0x1557..+0x15db
    float                 m_accelerationLean;               // +0x15dc (setAccelerationLean)
    uint32_t              m_field15E0[3];                   // +0x15e0..+0x15eb
    int32_t               m_spawnInputsPresetNPC;           // +0x15ec (XML)
    int32_t               m_spawnInputsPresetVehicle;       // +0x15f0 (XML)
    int32_t               m_spawnInputsPresetParkedVehicle; // +0x15f4 (XML)
    int32_t               m_spawnInputsPresetCopNPC;        // +0x15f8 (XML)
    int32_t               m_spawnInputsPresetCopCar;        // +0x15fc (XML)
    int32_t               m_spawnInputsPresetRoadBlock;     // +0x1600 (XML)
    uint8_t               m_pad1604[0x11];                  // +0x1604..+0x1614
    bool                  m_modularMeshDirty;               // +0x1615 (set in Player::vslot97)
    uint8_t               m_pad1616[0x6e];                  // +0x1616..+0x1683
    int32_t               m_prevWeaponSlot;                 // +0x1684 (finalizeExitVehicle)
    uint32_t              m_field1688;                      // +0x1688..+0x168b (dsize == sizeof == 0x168c)
};

// Own-field helpers defined in TU16_CollisionGrenadesAndSpawn.cpp.
void g4_Player_InitOwnFields(Player *self);
void g4_Player_DestroyOwnFields(Player *self);
