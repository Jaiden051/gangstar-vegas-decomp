#pragma once
// GameSwf-derived HUD & Flash host classes (formerly Wave30SwfSubclasses.h):
//   1. SwfHostInterface      (base: gameswf::HostInterface,              _ZTV 0x205a380, 40 B, sizeof=4)
//   2. Game::MenuFlashBase   (base: gameswf::FlashFX,                    _ZTV 0x205a2e0, 120 B, sizeof=372)
//   3. Game::SwfHud          (MI: IGraphicHUD@+0 + Game::MenuFlashBase@+4, _ZTV 0x205b440, 212 B, sizeof=500)
// 100% ZERO-PCH header; ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86).

#include "Game/HUD/GraphicHUD.h"
#include "gameswf/GameSwfLegacyDecls.h"

#include <cstddef>
#include <cstdint>

// 24-byte libstdc++ std::_Rb_tree raw storage (align 4).
struct G4SwfRbTreeRaw {
    uint32_t m_words[6];
};

// ============================================================================
// 1. SwfHostInterface (sizeof=4, dsize=4, align=4; _ZTV 0x205a380, 40 B, 8 slots)
// ============================================================================
class SwfHostInterface : public gameswf::HostInterface {
public:
    SwfHostInterface() = default;
    ~SwfHostInterface() override;                                       // [0..1] D1=0x774460, D0=0x779ad0
    int getPreferedFace() override;                                     // [2]    0x77b260
    G4Sret12 getListOfFaces() override;                                 // [3]    0x7bd380 (retl $4)
    G4GameSwfPtrSret getTexture(const void *name, void *ctx) override;  // [4]    0x79c460 (g4r_79c460, 3-arg!)
    G4GameSwfPtrSret v_getTexture(const void *name, void *ctx) override;// [5]    0x79c7d0 (g4r_79c7d0, 3-arg!)
    intptr_t v_getFile(const void *path, const void *mode) override;    // [6]    0x7e5c70
    void logMessage(bool isErr, const void *msg) override;              // [7]    0x7e48f0 (nop)
};

namespace Game {

// ============================================================================
// 2. Game::MenuFlashBase (sizeof=372, dsize=372, align=4;
//    _ZTV 0x205a2e0, 120 B: sub0 ott=0 [20 slots], sub1 ott=-340 [6 slots])
// ============================================================================
class MenuFlashBase : public gameswf::FlashFX {
public:
    MenuFlashBase() = default;
    ~MenuFlashBase() override;                                          // [0..1] D1=0x7e6270, D0=0x7e62b0
    void v_onClassInitialized(void *cls) override;                      // [19]   0x7c5b50 (sub1[5]: 0x7c5b40)
};

// ============================================================================
// 3. Game::SwfHud (sizeof=500, dsize=500, align=4;
//    _ZTV 0x205b440, 212 B: sub0 ott=0 [21], sub1 ott=-4 [20], sub2 ott=-344 [6])
//    MI layout: IGraphicHUD @ +0 (4 B), Game::MenuFlashBase @ +4 (372 B; EventListener @ +344),
//    derived fields @ +376..+499 (124 B, verified from g4r_8020e0 ctor & opNew(0x1f4)).
// ============================================================================
class SwfHud : public IGraphicHUD, public MenuFlashBase {
public:
    SwfHud() = default;
    void Initialize() override;                                         // [0]    0x809a10 (g4r_809a10)
    void Finalize() override;                                           // [1]    0x813200 (g4r_813200)
    void ReleaseControllerId(int32_t id) override;                      // [2]    0x7fb980
    void SetVisible(const char *name, bool vis, const char *ctx) override; // [3] 0x803930
    bool IsVisible(const char *name, const char *ctx) override;         // [4]    0x8038b0
    void CallMethod(const char *name, const char *method,
                    const int32_t &argc, const char *ctx,
                    const int32_t *args) override;                      // [5]    0x8036c0 (g4r_8036c0)
    void Execute(const char *name, bool flag,
                 const char *arg, const char *ctx) override;            // [6]    0x803620
    void InitElement(const char *name, const char *ctx) override;       // [7]    0x7fc490
    void GlobalToLocal(const char *name, int32_t x, int32_t y,
                       int32_t &outX, int32_t &outY, bool flag) override; // [8] 0x802d90
    void LocalToGlobal(const char *name, int32_t x, int32_t y,
                       int32_t &outX, int32_t &outY, bool flag) override; // [9] 0x802bd0
    void SetValue(const char *name, float val,
                  const char *prop, const char *ctx) override;          // [10]   0x803520
    void SetValue(const char *name, const char *val,
                  const char *prop, const char *ctx) override;          // [11]   0x803420
    void SetTransparency(const char *name, float alpha,
                         const char *ctx) override;                     // [12]   0x8030c0
    void SetPosition(float x, float y,
                     const char *name, const char *ctx) override;       // [13]   0x802f20
    void RegisterTouchEvent(const char *name, HudElement *elem,
                            const char *ctx) override;                  // [14]   0x802a30
    bool SetWorldToScreenPosition(const G4Vec3f &pos, const char *name,
                                  bool clamp, void *smoothVal) override;// [15]   0x80b250 (g4r_80b250)
    void GetViewport(G4Rectf &outRect) override;                        // [16]   0x7f4890
    ~SwfHud() override;                                                 // [17..18] D1=0x8132c0 (MUST_SPLIT), D0=0x8134e0
    int32_t GetValue(const char *name, const char *prop,
                     const char *ctx, bool flag) override;              // [19]   0x803200 (phantom leading long double!)
    void GetBound(const char *name, bool flag,
                  G4Rectf &outRect, const char *ctx) override;          // [20]   0x803140

    G4SwfRbTreeRaw m_hudElements;       // +0x178 (376) std::map<string, HudElement *>
    G4SwfRbTreeRaw m_touchedTargets;    // +0x190 (400) std::map<int, TouchedTargetInfo *>
    G4SwfRbTreeRaw m_cachedCharacters;  // +0x1a8 (424) std::map<pair<string,string>, CharacterHandle>
    G4SwfRbTreeRaw m_callbacks;         // +0x1c0 (448) std::map<string, bool (SwfHud::*)(void)>
    uint32_t       m_word1D8;           // +0x1d8 (472)
    uint32_t       m_word1DC;           // +0x1dc (476)
    void          *m_renderer;          // +0x1e0 (480)
    float          m_bounds[4];         // +0x1e4 (484..499)

    // Internal SwfHud helpers extracted from TU11 (Stage 1 Wave 2A)
    bool        OnOpenMenuCallback();                                              // 0x802000
    void        FindOrCacheCharacter(void *outHandle, const char *name, const char *ctx); // 0x8026f0
    void        UpdateElementTouchListeners(void *charHandle, bool enable);        // 0x8039b0
    void        AddSingleEventListener(void *charHandle, const char *eventName, void *cb); // 0x804120
    void        BindMouseDownListener(void *charHandle);                           // 0x8093e0
    HudElement *FindHudElementByNameFallback(void *charHandle);                    // 0x809500
    HudElement *FindHudElementByCharacter(void *charHandle);                       // 0x7fa0a0
    void        BindTouchListeners(void *charHandle);                              // 0x7fb320
    void        SetTouchedTarget(int32_t controllerId, void *charHandle);          // 0x7fb550
    void        UpdateTouchedTargetState(int32_t controllerId, bool active);       // 0x7fb890
    G4Vec3f    *ProjectPointToHud(G4Vec3f *outPos, const G4Vec3f *worldPos, bool clamp); // 0x80aad0
};

} // namespace Game

// Shared world-to-screen / matrix helpers extracted from TU11 (Stage 1 Wave 2A)
// Note: ProjectWorldToScreen returns `out` in r0 for 100% ARM32 AAPCS parity with G4C_808700.
G4Vec3f *ProjectWorldToScreen(G4Vec3f *out, const G4Vec3f *worldPos, bool clamp); // 0x808700 [g4r]
float   *Matrix4x4Multiply(float *out, const float *lhs, const float *rhs);       // 0x819af0
