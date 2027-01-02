#pragma once

#include "Game/HUD/AnalogStick.h"

#include <cstddef>
#include <cstdint>

// Embedded Character::TargetInfo layout inside Lock (16 bytes, align 4).
struct G4LockTargetInfo {
    void *m_handle; // +0x00 (Gangstar::Handle<LevelObject, false>)
    float m_posX;   // +0x04
    float m_posY;   // +0x08
    float m_posZ;   // +0x0c
};

// Embedded IGraphicHUD::SmoothValue<vector2d<float>> layout (20 bytes, align 4).
struct G4SmoothVec2f {
    void   *m_listNext;   // +0x00 (std::list sentinel next)
    void   *m_listPrev;   // +0x04 (std::list sentinel prev)
    float   m_valX;       // +0x08
    float   m_valY;       // +0x0c
    int32_t m_maxSamples; // +0x10 (init 5)
};

// Target lock-on crosshair HUD widget (original: Lock.cpp / TU11,
// vtables off_205AB08 [+0, 25 slots] / off_205AB74 [+4, 3 slots], sizeof == 0xa0).
class Lock : public HudElement {
public:
    Lock(GraphicHUD *hud, const char *name);                       // 0x7fda10
    ~Lock() override;                                              // +0x00 D1 (0x81a8e0), +0x04 D0 (0x81a9f0)

    void update(int dt) override;                                  // +0x08 (0x80d210) [g4r]
    void Poke() override;                                          // +0x0c (0x7f3bf0)
    void OnProcessTouch(int touchId) override;                     // +0x48 (0x7f4240) [g4r]
    void OnProcessTouchRelease(int touchId) override;              // +0x4c (0x7fe690) [g4r]

    void setTarget(LevelObject *target, int mode);                 // 0x7fdad0 [g4r]
    void UpdateValues();                                           // 0x7fdd30 [g4r]
    void SetVisible(bool visible);                                 // 0x7fdf00
    void SetMode(int mode);                                        // 0x7fdfc0
    void SetHealthPercent(float pct);                              // 0x7fe060
    void SetPrecision(float precision);                            // 0x7fe0b0
    void SetScale(float scaleX, float scaleY);                     // 0x7fe100
    int GetMode() const;                                           // 0x7fe1a0
    LevelObject *GetSwipedTarget(const G4Vector2s &delta) const;   // 0x7fe1b0 [g4r]
    bool isLevelObjectSelectable(LevelObject *obj) const;          // 0x7fe750 [g4r]
    void SetTargetInternal(LevelObject *target);                   // 0x7f8da0 [g4r]

    static void VerifyLayout();

protected:
    G4LockTargetInfo m_targetInfo;      // +0x68..+0x77
    float            m_scale;           // +0x78 (init 1.0f)
    float            m_targetMinScale;  // +0x7c (init 1.0f)
    float            m_targetScaleSpan; // +0x80 (init 1.0f)
    int32_t          m_mode;            // +0x84 (init 2)
    G4Vector2s       m_swipeDelta;      // +0x88..+0x8b
    G4SmoothVec2f    m_smoothScreenPos; // +0x8c..+0x9f
};
