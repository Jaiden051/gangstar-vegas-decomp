#pragma once

#include "Game/Character/Character.h"

#include <cstddef>
#include <cstdint>

// AI-controlled non-player character entity (original: NPC.cpp / TU16 & TU03 factory sub_5EFAF0,
// 3 sub-vtables:
//   +0x000 off_2064488 [189 slots, top=0]
//   +0x00c off_2064784 [2 slots,   top=-12,  Gangstar::Handleable]
//   +0x3c4 off_2064794 [1 slot,    top=-964, PhysicsExplosionListener, inherited Character::Thn964]
// RTTI dword_20D70C4 [parent: Character dword_20D75F0],
// sizeof == 0x1410 [5136 B], dsize == 0x1410, align == 4).
// Keep `struct` tag to match DecompTypes.h:996 (`struct NPC;`).
struct NPC : public Character {
    explicit NPC(const char *className);            // 0x8edcf0

    void DeclareProperties() override;                             // [0]   (0x919ba0)
    void PostLoadProperties() override;                            // [1]   (0x902ca0)
    ~NPC() override;                                               // [2..3] D1 (0x8df810), D0 (0x8e1130), -12 (0x8df800/0x8e1120)
    const void *GetRtti() const override;                          // [4]   (0x95ec80 -> &dword_20D70C4)
    void WarmUp() override;                                        // [5]   (0x8dc2b0)
    void Update(int32_t dt) override;                              // [6]   (0x910b50) [g4r]
    void DBG_Draw() override;                                      // [7]   (0x8dd650)
    void PostLoad() override;                                      // [8]   (0x8e29c0)
    void init() override;                                          // [16]  (0x95da80)
    void clean() override;                                         // [17]  (0x8dc330)
    void grabSceneNode(bool load) override;                        // [20]  (0x902b40)
    void dropSceneNode() override;                                 // [21]  (0x8dd810)
    void DoOnSpawn(bool flag) override;                            // [22]  (0x8ee8f0)
    void OnDespawn() override;                                     // [24]  (0x910ac0)
    void enable() override;                                        // [25]  (0x8dd680)
    void disable() override;                                       // [26]  (0x8f2130)
    void notifyTargeted(bool targeted, Character *by) override;    // [32]  (0x927b20)
    int32_t applyDamage(int32_t dmg, int32_t filter, int32_t info, Character *src) override; // [35] (0x913f10)
    void tagForKill(bool tag) override;                            // [68]  (0x8e28b0)
    void onSetWeapon(int32_t weaponSlot) override;                 // [91]  (0x8dd840)
    void die(bool ragdoll, bool force) override;                   // [105] (0x8dfe50) [sub_8DFE50(0.0L,...)]
    void updateState() override;                                   // [112] (0x92e8f0)
    void initPhysic() override;                                    // [128] (0x8dd720)
    void vslot148_v182_resetWeaponInventory(bool flag) override;   // [148] (0x8dd3f0)

    virtual bool isTaggedForKill();                                // [187] +0x2ec (0x95eca0) [non-const!]
    virtual bool isTargetable();                                   // [188] +0x2f0 (0x95f6d0)

    static const void *GetRttiStatic();
    static void VerifyLayout();

    uint32_t           m_field1374[24];             // +0x1374..+0x13d3
    G4CowStringSlot    m_palettes;                  // +0x13d4 (XML "palettes")
    G4CowStringSlot    m_paletteProbability;        // +0x13d8 (XML "paletteProbability")
    uint32_t           m_npcFlags;                  // +0x13dc (bit 21 / byte+0x13de & 0x20 = taggedForKill)
    G4CowStringSlot    m_initialBehavior;           // +0x13e0 (XML "initial_behavior")
    bool               m_flag13E4;                  // +0x13e4
    int32_t            m_field13E8;                 // +0x13e8 (init -1)
    bool               m_driveRecklessly;           // +0x13ec (XML "driveRecklessly")
    bool               m_fadeOnDeath;               // +0x13ed (XML "fadeOnDeath")
    G4VoxEmitterHandle m_npcVoiceEmitter;           // +0x13f0..+0x13fb (destroyed in ~NPC)
    uint32_t           m_field13FC[5];              // +0x13fc..+0x140f (dsize == sizeof == 0x1410)
};
