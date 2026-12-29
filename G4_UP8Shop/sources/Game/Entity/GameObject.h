#pragma once

#include "Game/Entity/LevelObject.h"

#include <cstddef>
#include <cstdint>

// Physical/destructible world entity base (original: GameObject / TU16 & TU03,
// vtables off_20641C8 [+0, 102 slots] / off_2064368 [+12, 2 slots], sizeof == 0x230).
struct GameObject : public LevelObject {
public:
    enum Event {
        kEventUse       = 3,
        kEventExplosion = 4,
    };

    explicit GameObject(const char *className);                    // 0x8ebf50

    void DeclareProperties() override;                             // [0]  (0x91b080)
    void PostLoadProperties() override;                            // [1]  (0x8dd950)
    ~GameObject() override;                                        // [2..3] D1 (0x912f70), D0 (0x912e90), -12 (0x912f60/0x912e80)
    const void *GetRtti() const override;                          // [4]  (0x95ece0)
    void WarmUp() override;                                        // [5]  (0x8e2690)
    void Update(int32_t dt) override;                              // [6]  (0x90c1f0)
    void init() override;                                          // [16] (0x8ffeb0) [g4r]
    void clean() override;                                         // [17] (0x90f010)
    void UpdateAmbient3dSound() override;                          // [18] (0x90f5d0)
    void grabSceneNode(bool load) override;                        // [20] (0x8e27b0)
    void dropSceneNode() override;                                 // [21] (0x8dd250)
    void DoOnSpawn(bool flag) override;                            // [22] (0x8ddd90)
    void OnDespawn() override;                                     // [24] (0x8dc2e0)
    void enable() override;                                        // [25] (0x8dca20)
    void disable() override;                                       // [26] (0x8ddc70)
    void hide(bool flag) override;                                 // [27] (0x8dfa50)
    void show(bool flag) override;                                 // [28] (0x8dfae0)
    int32_t applyDamage(int32_t dmg, int32_t filter, int32_t info, Character *src) override; // [35] (0x8dfc90)
    void removeCollisions() override;                              // [37] (0x8db790)
    void resetCollisions() override;                               // [38] (0x8db7c0)
    bool isDead() const override;                                  // [52] (0x8dd160)
    void *getSkinMesh() override;                                  // [58] (0x8db670)
    const G4AABBox3Df &getBoundingBox() override;                  // [59] (0x8dda70)
    void tagForKill(bool tag) override;                            // [68] (0x8dd9a0)
    void SetPosition(const G4Vec3f &pos) override;                 // [77] (0x8dd8e0)
    void SetRotation(const G4Quatf &quat) override;                // [79] (0x8e8620)
    PhysicsBody *GetPhysicsBody() const override;                  // [82] (0x5e66f0)

    virtual void CreateBody();                                     // [91]  +0x16c (0x8e3f30) [g4r]
    // ARM32 softfp ABI compat: x86 st(0) float returns were lifted as long double (r0, r1).
    virtual double isDestroyed() const;                            // [92]  +0x170 (0x5e6600, softfp double)
    virtual double isPersistent() const;                           // [93]  +0x174 (0x5e6640, softfp double)
    virtual int32_t getThreatFactor() const;                       // [94]  +0x178 (0x5e6680)
    virtual void OnEvent(Event ev, void *data);                    // [95]  +0x17c (0x8dfb70)
    virtual bool use(Character *user);                             // [96]  +0x180 (0x8db680)
    virtual void clearGOFlags();                                   // [97]  +0x184 (0x5e6690)
    virtual void repair(bool force);                               // [98]  +0x188 (0x8db6b0)
    virtual bool isTaggedForKill();                                // [99]  +0x18c (0x5e66b0) [intentionally non-const]
    virtual bool isTargetable();                                   // [100] +0x190 (0x5e66d0)
    virtual void setAnimation(const char *animName);               // [101] +0x194 (0x8db750)

    static const void *GetRttiStatic();
    static void VerifyLayout();

public:
    void           *m_skinMesh;                                    // +0x1cc (460)
    uint32_t        m_field1D0;                                    // +0x1d0 (464)
    PhysicsBody    *m_physicsBody;                                 // +0x1d4 (468)
    G4CowStringSlot m_physicsFile;                                 // +0x1d8 (472)
    float           m_restitution;                                 // +0x1dc (476)
    float           m_friction;                                    // +0x1e0 (480)
    float           m_visibilityDistance;                          // +0x1e4 (484)
    uint32_t        m_goFlags;                                     // +0x1e8 (488)
    uint32_t        m_field1EC[7];                                 // +0x1ec..+0x207 (492..519)
    bool            m_isDestroyed;                                 // +0x208 (520)
    bool            m_isPersistent;                                // +0x209 (521)
    bool            m_hasCollision;                                // +0x20a (522)
    int32_t         m_threatFactor;                                // +0x20c (524)
    int32_t         m_field210;                                    // +0x210 (528)
    uint32_t        m_field214;                                    // +0x214 (532)
    bool            m_flag218;                                     // +0x218 (536)
    float           m_visibleStartTime;                            // +0x21c (540)
    float           m_visibleEndTime;                              // +0x220 (544)
    bool            m_visibilityDistEnabled;                       // +0x224 (548)
    int32_t         m_field228;                                    // +0x228 (552)
    void           *m_animator;                                    // +0x22c (556)
};
