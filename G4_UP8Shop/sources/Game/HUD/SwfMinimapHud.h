#pragma once

#include "Game/HUD/GraphicHUD.h"
#include "Game/HUD/HudElement.h"

#include <cstddef>
#include <cstdint>

// Raw 36-byte gameswf::CharacterHandle storage (align 4).
struct G4SwfCharHandleRaw {
    uint32_t m_words[9]; // +0x00..+0x23
};

// SwfMinimapHud pool entry metadata (52 bytes, align 4).
struct G4SwfMinimapPool {
    G4VectorRaw        m_entries;   // +0x00..+0x0b (std::vector<Entry52>)
    G4SwfCharHandleRaw m_container; // +0x0c..+0x2f (gameswf::CharacterHandle)
    uint32_t           m_reserved;  // +0x30..+0x33
};

// Flash minimap HUD controller owned by MiniMap (original: SwfMinimapHud / TU11,
// vtable off_205B208 [2 slots: D1, D0], C1: 0x812060 [g4r], sizeof == 0x94 [148 B], dsize == 0x94, align == 4).
// Tag MUST be `class` to match Game/HUD/MiniMap.h:6.
class SwfMinimapHud {
public:
    explicit SwfMinimapHud(IGraphicHUD *hud);                           // C1: 0x812060 [g4r]
    virtual ~SwfMinimapHud();                                           // [0..1] D1 (0x80e610), D0 (0x80e760)

    // Pool & icon management methods extracted from TU11 (Stage 1 Wave 2A)
    void    SetSearchRadius(bool visible, float x, float y, float radius);                         // 0x801020
    void    ReleaseIconSlot(void *slotData);                                                       // 0x80d190
    void    ReclaimStaleIcons();                                                                   // 0x80d590
    void    ClearAllIcons();                                                                       // 0x80d620
    void    ReleaseIconForObject(void *levelObj);                                                  // 0x80d790
    int32_t CreatePoolIcon(G4SwfMinimapPool &pool, const char *iconName);                          // 0x80f300
    int32_t AcquireIconSlot(G4SwfMinimapPool &pool, const char *iconName);                         // 0x80f5a0
    int32_t CreatePoolIconAt(G4SwfMinimapPool &pool, int32_t index);                               // 0x80f630
    void    UpdateIcon(const float *posAndRot, void *levelObj, bool usePool1, int32_t iconFrame);  // 0x80f8d0 [g4r]

    static void VerifyLayout();

    G4SwfMinimapPool   m_iconPool0;                                     // +0x04..+0x37 (52 B)
    G4SwfMinimapPool   m_iconPool1;                                     // +0x38..+0x6b (52 B)
    IGraphicHUD       *m_graphicHud;                                    // +0x6c
    G4SwfCharHandleRaw m_rootHandle;                                    // +0x70..+0x93 (36 B)
};
