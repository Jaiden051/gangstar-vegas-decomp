#pragma once

#include "Game/Camera/Camera.h"

// Smooth/interpolated 3D vector (0x38 = 56 bytes, used 4x in FollowCamera).
struct SmoothVec3 {
    G4Vec3f current;                            // +0x00
    G4Vec3f start;                              // +0x0c
    G4Vec3f target;                             // +0x18
    G4Vec3f velocity;                           // +0x24
    float timeRemaining;                        // +0x30
    float duration;                             // +0x34
};

// Smooth/interpolated scalar float (0x14 = 20 bytes, used 2x in FollowCamera).
struct SmoothFloat {
    float current;                              // +0x00
    float start;                                // +0x04
    float target;                               // +0x08
    float timeRemaining;                        // +0x0c
    float duration;                             // +0x10
};

// Third-person follow camera (original: FollowCamera.cpp / TU25,
// vtable off_206B388 [24 slots], sizeof == 0x194).
class FollowCamera : public Camera {
public:
    enum eFollowMode : int32_t {
        FOLLOW_EXTERIOR = 0,
        FOLLOW_INTERIOR = 1
    };

    enum eCamDirection : int32_t {
        CAM_DIR_DEFAULT = 0
    };

    FollowCamera(Character *target, Camera::LookAt *lookAt); // 0xbfc900
    ~FollowCamera() override;                   // slot 0 (D1: 0xbfa870), slot 1 (D0: 0xbfb040)

    void setPosition(const G4Vec3f &pos) override;          // slot 2  (0xbfa690)
    G4Vec3f getLookAt() const override;                     // slot 4  (0xbfa660)
    void init(LevelObject *target, int dir, bool snap) override; // slot 5 (0xbfc8c0)
    void update(float dt) override;                         // slot 6  (0xbfede0)
    void enter() override;                                  // slot 7  (0xbfa820)
    void resetLock(bool smooth) override;                   // slot 12 (0xbfa8a0)
    bool hasCollisions() const override;                    // slot 17 (0xbfb320)
    const char *getCameraPreset() const override;           // slot 18 (0xbfa7f0)
    void setCameraPreset(const G4CowStringSlot &preset) override; // slot 19 (0xbfef40)
    virtual void setPosition(const G4Vec3f &pos, int timeMs); // slot 23 (0xbfa720)

    void goBehind(LevelObject *obj);            // 0xbfb3d0
    void setClimbingMode(bool climbing);        // 0xbfb650
    void setGlobals(eFollowMode mode);          // 0xbfbb80
    void _init(LevelObject *target, eCamDirection dir, bool snap); // 0xbfbeb0
    void setFollowMode(eFollowMode mode);       // 0xbfc860

    static void VerifyLayout();

private:
    SmoothVec3 m_smoothPos;                     // +0x64..+0x9b (56 B)
    SmoothVec3 m_smoothLookAt;                  // +0x9c..+0xd3 (56 B)
    SmoothVec3 m_smoothOffset;                  // +0xd4..+0x10b (56 B)
    SmoothVec3 m_smoothLookAtOffset;            // +0x10c..+0x143 (56 B)
    bool m_needsSnap;                           // +0x144
    SmoothFloat m_smoothLockSpeed;              // +0x148..+0x15b (20 B)
    SmoothFloat m_smoothLockBlend;              // +0x15c..+0x16f (20 B)
    float m_yawAngle;                           // +0x170
    bool m_pendingInit;                         // +0x174
    G4Vec3f m_lastTargetPos;                    // +0x178..+0x183
    float m_field184;                           // +0x184
    eFollowMode m_followMode;                   // +0x188
    int32_t m_field18c;                         // +0x18c (unaccessed in TU25)
    bool m_climbingMode;                        // +0x190
    bool m_field191;                            // +0x191
};
