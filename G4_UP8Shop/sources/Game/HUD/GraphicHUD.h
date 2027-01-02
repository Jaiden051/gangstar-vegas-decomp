#pragma once

#include "Game/Camera/Camera.h"
#include "Game/CoreStates/EngineInterfaces.h"

#include <cstddef>
#include <cstdint>

struct HudElement;

// Opaque 2D float rectangle (glitch::core::rect<float>, 16 bytes, align 4).
struct G4Rectf {
    float m_left;
    float m_top;
    float m_right;
    float m_bottom;
};

// Abstract HUD rendering backend interface (original: IGraphicHUD / TU11,
// vtable off_205B6A8 [21 slots: 17 pure + D1/D0 + 2 pure], sizeof == 0x04, dsize == 0x04, align == 4).
// Zero-PCH base of SwfHud (which also inherits MenuFlashBase -> gameswf::FlashFX).
class IGraphicHUD {
public:
    IGraphicHUD() = default;
    virtual void Initialize() = 0;                                      // [0]  +0x00
    virtual void Finalize() = 0;                                        // [1]  +0x04
    virtual void ReleaseControllerId(int32_t id) = 0;                   // [2]  +0x08
    virtual void SetVisible(const char *name, bool vis, const char *ctx) = 0; // [3] +0x0c
    virtual bool IsVisible(const char *name, const char *ctx) = 0;      // [4]  +0x10
    virtual void CallMethod(const char *name, const char *method,
                            const int32_t &argc, const char *ctx,
                            const int32_t *args) = 0;                   // [5]  +0x14
    virtual void Execute(const char *name, bool flag,
                         const char *arg, const char *ctx) = 0;         // [6]  +0x18
    virtual void InitElement(const char *name, const char *ctx) = 0;    // [7]  +0x1c
    virtual void GlobalToLocal(const char *name, int32_t x, int32_t y,
                               int32_t &outX, int32_t &outY, bool flag) = 0; // [8] +0x20
    virtual void LocalToGlobal(const char *name, int32_t x, int32_t y,
                               int32_t &outX, int32_t &outY, bool flag) = 0; // [9] +0x24
    virtual void SetValue(const char *name, float val,
                          const char *prop, const char *ctx) = 0;       // [10] +0x28
    virtual void SetValue(const char *name, const char *val,
                          const char *prop, const char *ctx) = 0;       // [11] +0x2c
    virtual void SetTransparency(const char *name, float alpha,
                                 const char *ctx) = 0;                  // [12] +0x30
    virtual void SetPosition(float x, float y,
                             const char *name, const char *ctx) = 0;    // [13] +0x34
    virtual void RegisterTouchEvent(const char *name, HudElement *elem,
                                    const char *ctx) = 0;               // [14] +0x38
    virtual bool SetWorldToScreenPosition(const G4Vec3f &pos, const char *name,
                                          bool clamp, void *smoothVal) = 0; // [15] +0x3c
    virtual void GetViewport(G4Rectf &outRect) = 0;                     // [16] +0x40
    virtual ~IGraphicHUD();                                             // [17..18] D1 (0x818810), D0 (0x818b00)
    virtual int32_t GetValue(const char *name, const char *prop,
                             const char *ctx, bool flag) = 0;           // [19] +0x4c
    virtual void GetBound(const char *name, bool flag,
                          G4Rectf &outRect, const char *ctx) = 0;       // [20] +0x50

    static void VerifyLayout();
};

// GraphicHUD pImpl wrapper owned by CHudManager (original: GraphicHUD / TU11,
// vtable off_205B428 [2 slots: D1, D0], C1: 0x801ba0, sizeof == 0x08, dsize == 0x08, align == 4).
// Tag MUST be `class` to match Game/HUD/HudElement.h:5.
class GraphicHUD {
public:
    explicit GraphicHUD(IGraphicHUD *impl);                             // C1: 0x801ba0
    virtual ~GraphicHUD();                                              // [0..1] D1 (0x7f3fe0), D0 (0x7f4190)

    // Forwarding wrappers to m_impl (extracted from TU11, Stage 1 Wave 2A)
    void    Initialize();                                                                       // 0x801be0
    void    Finalize();                                                                         // 0x801c00
    void    ReleaseControllerId(int32_t id);                                                    // 0x801c20
    void    SetVisible(const char *name, bool vis, const char *ctx = nullptr);                  // 0x801c50
    bool    IsVisible(const char *name, const char *ctx = nullptr);                             // 0x801c90
    void    CallMethod(const char *name, const char *method, const int32_t &argc,
                       const char *ctx, const int32_t *args);                                   // 0x801cc0
    void    Execute(const char *name, bool flag, const char *arg, const char *ctx = nullptr);   // 0x801d10
    int32_t GetValue(const char *name, const char *prop, const char *ctx, bool flag);           // 0x801d60
    void    GetBound(const char *name, bool flag, G4Rectf &outRect, const char *ctx = nullptr); // 0x801db0
    void    SetTransparency(const char *name, float alpha, const char *ctx = nullptr);          // 0x801e00
    void    InitElement(const char *name, const char *ctx = nullptr);                           // 0x801e40
    void    SetPosition(float x, float y, const char *name, const char *ctx = nullptr);         // 0x801e70
    void    GlobalToLocal(const char *name, int32_t x, int32_t y,
                          int32_t &outX, int32_t &outY, bool flag);                             // 0x801eb0
    void    LocalToGlobal(const char *name, int32_t x, int32_t y,
                          int32_t &outX, int32_t &outY, bool flag);                             // 0x801f00
    void    RegisterTouchEvent(const char *name, HudElement *elem, const char *ctx = nullptr);  // 0x801f50
    bool    SetWorldToScreenPosition(const G4Vec3f &pos, const char *name,
                                     bool clamp, void *smoothVal);                              // 0x801f90
    void    GetViewport(G4Rectf &outRect);                                                      // 0x801fd0

    static void VerifyLayout();

    IGraphicHUD *m_impl;                                                // +0x04
};
