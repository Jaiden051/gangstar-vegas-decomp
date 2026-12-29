#pragma once

#include "Game/HUD/HudElement.h"

namespace EvVButton {
namespace ButtonType {
enum Type : int32_t {
    kUnknown = 0
};
} // namespace ButtonType
} // namespace EvVButton

// Virtual HUD touch button (original: VirtualButton.cpp / TU11,
// vtables off_205B2A8 [+0, 25 slots] / off_205B314 [+4, 3 slots], sizeof == 0x74).
class VirtualButton : public HudElement {
public:
    VirtualButton(GraphicHUD *hud, const char *name, EvVButton::ButtonType::Type buttonType,
                  bool hasAlpha, bool autoUnhighlight);                  // 0x8014a0
    ~VirtualButton() override;                                           // +0x00 D1 (0x81a8b0), +0x04 D0 (0x81a9a0)

    void update(int dt) override;                                        // +0x08 (0x7f7140)
    void OnProcessTouch(int touchId) override;                           // +0x48 (0x7f7240)
    void OnProcessTouchRelease(int touchId) override;                    // +0x4c (0x7f6f00)

    static void VerifyLayout();

protected:
    EvVButton::ButtonType::Type m_buttonType;                            // +0x68
    int32_t                     m_touchId;                               // +0x6c (init -1)
    int32_t                     m_extraParam;                            // +0x70 (init 0)
};
