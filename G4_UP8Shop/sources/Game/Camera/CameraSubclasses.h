#pragma once

#include "Game/Camera/Camera.h"

#include <cstddef>
#include <cstdint>

// 32-byte smoothing parameter block embedded in VehicleCamera (+0x90..+0xaf).
struct CamSmoothParam32 {
    uint32_t m_words[8];
};

// Vehicle chase camera (original: VehicleCamera.cpp / TU17,
// vtable off_2066FE8 [23 slots], sizeof == 0xc8, dsize == 0xc5 -- no explicit tail pad!).
class VehicleCamera : public Camera {
public:
    VehicleCamera(LevelObject *target, Camera::LookAt *lookAt); // 0x9c0f90
    ~VehicleCamera() override;                                  // +0x00 D1 (0x9a6880), +0x04 D0 (0x9a6820)

    G4Vec3f getLookAt() const override;                         // +0x10 (0x96cd90, sret)
    void init(LevelObject *target, int dir, bool snap) override; // +0x14 (0x9c0920)
    void update(float dt) override;                             // +0x18 (0x9cf9e0)
    void enter() override;                                      // +0x1c (0x966200)
    void lookAt(LevelObject *obj) override;                     // +0x3c (0x96ce30)
    const char *getCameraPreset() const override;               // +0x48 (0x967e20)

    static void VerifyLayout();

private:
    float            m_field64;      // +0x64
    G4Vec3f          m_vec68;        // +0x68..+0x73
    float            m_field74;      // +0x74
    G4Vec3f          m_vec78;        // +0x78..+0x83
    float            m_field84;      // +0x84
    bool             m_flag88;       // +0x88
    bool             m_flag89;       // +0x89
    int32_t          m_lockDelayMs;  // +0x8c (2000)
    CamSmoothParam32 m_smoothParam;  // +0x90..+0xaf
    G4Vec3f          m_vecB0;        // +0xb0..+0xbb
    float            m_fieldBC;      // +0xbc
    float            m_fieldC0;      // +0xc0
    bool             m_flagC4;       // +0xc4 (NO explicit tail pad! dsize == 0xc5)
};

// Aircraft / helicopter camera (original: FlyingCamera.cpp / TU17,
// vtable off_2066C68 [23 slots], sizeof == 0xd4).
class FlyingCamera : public Camera {
public:
    FlyingCamera(LevelObject *target, Camera::LookAt *lookAt);  // 0x9a71e0
    ~FlyingCamera() override;                                   // +0x00 D1 (0x9a6970), +0x04 D0 (0x9a6b60)

    G4Vec3f getLookAt() const override;                         // +0x10 (0x96ccf0, sret)
    void init(LevelObject *target, int dir, bool snap) override; // +0x14 (0x9a5f80)
    void update(float dt) override;                             // +0x18 (0x9ce8e0)
    void enter() override;                                      // +0x1c (0x9661b0)
    const char *getCameraPreset() const override;               // +0x48 (0x969a80)

    static void VerifyLayout();

private:
    float   m_floats64[26];          // +0x64..+0xcb
    bool    m_flagCC;                // +0xcc
    bool    m_flagCD;                // +0xcd
    int32_t m_lockDelayMs;           // +0xd0 (2000)
};

// First-person / sniper camera (original: FPSCamera.cpp / TU17,
// vtable off_2066CE8 [23 slots], sizeof == 0xc4).
class FPSCamera : public Camera {
public:
    FPSCamera();                                                // 0x9a7440
    ~FPSCamera() override;                                      // +0x00 D1 (0x9a6920), +0x04 D0 (0x9a6bc0)

    void init(LevelObject *target, int dir, bool snap) override; // +0x14 (0x9a5e40)
    void update(float dt) override;                             // +0x18 (0x9c8890)
    void enter() override;                                      // +0x1c (0x98e880)
    void exit() override;                                       // +0x20 (0x9c9240)
    void resetAngles() override;                                // +0x2c (0x964f20)
    void zoom(float delta) override;                            // +0x34 (0x9c9180)
    void resetZoom() override;                                  // +0x38 (0x964ee0)
    void onShoot() override;                                    // +0x40 (0x9c87d0)

    static void VerifyLayout();

private:
    float    m_field64;              // +0x64
    float    m_field68;              // +0x68
    float    m_field6C;              // +0x6c
    float    m_field70;              // +0x70
    float    m_fov;                  // +0x74
    float    m_field78;              // +0x78
    float    m_smoothVec7C[12];      // +0x7c..+0xab
    float    m_fieldAC;              // +0xac
    uint32_t m_fieldB0;              // +0xb0
    bool     m_flagB4;               // +0xb4
    uint32_t m_tailB8[3];            // +0xb8..+0xc3
};

// Turret mount camera (NEW in v1.8.2f, TU17,
// vtable off_2066F68 [23 slots], sizeof == 0xc8).
class TurretCamera : public Camera {
public:
    TurretCamera();                                             // 0x9a9040
    ~TurretCamera() override;                                   // +0x00 D1 (0x9a68d0), +0x04 D0 (0x9a6c20)

    void init(LevelObject *target, int dir, bool snap) override; // +0x14 (0x9a5a80)
    void update(float dt) override;                             // +0x18 (0x975c00)
    void enter() override;                                      // +0x1c (0x975e50)
    void exit() override;                                       // +0x20 (0x9c8740)
    void resetAngles() override;                                // +0x2c (0x964f50)
    void zoom(float delta) override;                            // +0x34 (0x9c8620)
    void resetZoom() override;                                  // +0x38 (0x9c86a0)
    void onShoot() override;                                    // +0x40 (0x964f40)

    static void ResetZoomStatic();
    static void VerifyLayout();

private:
    float   m_yaw;                   // +0x64
    float   m_pitch;                 // +0x68
    G4Mat4f m_turretTransform;       // +0x6c..+0xab
    G4Vec3f m_turretOffset;          // +0xac..+0xb7
    G4Quatf m_turretRot;             // +0xb8..+0xc7
};

// Free-fly debug camera (original: DebugCamera.cpp / TU17,
// vtable off_2066BE8 [23 slots], sizeof == 0x88).
class DebugCamera : public Camera {
public:
    DebugCamera();
    ~DebugCamera() override;                                    // +0x00 D1 (0x9a69c0), +0x04 D0 (0x9a6b00)

    void init(LevelObject *target, int dir, bool snap) override; // +0x14 (0x9a6530)
    void update(float dt) override;                             // +0x18 (0x9c9ba0)
    void enter() override;                                      // +0x1c (0x964ec0)
    void exit() override;                                       // +0x20 (0x9c97a0)
    void zoom(float delta) override;                            // +0x34 (0x9c9720)
    bool hasCollisions() const override;                        // +0x44 (0xa03c70)

    static bool HasCollisionsDefault();
    static void VerifyLayout();

private:
    float m_field64;                 // +0x64
    float m_field68;                 // +0x68
    float m_field6C;                 // +0x6c
    float m_field70;                 // +0x70
    float m_field74;                 // +0x74
    float m_moveSpeed;               // +0x78 (50.0f)
    float m_sensitivity;             // +0x7c
    float m_field80;                 // +0x80
    float m_field84;                 // +0x84
};
