#pragma once

#include <cstddef>
#include <cstdint>

class LevelObject;
class Character;

// ABI-compatible 3D float vector (12 bytes, matching glitch::core::vector3d<float>).
struct G4Vec3f {
    float x;
    float y;
    float z;
};

// ABI-compatible quaternion (16 bytes, matching glitch::core::quaternion).
struct G4Quatf {
    float x;
    float y;
    float z;
    float w;
};

// ABI-compatible 4x4 float matrix (64 bytes, matching glitch::core::CMatrix4<float>).
struct G4Mat4f {
    float m[16];
};

// Minimal GNU libstdc++ 32-bit COW std::string storage slot (4 bytes).
struct G4CowStringSlot {
    char *data;
};

// Intrusive weak object handle (Gangstar::Handle<T>, 4 bytes).
template <typename T>
struct G4Handle {
    T *ptr;
};

// Base camera class (original: Camera.cpp / TU17, vtable off_2066968 [23 slots], sizeof == 0x64).
class Camera {
public:
    // Target look-at anchor (sizeof == 0x10).
    struct LookAt {
        LevelObject *m_object;                  // +0x00
        G4Vec3f m_offset;                       // +0x04..+0x0f

        G4Vec3f getPosition() const;            // 0xbfee60
    };

    explicit Camera(LookAt *lookAt);            // 0x9a59e0
    virtual ~Camera();                          // slot 0 (D1: 0x9a67d0), slot 1 (D0: 0x9a6aa0)

    virtual void setPosition(const G4Vec3f &pos);         // slot 2  (0x964d60)
    virtual const G4Vec3f &getPosition() const;           // slot 3  (0x964d80)
    virtual G4Vec3f getLookAt() const;                    // slot 4  (0x964d90, sret)
    virtual void init(LevelObject *target, int dir, bool snap) = 0; // slot 5  (pure)
    virtual void update(float dt) = 0;                    // slot 6  (pure)
    virtual void enter();                                 // slot 7  (0xa03b20)
    virtual void exit();                                  // slot 8  (0xa03b30)
    virtual G4Vec3f getFacing() const;                    // slot 9  (0x98a020, sret)
    virtual void updateAngles(float dx, float dy);        // slot 10 (0x965b70)
    virtual void resetAngles();                           // slot 11 (0xa03b40)
    virtual void resetLock(bool smooth);                  // slot 12 (0xa03b50)
    virtual void zoom(float delta);                       // slot 13 (0x964db0)
    virtual void resetZoom();                             // slot 14 (0x964e10)
    virtual void lookAt(LevelObject *obj);                // slot 15 (0xa03b60)
    virtual void onShoot();                               // slot 16 (0xa03b70)
    virtual bool hasCollisions() const;                   // slot 17 (0xa03b80)
    virtual const char *getCameraPreset() const;          // slot 18 (0xa03b90)
    virtual void setCameraPreset(const G4CowStringSlot &preset); // slot 19 (0xa03f70)
    virtual void setLookAtHeightOffset(float offset);     // slot 20 (0xa03ba0)
    // ARM32 softfp ABI compat: x86 st(0) float returns were lifted as double/long double in
    // Recovered/*.c (g4r_bfcb10, g4r_bfbeb0) and TU17 callers; narrow to float once migrated.
    virtual double getLookAtHeightOffset() const;         // slot 21 (0xa03bb0)
    virtual double getLookAtHeight() const;               // slot 22 (0xa03bc0)

    LevelObject *getTarget() const;             // 0x973dd0
    void setTarget(LevelObject *target);        // 0x9a58f0
    void clean();                               // 0x973df0

    // Base field initializer for legacy TU17 derived-camera ctors (sub_9A59E0).
    static void ConstructBase(Camera *self, LookAt *lookAt);
    static bool HasCollisionsDefault();
    static void VerifyLayout();

protected:
    float m_angleDeltaX;                        // +0x04
    float m_angleDeltaY;                        // +0x08
    G4Handle<LevelObject> m_target;             // +0x0c
    G4Vec3f m_position;                         // +0x10..+0x1b
    G4Vec3f m_lookAt;                           // +0x1c..+0x27
    G4Vec3f m_cameraOffset;                     // +0x28..+0x33
    bool m_isActive;                            // +0x34
    float m_unzoomedDistance;                   // +0x38
    bool m_isZoomed;                            // +0x3c
    float m_distance;                           // +0x40
    float m_height;                             // +0x44
    float m_lookAtOffsetX;                      // +0x48
    float m_lookAtOffsetY;                      // +0x4c
    float m_lookAtHeight;                       // +0x50
    float m_lookAtHeightOffset;                 // +0x54
    bool m_field58;                             // +0x58
    LookAt *m_lookAtObj;                        // +0x5c
    G4CowStringSlot m_cameraPreset;             // +0x60
};
