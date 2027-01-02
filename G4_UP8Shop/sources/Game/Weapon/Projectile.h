#pragma once

#include "Game/Entity/GameObject.h"

#include <cstddef>
#include <cstdint>

// Active weapon projectile entity (original: Projectile.cpp / TU03,
// vtables off_2049668 [+0, 102 slots] / off_2049808 [+12, 2 slots], sizeof == 0x288).
// Declared as struct to match DecompForwardDecls.h:13323 (`struct Projectile;`).
struct Projectile : public GameObject {
public:
    explicit Projectile(const char *className);                    // 0x5cf320

    void DeclareProperties() override;                             // [0]  (0x5c2070)
    void PostLoadProperties() override;                            // [1]  (0x5a8cd0)
    ~Projectile() override;                                        // [2..3] D1 (0x5cf0b0), D0 (0x5cf2e0), -12 (0x5cf0a0/0x5cf2d0)
    const void *GetRtti() const override;                          // [4]  (0x5e6700)
    void Update(int32_t dt) override;                              // [6]  (0x5ce3e0)
    void enable() override;                                        // [25] (0x5d2610) [g4r]
    void disable() override;                                       // [26] (0x5d2170) [g4r]
    void hide(bool flag) override;                                 // [27] (0x5ac0d0)
    void show(bool flag) override;                                 // [28] (0x5ac110)
    void CreateBody() override;                                    // [91] (0x5d1f50) [g4r]

    static const void *GetRttiStatic();
    static void VerifyLayout();

public:
    bool                  m_flag230;                               // +0x230 (560)
    int32_t               m_projectileOID;                         // +0x234 (564) XML "projectileOID"
    uint32_t              m_damageFilterFlags;                     // +0x238 (568) XML "damageFilterFlags"
    int32_t               m_weaponSlot;                            // +0x23c (572)
    uint32_t              m_field240;                              // +0x240 (576)
    uint32_t              m_field244;                              // +0x244 (580)
    uint32_t              m_field248;                              // +0x248 (584)
    int32_t               m_state24C;                              // +0x24c (588)
    void                 *m_ownedBuf250;                           // +0x250 (592)
    void                 *m_ownedBuf254;                           // +0x254 (596)
    float                 m_fuseTime;                              // +0x258 (600)
    bool                  m_explodeOnImpact;                       // +0x25c (604; +3 implicit pad)
    uint32_t              m_field260;                              // +0x260 (608)
    uint32_t              m_field264;                              // +0x264 (612)
    uint32_t              m_field268;                              // +0x268 (616)
    uint32_t              m_field26C;                              // +0x26c (620)
    uint32_t              m_field270;                              // +0x270 (624)
    uint32_t              m_field274;                              // +0x274 (628)
    G4Handle<Character>   m_owner;                                 // +0x278 (632)
    G4Handle<LevelObject> m_handle27C;                             // +0x27c (636)
    G4Handle<LevelObject> m_handle280;                             // +0x280 (640)
    G4Handle<LevelObject> m_vfxHandle;                             // +0x284 (644)
};
