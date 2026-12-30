#include "Core/Utils/DecompTypes.h"
#include "Game/Camera/CameraManager.h"
#include "Game/Camera/CinematicAndSceneCamera.h"

// Recovered constructor body (sources/Recovered/recovered_gameplay.c)
extern "C" int32_t g4r_9c9cc0(int32_t g4p_a1);

void CameraManager::VerifyLayout()
{
    static_assert(sizeof(CamTransitionVec3) == 0x48, "CamTransitionVec3 size mismatch");
    static_assert(offsetof(CamTransitionVec3, m_isDone) == 0x38, "CamTransitionVec3::m_isDone offset mismatch");
    static_assert(offsetof(CamTransitionVec3, m_auxVec) == 0x3c, "CamTransitionVec3::m_auxVec offset mismatch");

    static_assert(sizeof(CamTransitionFloat) == 0x28, "CamTransitionFloat size mismatch");
    static_assert(offsetof(CamTransitionFloat, m_isDone) == 0x18, "CamTransitionFloat::m_isDone offset mismatch");
    static_assert(offsetof(CamTransitionFloat, m_farClip) == 0x1c, "CamTransitionFloat::m_farClip offset mismatch");

    static_assert(sizeof(CameraManager) == 0x1cc, "CameraManager size mismatch");
    static_assert(alignof(CameraManager) == 4, "CameraManager align mismatch");
    static_assert(offsetof(CameraManager, m_field08) == 0x08, "CameraManager::m_field08 offset mismatch");
    static_assert(offsetof(CameraManager, m_sceneCameraNode) == 0x0c, "CameraManager::m_sceneCameraNode offset mismatch");
    static_assert(offsetof(CameraManager, m_activeCamera) == 0x14, "CameraManager::m_activeCamera offset mismatch");
    static_assert(offsetof(CameraManager, m_followCamera) == 0x18, "CameraManager::m_followCamera offset mismatch");
    static_assert(offsetof(CameraManager, m_vehicleCamera) == 0x1c, "CameraManager::m_vehicleCamera offset mismatch");
    static_assert(offsetof(CameraManager, m_flyingCamera) == 0x20, "CameraManager::m_flyingCamera offset mismatch");
    static_assert(offsetof(CameraManager, m_fpsCamera) == 0x24, "CameraManager::m_fpsCamera offset mismatch");
    static_assert(offsetof(CameraManager, m_debugCamera) == 0x28, "CameraManager::m_debugCamera offset mismatch");
    static_assert(offsetof(CameraManager, m_sceneCamera) == 0x2c, "CameraManager::m_sceneCamera offset mismatch");
    static_assert(offsetof(CameraManager, m_cinematicCamera) == 0x30, "CameraManager::m_cinematicCamera offset mismatch");
    static_assert(offsetof(CameraManager, m_turretCamera) == 0x34, "CameraManager::m_turretCamera offset mismatch");
    static_assert(offsetof(CameraManager, m_sharedLookAt) == 0x38, "CameraManager::m_sharedLookAt offset mismatch");
    static_assert(offsetof(CameraManager, m_posTransition) == 0x5c, "CameraManager::m_posTransition offset mismatch");
    static_assert(offsetof(CameraManager, m_lookAtTransition) == 0xa4, "CameraManager::m_lookAtTransition offset mismatch");
    static_assert(offsetof(CameraManager, m_transVec3) == 0xec, "CameraManager::m_transVec3 offset mismatch");
    static_assert(offsetof(CameraManager, m_transVec4) == 0x134, "CameraManager::m_transVec4 offset mismatch");
    static_assert(offsetof(CameraManager, m_fovTransition) == 0x17c, "CameraManager::m_fovTransition offset mismatch");
    static_assert(offsetof(CameraManager, m_fovTransition) + offsetof(CamTransitionFloat, m_isDone) == 0x194,
                  "CameraManager::m_fovTransition.m_isDone offset mismatch");
    static_assert(offsetof(CameraManager, m_shakeOffset) == 0x1a4, "CameraManager::m_shakeOffset offset mismatch");
    static_assert(offsetof(CameraManager, m_isShaking) == 0x1b0, "CameraManager::m_isShaking offset mismatch");
    static_assert(offsetof(CameraManager, m_transitionTime) == 0x1b4, "CameraManager::m_transitionTime offset mismatch");
    static_assert(offsetof(CameraManager, m_targetLockTime) == 0x1b8, "CameraManager::m_targetLockTime offset mismatch");
    static_assert(offsetof(CameraManager, m_cameraPresetGroup) == 0x1c4, "CameraManager::m_cameraPresetGroup offset mismatch");
    static_assert(offsetof(CameraManager, m_field1C8) == 0x1c8, "CameraManager::m_field1C8 offset mismatch");
}

// Binary VA: 0x9c9cc0
CameraManager::CameraManager()
    : glf::Singleton<CameraManager>()
{
    g4r_9c9cc0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x992750 (D1) / 0x994780 (D0)
CameraManager::~CameraManager()
{
    g4_std::string::Destroy(&m_cameraPresetGroup);
    sub_5EDFE0(reinterpret_cast<uint32_t **>(&m_sharedLookAt));
}

// Binary VA: 0x5f2a60
CameraManager *CameraManager::GetInstance()
{
    if (byte_20D4E40 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4E40)) != 0)
    {
        sub_9C9CC0(static_cast<int>(reinterpret_cast<uintptr_t>(&unk_20D4E60))); // G4_PTR32
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4E40));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_992750), &unk_20D4E60, &unk_20D1280);
    }
    return (byte_20D4E64 == 0) ? reinterpret_cast<CameraManager *>(&unk_20D4E60) : nullptr;
}

void CameraManager::setImmediateFov(float fov)
{
    if (m_activeCamera != static_cast<Camera *>(m_cinematicCamera))
    {
        m_fovTransition.m_current = fov;
        m_fovTransition.m_start = fov;
        m_fovTransition.m_target = fov;
        m_fovTransition.m_scale = 1.0f;
        m_fovTransition.m_elapsed = 0.0f;
        m_fovTransition.m_field14 = 0.0f;
        m_fovTransition.m_isDone = true;
        m_fovTransition.m_farClip = 5000.0f;
        m_fovTransition.m_field20 = 0.0f;
        m_fovTransition.m_field24 = 1.0f;
    }
}

float CameraManager::getTargetFov() const
{
    return m_fovTransition.m_target;
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_20669D0, _ZTV13CameraManager, 8); // [ZTV] 0x20669d0
// Bound 1 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
