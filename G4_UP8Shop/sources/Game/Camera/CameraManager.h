#pragma once

#include "Game/Camera/CameraSubclasses.h"
#include "Game/CoreStates/EngineInterfaces.h"

#include <cstddef>
#include <cstdint>

class FollowCamera;
class SceneCamera;
class CinematicCamera;

// 72-byte smooth 3D vector transition state (CameraManager +0x5c/+0xa4/+0xec/+0x134).
struct CamTransitionVec3 {
    G4Vec3f m_current;               // +0x00..+0x0b
    G4Vec3f m_start;                 // +0x0c..+0x17
    G4Vec3f m_target;                // +0x18..+0x23
    G4Vec3f m_velocity;              // +0x24..+0x2f
    float   m_duration;              // +0x30
    float   m_elapsed;               // +0x34 (0.0f)
    bool    m_isDone;                // +0x38 (true)
    G4Vec3f m_auxVec;                // +0x3c..+0x47
};

// 40-byte smooth scalar FOV/far-clip transition state (CameraManager +0x17c..+0x1a3).
struct CamTransitionFloat {
    float m_current;                 // +0x00 (0.8726646f)
    float m_start;                   // +0x04 (0.8726646f)
    float m_target;                  // +0x08 (0.8726646f)
    float m_scale;                   // +0x0c (1.0f)
    float m_elapsed;                 // +0x10 (0.0f)
    float m_field14;                 // +0x14 (0.0f)
    bool  m_isDone;                  // +0x18 (true)
    float m_farClip;                 // +0x1c (5000.0f)
    float m_field20;                 // +0x20 (0.0f)
    float m_field24;                 // +0x24 (1.0f)
};

// Central camera controller singleton (original: CameraManager.cpp / TU17 + TU03 GetInstance,
// vtable off_20669D0 [2 slots: D1/D0], .bss instance at unk_20D4E60, guard byte_20D4E40,
// sizeof == 0x1cc, dsize == 0x1c9 -- no explicit tail pad!).
class CameraManager : public glf::Singleton<CameraManager> {
public:
    CameraManager();                 // 0x9c9cc0
    ~CameraManager() override;       // +0x00 D1 (0x992750), +0x04 D0 (0x994780)

    static CameraManager *GetInstance(); // 0x5f2a60

    void setImmediateFov(float fov);
    float getTargetFov() const;
    Camera *getActiveCamera() const { return m_activeCamera; }

    static void VerifyLayout();

private:
    uint32_t           m_field08;           // +0x08
    void              *m_sceneCameraNode;   // +0x0c
    uint32_t           m_field10;           // +0x10
    Camera            *m_activeCamera;      // +0x14
    FollowCamera      *m_followCamera;      // +0x18
    VehicleCamera     *m_vehicleCamera;     // +0x1c
    FlyingCamera      *m_flyingCamera;      // +0x20
    FPSCamera         *m_fpsCamera;         // +0x24
    DebugCamera       *m_debugCamera;       // +0x28
    SceneCamera       *m_sceneCamera;       // +0x2c
    CinematicCamera   *m_cinematicCamera;   // +0x30
    TurretCamera      *m_turretCamera;      // +0x34 (NEW v1.8.2f)
    Camera::LookAt     m_sharedLookAt;      // +0x38..+0x47
    bool               m_flag48;            // +0x48
    bool               m_flag49;            // +0x49
    bool               m_flag4A;            // +0x4a
    bool               m_flag4B;            // +0x4b
    bool               m_flag4C;            // +0x4c
    G4Vec3f            m_vec50;             // +0x50..+0x5b
    CamTransitionVec3  m_posTransition;     // +0x5c..+0xa3
    CamTransitionVec3  m_lookAtTransition;  // +0xa4..+0xeb
    CamTransitionVec3  m_transVec3;         // +0xec..+0x133
    CamTransitionVec3  m_transVec4;         // +0x134..+0x17b
    CamTransitionFloat m_fovTransition;     // +0x17c..+0x1a3
    G4Vec3f            m_shakeOffset;       // +0x1a4..+0x1af
    bool               m_isShaking;         // +0x1b0
    float              m_transitionTime;    // +0x1b4 (-1.0f)
    float              m_targetLockTime;    // +0x1b8 (-1.0f)
    uint32_t           m_field1BC;          // +0x1bc
    uint32_t           m_field1C0;          // +0x1c0
    G4CowStringSlot    m_cameraPresetGroup; // +0x1c4 ("Default")
    bool               m_field1C8;          // +0x1c8 (NO explicit tail pad! dsize == 0x1c9)
};
