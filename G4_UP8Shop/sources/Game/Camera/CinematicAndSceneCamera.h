#pragma once

#include "Game/Camera/Camera.h"
#include "Game/Entity/RioTransformation.h"

#include <cstddef>
#include <cstdint>

// Cutscene / scripted camera (original: TU17, multiple inheritance Camera + RioTransformation,
// vtables off_20669E8 [+0, 25 slots] / off_2066A54 [+100, 91 slots] / off_2066BC8 [+112, 2 slots],
// sizeof == 0x284).
class CinematicCamera : public Camera, public RioTransformation {
public:
    CinematicCamera();                                             // 0x9a7330
    ~CinematicCamera() override;                                   // D1 (0x9a6a30), D0 (0x9a6ca0), -100/-112 thunks

    const G4Vec3f &getPosition() const override;                   // [3]  (0x96cbc0)
    G4Vec3f getLookAt() const override;                            // [4]  (0x964e80, sret)
    void init(LevelObject *target, int dir, bool snap) override;   // [5]  (0x964e40)
    void update(float dt) override;                                // [6]  (0x96cc40) [g4r]
    const void *GetRtti() const override;                          // [23] (0xa03c90), -100[4] (0xa03c80)
    virtual bool isOnWater() const;                                // [24] (0x964e70)

    static const void *GetRttiStatic();
    static void VerifyLayout();

private:
    float           m_vec24C[9];                                   // +0x24c..+0x26f (588..623)
    mutable G4Vec3f m_cachedCameraPos;                             // +0x270..+0x27b (624..635)
    void           *m_cameraNode;                                  // +0x27c (636) (ICameraSceneNode*)
    float           m_field280;                                    // +0x280 (640) (-1.0f)
};

// Level-placed scene camera entity (original: TU17 + TU03 factory sub_5EF970,
// vtables off_2066D68 [+0, 29 slots] / off_2066DE4 [+100, 91 slots] / off_2066F58 [+112, 2 slots],
// sizeof == 0x2c4, dsize == 0x2c1 -- no explicit tail padding!).
class SceneCamera : public Camera, public RioTransformation {
public:
    explicit SceneCamera(const char *className);                   // 0x9a6f30
    ~SceneCamera() override;                                       // D1 (0x9ce500), D0 (0x9ce5e0), -100/-112 thunks

    void init(LevelObject *target, int dir, bool snap) override;   // [5]  (0x9a5c10) [g4r]
    void update(float dt) override;                                // [6]  (0x98b220) [g4r]
    bool hasCollisions() const override;                           // [17] & -100[39] (0xa03c60 / 0xa03c50)

    // Primary slots [23..28] -- exact declaration order required for vtable layout match!
    const void *GetRtti() const override;                          // [23] (0xa03bf0), -100[4]  (0xa03be0)
    void DeclareProperties() override;                             // [24] (0x969500), -100[0]  (0x9694f0)
    void PostLoadProperties() override;                            // [25] (0x965af0), -100[1]  (0x965ae0)
    virtual bool isOnWater() const;                                // [26] (0x964f30)
    void removeCollisions() override;                              // [27] (0xa03c20), -100[37] (0xa03c10)
    void resetCollisions() override;                               // [28] (0xa03c40), -100[38] (0xa03c30)

    static const void *GetRttiStatic();
    static void VerifyLayout();

private:
    G4Vec3f m_targetPosition;                                      // +0x24c..+0x257 (588..599)
    float   m_vec258[6];                                           // +0x258..+0x26f (600..623)
    float   m_fov;                                                 // +0x270 (624)
    G4Vec3f m_vec274;                                              // +0x274..+0x27f (628..639)
    float   m_field280;                                            // +0x280 (640)
    bool    m_flag284;                                             // +0x284 (644)
    bool    m_flag285;                                             // +0x285 (645)
    int32_t m_lockDelayMs;                                         // +0x288 (648) (2000)
    float   m_minVerticalAngle;                                    // +0x28c (652)
    float   m_maxVerticalAngle;                                    // +0x290 (656)
    float   m_minHorizontalAngle;                                  // +0x294 (660)
    float   m_maxHorizontalAngle;                                  // +0x298 (664)
    float   m_field29C;                                            // +0x29c (668)
    float   m_field2A0;                                            // +0x2a0 (672)
    void   *m_cameraSceneNode;                                     // +0x2a4 (676) (intrusive_ptr<CEmptySceneNode>)
    G4Vec3f m_vec2A8;                                              // +0x2a8..+0x2b3 (680..691)
    float   m_field2B4;                                            // +0x2b4 (692)
    float   m_field2B8;                                            // +0x2b8 (696)
    float   m_field2BC;                                            // +0x2bc (700)
    bool    m_hasCollision;                                        // +0x2c0 (704) (NO explicit tail pad! dsize == 0x2c1)
};
