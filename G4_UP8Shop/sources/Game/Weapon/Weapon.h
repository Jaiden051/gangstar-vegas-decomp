#pragma once

#include "Game/Entity/LevelObject.h"

#include <cstddef>
#include <cstdint>

struct Weapon;

struct WeaponVFXData {
    Weapon *m_owner;                                               // +0x30c (780)
    int32_t m_muzzleFlashVFX;                                      // +0x310 (784)
    bool    m_trailVFXScaleToTarget;                               // +0x314 (788)
    float   m_trailVFXDefaultLength;                               // +0x318 (792)
    int32_t m_trailVFX;                                            // +0x31c (796)
    int32_t m_fireVFX;                                             // +0x320 (800)
};

struct WeaponSoundData {
    Weapon         *m_owner;                                       // +0x328 (808)
    G4CowStringSlot m_shootSound;                                  // +0x32c (812)
    G4CowStringSlot m_tailSound;                                   // +0x330 (816)
    G4CowStringSlot m_reloadSound;                                 // +0x334 (820)
    G4CowStringSlot m_npcReloadSound;                              // +0x338 (824)
    G4CowStringSlot m_npcShootSound;                               // +0x33c (828)
    G4CowStringSlot m_drySound;                                    // +0x340 (832)
    G4CowStringSlot m_npcTailSound;                                // +0x344 (836)
    bool            m_continuousShoot;                             // +0x348 (840)
};

struct WeaponShootData {
    Weapon         *m_owner;                                       // +0x350 (848)
    G4CowStringSlot m_projectilePrimitive;                         // +0x354 (852)
    int32_t         m_projectilePoolSize;                          // +0x358 (856)
    uint32_t        m_projectileMaxLifeTime;                       // +0x35c (860)
    int32_t         m_mountedWeaponID;                             // +0x360 (864)
};

// Componentized combat weapon entity (original: Weapon.cpp / TU03,
// vtables off_20498E8 [+0, 97 slots] / off_2049A74 [+12, 2 slots], sizeof == 0x3d8).
struct Weapon : public LevelObject {
public:
    explicit Weapon(const char *className);                        // 0x5ce670

    void DeclareProperties() override;                             // [0]  (0x5c23f0)
    void PostLoadProperties() override;                            // [1]  (0x5b2500)
    ~Weapon() override;                                            // [2..3] D1 (0x5ce4c0), D0 (0x5ce630), -12 (0x5ce4b0/0x5ce620)
    const void *GetRtti() const override;                          // [4]  (0x5e6740)
    void DBG_Draw() override;                                      // [7]  (0x5a7c20)
    void grabSceneNode(bool load) override;                        // [20] (0x5beaf0)
    void dropSceneNode() override;                                 // [21] (0x5a8b80)
    void *GetSecondaryNodePointer() override;                      // [83] (0x5a7c60)

    virtual void vslot91_updateAim(float *params);                 // [91] +0x16c (0x5cf420)
    virtual void update(int32_t dt);                               // [92] +0x170 (0x5ac530) [g4r]
    virtual bool hasMesh() const;                                  // [93] +0x174 (0x5e6760)
    virtual void release();                                        // [94] +0x178 (0x5e6780)
    virtual bool shoot(Character *shooter, bool flag);             // [95] +0x17c (0x5be440) [g4r]
    virtual G4Vec3f getWeaponShootStart() const;                   // [96] +0x180 (0x5a7c30, sret)

    static const void *GetRttiStatic();
    static void VerifyLayout();

public:
    int32_t             m_femaleAnimationSet;                      // +0x1cc (460)
    int32_t             m_maleAnimationSet;                        // +0x1d0 (464)
    int32_t             m_copAnimationSet;                         // +0x1d4 (468)
    int32_t             m_coverAnimationSet;                       // +0x1d8 (472)
    int32_t             m_flinchesAnimationSet;                    // +0x1dc (476)
    int32_t             m_blocksAnimationSet;                      // +0x1e0 (480)
    int32_t             m_playerAnimationSet;                      // +0x1e4 (484)
    int32_t             m_playerCoverAnimationSet;                 // +0x1e8 (488)
    int32_t             m_field1EC;                                // +0x1ec (492)
    int32_t             m_weaponInfoID;                            // +0x1f0 (496)
    int32_t             m_weaponCategory;                          // +0x1f4 (500)
    G4SecureInt32       m_clipSize;                                // +0x1f8..+0x1ff (504..511)
    G4SecureInt32       m_maxNumClip;                              // +0x200..+0x207 (512..519)
    int32_t             m_field208;                                // +0x208 (520)
    G4SecureInt32       m_maxAmmo;                                 // +0x20c..+0x213 (524..531) [4 mod 8]
    uint32_t            m_field214;                                // +0x214 (532)
    float               m_angle;                                   // +0x218 (536)
    G4SecureInt32       m_clip;                                    // +0x21c..+0x223 (540..547) [4 mod 8]
    float               m_radius;                                  // +0x224 (548)
    uint32_t            m_field228[2];                             // +0x228..+0x22f (552..559)
    float               m_coneZoomTime;                            // +0x230 (560)
    int32_t             m_pellets;                                 // +0x234 (564)
    uint32_t            m_field238[2];                             // +0x238..+0x23f (568..575)
    int32_t             m_damage;                                  // +0x240 (576)
    int32_t             m_npcDamage;                               // +0x244 (580)
    float               m_collisionVelocityModifier;               // +0x248 (584)
    float               m_shootFrequency;                          // +0x24c (588)
    int32_t             m_ammoType;                                // +0x250 (592)
    uint32_t            m_damageFilterFlags;                       // +0x254 (596)
    uint32_t            m_weaponFlags;                             // +0x258 (600)
    uint32_t            m_damageFilterFlagsMelee;                  // +0x25c (604)
    int32_t             m_damageInfoID;                            // +0x260 (608)
    uint32_t            m_field264;                                // +0x264 (612)
    int32_t             m_meleeDamageInfoID;                       // +0x268 (616)
    int32_t             m_meleeDamage;                             // +0x26c (620)
    int32_t             m_meleeFierceDamage;                       // +0x270 (624)
    int32_t             m_npcMeleeDamage;                          // +0x274 (628)
    int32_t             m_npcMeleeFierceDamage;                    // +0x278 (632)
    uint32_t            m_field27C;                                // +0x27c (636)
    float               m_meleeRange;                              // +0x280 (640)
    float               m_targetingRange;                          // +0x284 (644)
    int32_t             m_threatFactor;                            // +0x288 (648)
    uint32_t            m_field28C;                                // +0x28c (652)
    uint32_t            m_weaponReloadTime;                        // +0x290 (656)
    uint32_t            m_field294;                                // +0x294 (660)
    G4Handle<Character> m_holder;                                  // +0x298 (664)
    bool                m_shootSoundIsVXN;                         // +0x29c (668)
    int32_t             m_statCounterKillWeapon;                   // +0x2a0 (672)
    float               m_ragdollImpulseStrength;                  // +0x2a4 (676)
    float               m_ragdollImpulseDuration;                  // +0x2a8 (680)
    int32_t             m_mountedType;                             // +0x2ac (684)
    float               m_yawLimit;                                // +0x2b0 (688)
    float               m_pitchLimitUp;                            // +0x2b4 (692)
    float               m_pitchLimitDown;                          // +0x2b8 (696)
    float               m_rotationSpeed;                           // +0x2bc (700)
    float               m_pitchSpeed;                              // +0x2c0 (704)
    uint32_t            m_field2C4[14];                            // +0x2c4..+0x2fb (708..763)
    float               m_inVehicleAimingMaxPitch;                 // +0x2fc (764)
    float               m_inVehicleAimingMinPitch;                 // +0x300 (768)
    bool                m_flag304;                                 // +0x304 (772)
    void               *m_vfxBehavior;                             // +0x308 (776)
    WeaponVFXData       m_vfxData;                                 // +0x30c..+0x323 (780..803)
    void               *m_soundBehavior;                           // +0x324 (804)
    WeaponSoundData     m_soundData;                               // +0x328..+0x34b (808..843)
    void               *m_shootBehavior;                           // +0x34c (844)
    WeaponShootData     m_shootData;                               // +0x350..+0x363 (848..867)
    void               *m_aimBehavior;                             // +0x364 (868)
    Weapon             *m_aimDataOwner;                            // +0x368 (872)
    uint32_t            m_field36C[27];                            // +0x36c..+0x3d7 (876..983)
};
