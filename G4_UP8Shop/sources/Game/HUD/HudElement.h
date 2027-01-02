#pragma once

#include "Game/CoreStates/EngineInterfaces.h"

class GraphicHUD;
class LevelObject;

// ABI-compatible 2D integer vector (8 bytes).
struct G4Vector2i {
    int32_t x;
    int32_t y;
};

// Raw GNU libstdc++ 32-bit std::vector triple (12 bytes).
struct G4VectorRaw {
    void *m_start;
    void *m_finish;
    void *m_endOfStorage;
};

// Base HUD widget (original: HudElement.cpp / TU11,
// vtables off_205AA08 [+0, 25 slots] / off_205AA74 [+4, 3 slots],
// sizeof == 0x68, dsize == 0x65 -- derived classes pack into +0x65!).
struct HudElement : public IUpdatable, public ITouchable {
public:
    enum Flag : uint32_t {
        FLAG_VISIBLE   = 0x01,
        FLAG_USED      = 0x02,
        FLAG_HAS_ALPHA = 0x04,
        FLAG_BIT08     = 0x08,
        FLAG_BLINKING  = 0x10,
        FLAG_LOCKED    = 0x40
    };

    HudElement(GraphicHUD *hud, const char *name, bool isTouchable,
               const char *parentName = nullptr, bool hasAlpha = false, bool autoUnhighlight = true);
    ~HudElement() override;                                              // +0x00 D1 (0x80d840), +0x04 D0 (0x80da00)

    void update(int dt) override;                                        // +0x08 (0x818760)
    virtual void Poke();                                                 // +0x0c (0x7f3b30)
    virtual void lock(bool locked);                                      // +0x10 (0x7f3b50)
    virtual void Press();                                                // +0x14 (0x7f3b40)
    virtual void ResetPosition();                                        // +0x18 (0x8186b0)
    virtual void CurrentModeChanged(uint32_t mode);                      // +0x1c (0x8186c0)
    virtual bool isVisible() const;                                      // +0x20 (0x8186d0)
    virtual bool isBlinking() const;                                     // +0x24 (0x8186e0)
    virtual bool isLocked() const;                                       // +0x28 (0x8186f0)
    virtual void CheckShowOnHUDChange();                                 // +0x2c (0x818700)
    void processTouch(int touchId) override;                             // +0x30 (0x7fd5a0), sec+0x00 (0x7fd590)
    void processTouchRelease(int touchId) override;                      // +0x34 (0x7f6420), sec+0x04 (0x7f6410)
    bool isUsed(int touchId) const override;                             // +0x38 (0x818720), sec+0x08 (0x818710)
    virtual void setUsed(bool used);                                     // +0x3c (0x818730)
    virtual const char *GetTargetName() const;                           // +0x40 (0x818750)
    virtual void updateFont();                                           // +0x44 (0x818770)
    virtual void OnProcessTouch(int touchId);                            // +0x48 (0x818780)
    virtual void OnProcessTouchRelease(int touchId);                     // +0x4c (0x818790)
    virtual void OnShow();                                               // +0x50 (0x8187a0)
    virtual void OnHide();                                               // +0x54 (0x8187b0)
    virtual void OnAttachObject(int index);                              // +0x58 (0x8187c0)
    virtual void OnDetachObject(int index);                              // +0x5c (0x8187d0)
    virtual G4Vector2i OnGetCurrentPosition(int x, int y) const;         // +0x60 (0x8187e0) [sret]

    // Non-virtual methods
    void SetAlpha(float alpha);                                          // 0x7fcb30
    void blink(bool enable, bool force);                                 // 0x7fcb80
    void hide();                                                         // 0x7fcbe0
    void show();                                                         // 0x7fcc60
    G4Vector2i GetCurrentPosition(int x, int y) const;                   // 0x7fd3d0
    void SetCurrentPosition(int x, int y);                               // 0x7fd410
    void ResetPositionToDefault();                                       // 0x7fd4d0
    void ShowHighlight();                                                // 0x7fd530
    void HideHighlight();                                                // 0x7fd660
    void Blink();                                                        // 0x7fd6c0
    void SetFeatureId(int featureId);                                    // 0x7fd720
    const char *GetFeatureKey(bool alt) const;                           // 0x7fd760
    bool IsFeatureEnabled() const;                                       // 0x7fd7f0
    void DBG_SetVisibilitySource(const void *str);                       // 0x7fd8e0
    const char *DBG_GetVisibilitySource() const;                         // 0x7fd8f0
    void DetachObject(LevelObject *obj);                                 // 0x80d500
    void AttachObject(LevelObject *obj);                                 // 0x80edd0
    void PruneNullAttachedObjects();                                     // 0x80ed10

    static const char *GetTargetNameDefault();
    static void VerifyLayout();

protected:
    uint32_t getIGraphicHud() const;

    uint32_t    m_flags;                  // +0x08
    GraphicHUD *m_graphicHud;             // +0x0c
    bool        m_autoUnhighlight;        // +0x10
    float       m_alpha;                  // +0x14
    char        m_name[32];               // +0x18..+0x37
    uint32_t    m_modeMask;               // +0x38
    bool        m_autoShow;               // +0x3c
    G4VectorRaw m_attachedObjects;        // +0x40..+0x4b
    int32_t     m_touchDurationMs;        // +0x4c
    int32_t     m_defaultPosX;            // +0x50
    int32_t     m_defaultPosY;            // +0x54
    int32_t     m_currentPosX;            // +0x58
    int32_t     m_currentPosY;            // +0x5c
    int32_t     m_featureId;              // +0x60
    bool        m_allowTouchWhenLocked;   // +0x64 (NO explicit tail pad! dsize == 0x65)
};
