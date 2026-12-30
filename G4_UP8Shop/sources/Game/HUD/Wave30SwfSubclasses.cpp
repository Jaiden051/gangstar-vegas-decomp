#include "Game/HUD/Wave30SwfSubclasses.h"

#include "Core/Utils/DecompTypes.h"

#include <cstddef>
#include <cstdint>

extern "C" {
uint32_t *g4r_79c460(uint32_t *g4p_a1, int32_t g4p_a2, char *g4p_haystack);
uint32_t *g4r_79c7d0(uint32_t *g4p_a1, int32_t g4p_a2, char *g4p_a3);
void      g4r_809a10(int32_t g4p_a1);
int32_t   g4r_813200(int32_t g4p_a1);
void      g4r_8036c0(int32_t g4p_a1, char *g4p_a2, uint32_t *g4p_a3, int32_t *g4p_a4, char *g4p_a5, int32_t g4p_a6);
int32_t   g4r_80b250(float *g4p_a1, float *g4p_a2, int32_t g4p_a3, int32_t g4p_a4, int32_t g4p_a5);

// DFD declares sub_1904890 variadically; bind exact TU-defined symbol _Z11sub_1904890i.
int g4_sub_1904890(int node) __asm__("_Z11sub_1904890i");
}

// Missing from DFD; defined in TU10 / TU11.
char sub_7C5B50(gameswf::FlashFX::Self *a1, gameswf::ASClass::Self *a2);
void sub_803520(int a1, gameswf::Self *a2, float a3, char *a4, char *a5);
void sub_803420(int a1, gameswf::Self *a2, char *a3, char *a4, char *a5);
int  sub_803200(long double a1, int a2, gameswf::Self *a3, char *a4, char *a5, char a6);

namespace {

inline int g4_ptr32(const void *p) {
    return static_cast<int>(reinterpret_cast<uintptr_t>(p)); // G4_PTR32
}

template <typename T>
struct TailProbe : T {
    uint8_t tail;
};

} // namespace

// ============================================================================
// Compile-time ABI layout, dsize (TailProbe) & MI offset verification
// ============================================================================
static_assert(sizeof(SwfHostInterface) == 4 && alignof(SwfHostInterface) == 4, "SwfHostInterface ABI");
static_assert(offsetof(TailProbe<SwfHostInterface>, tail) == 4, "SwfHostInterface dsize == 4");

static_assert(sizeof(Game::MenuFlashBase) == 372 && alignof(Game::MenuFlashBase) == 4, "Game::MenuFlashBase ABI");
static_assert(offsetof(TailProbe<Game::MenuFlashBase>, tail) == 372, "Game::MenuFlashBase dsize == 372");

static_assert(sizeof(Game::SwfHud) == 500 && alignof(Game::SwfHud) == 4, "Game::SwfHud ABI");
static_assert(offsetof(TailProbe<Game::SwfHud>, tail) == 500, "Game::SwfHud dsize == 500");
static_assert(offsetof(Game::SwfHud, m_hudElements) == 376, "SwfHud::m_hudElements @ +376");
static_assert(offsetof(Game::SwfHud, m_touchedTargets) == 400, "SwfHud::m_touchedTargets @ +400");
static_assert(offsetof(Game::SwfHud, m_cachedCharacters) == 424, "SwfHud::m_cachedCharacters @ +424");
static_assert(offsetof(Game::SwfHud, m_callbacks) == 448, "SwfHud::m_callbacks @ +448");
static_assert(offsetof(Game::SwfHud, m_word1D8) == 472, "SwfHud::m_word1D8 @ +472");
static_assert(offsetof(Game::SwfHud, m_renderer) == 480, "SwfHud::m_renderer @ +480");
static_assert(offsetof(Game::SwfHud, m_bounds) == 484, "SwfHud::m_bounds @ +484");

// ============================================================================
// 1. SwfHostInterface
// ============================================================================
SwfHostInterface::~SwfHostInterface() = default; // D1 0x774460, D0 0x779ad0

int SwfHostInterface::getPreferedFace() {
    return sub_77B260();
}

G4Sret12 SwfHostInterface::getListOfFaces() {
    G4Sret12 ret{};
    sub_7BD380(ret.w);
    return ret;
}

G4GameSwfPtrSret SwfHostInterface::getTexture(const void *name, void *ctx) {
    (void)ctx;
    G4GameSwfPtrSret ret;
    g4r_79c460(&ret.v, static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)),
               const_cast<char *>(static_cast<const char *>(name))); // G4_PTR32
    return ret;
}

G4GameSwfPtrSret SwfHostInterface::v_getTexture(const void *name, void *ctx) {
    (void)ctx;
    G4GameSwfPtrSret ret;
    g4r_79c7d0(&ret.v, static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)),
               const_cast<char *>(static_cast<const char *>(name))); // G4_PTR32
    return ret;
}

intptr_t SwfHostInterface::v_getFile(const void *path, const void *mode) {
    return static_cast<intptr_t>(sub_7E5C70(g4_ptr32(this),
                                            static_cast<const char *>(path),
                                            static_cast<const char *>(mode)));
}

void SwfHostInterface::logMessage(bool isErr, const void *msg) {
    (void)isErr;
    (void)msg;
}

namespace Game {

// ============================================================================
// 2. Game::MenuFlashBase
// ============================================================================
MenuFlashBase::~MenuFlashBase() = default; // D1 0x7e6270 -> chains ~FlashFX() once

void MenuFlashBase::v_onClassInitialized(void *cls) {
    sub_7C5B50(reinterpret_cast<gameswf::FlashFX::Self *>(this),
               reinterpret_cast<gameswf::ASClass::Self *>(cls));
}

// ============================================================================
// 3. Game::SwfHud
// ============================================================================
void SwfHud::Initialize() {
    g4r_809a10(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void SwfHud::Finalize() {
    g4r_813200(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void SwfHud::ReleaseControllerId(int32_t id) {
    sub_7FB980(reinterpret_cast<uint32_t *>(this), static_cast<int>(id));
}

void SwfHud::SetVisible(const char *name, bool vis, const char *ctx) {
    sub_803930(g4_ptr32(this), const_cast<char *>(name), vis, const_cast<char *>(ctx));
}

bool SwfHud::IsVisible(const char *name, const char *ctx) {
    return sub_8038B0(g4_ptr32(this), const_cast<char *>(name), const_cast<char *>(ctx)) != 0;
}

void SwfHud::CallMethod(const char *name, const char *method,
                        const int32_t &argc, const char *ctx,
                        const int32_t *args) {
    g4r_8036c0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
               const_cast<char *>(name),
               reinterpret_cast<uint32_t *>(const_cast<char *>(method)),
               const_cast<int32_t *>(&argc),
               const_cast<char *>(ctx),
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(args))); // G4_PTR32
}

void SwfHud::Execute(const char *name, bool flag, const char *arg, const char *ctx) {
    sub_803620(g4_ptr32(this), const_cast<char *>(name), static_cast<char>(flag),
               const_cast<char *>(arg), const_cast<char *>(ctx));
}

void SwfHud::InitElement(const char *name, const char *ctx) {
    sub_7FC490(g4_ptr32(this), const_cast<char *>(name), const_cast<char *>(ctx));
}

void SwfHud::GlobalToLocal(const char *name, int32_t x, int32_t y,
                           int32_t &outX, int32_t &outY, bool flag) {
    sub_802D90(g4_ptr32(this), const_cast<char *>(name), static_cast<int>(x), static_cast<int>(y),
               reinterpret_cast<uint32_t *>(&outX), reinterpret_cast<uint32_t *>(&outY),
               static_cast<char>(flag));
}

void SwfHud::LocalToGlobal(const char *name, int32_t x, int32_t y,
                           int32_t &outX, int32_t &outY, bool flag) {
    sub_802BD0(g4_ptr32(this), const_cast<char *>(name), static_cast<int>(x), static_cast<int>(y),
               reinterpret_cast<uint32_t *>(&outX), reinterpret_cast<uint32_t *>(&outY),
               static_cast<char>(flag));
}

void SwfHud::SetValue(const char *name, float val, const char *prop, const char *ctx) {
    sub_803520(g4_ptr32(this), reinterpret_cast<gameswf::Self *>(const_cast<char *>(name)),
               val, const_cast<char *>(prop), const_cast<char *>(ctx));
}

void SwfHud::SetValue(const char *name, const char *val, const char *prop, const char *ctx) {
    sub_803420(g4_ptr32(this), reinterpret_cast<gameswf::Self *>(const_cast<char *>(name)),
               const_cast<char *>(val), const_cast<char *>(prop), const_cast<char *>(ctx));
}

void SwfHud::SetTransparency(const char *name, float alpha, const char *ctx) {
    sub_8030C0(g4_ptr32(this), const_cast<char *>(name), alpha, const_cast<char *>(ctx));
}

void SwfHud::SetPosition(float x, float y, const char *name, const char *ctx) {
    sub_802F20(g4_ptr32(this), x, y, const_cast<char *>(name), const_cast<char *>(ctx));
}

void SwfHud::RegisterTouchEvent(const char *name, HudElement *elem, const char *ctx) {
    sub_802A30(reinterpret_cast<uint32_t *>(this), const_cast<char *>(name),
               g4_ptr32(elem), const_cast<char *>(ctx));
}

bool SwfHud::SetWorldToScreenPosition(const G4Vec3f &pos, const char *name,
                                      bool clamp, void *smoothVal) {
    return g4r_80b250(reinterpret_cast<float *>(this),
                      reinterpret_cast<float *>(const_cast<G4Vec3f *>(&pos)),
                      static_cast<int32_t>(reinterpret_cast<uintptr_t>(name)), // G4_PTR32
                      static_cast<int32_t>(clamp),
                      static_cast<int32_t>(reinterpret_cast<uintptr_t>(smoothVal))) != 0; // G4_PTR32
}

void SwfHud::GetViewport(G4Rectf &outRect) {
    sub_7F4890(g4_ptr32(this), reinterpret_cast<float *>(&outRect));
}

// Derived-only D1 (MUST_SPLIT from g4r_8132c0): tears down the 4 RB-tree maps;
// C++ base chaining runs ~MenuFlashBase() -> ~FlashFX() -> ~RenderFX() + ~EventListener() + ~IGraphicHUD() ONCE.
SwfHud::~SwfHud() {
    auto *const self = reinterpret_cast<uint8_t *>(this);
    const int sentinel = g4_ptr32(self + 404);
    for (int node = *reinterpret_cast<int *>(self + 412); node != sentinel; node = g4_sub_1904890(node)) {
        auto *const handle = *reinterpret_cast<gameswf::CharacterHandle::Self **>(static_cast<uintptr_t>(node) + 20u);
        if (handle != nullptr) {
            gameswf::CharacterHandle::Destroy(handle);
            opDelete(handle);
        }
        *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node) + 20u) = 0u;
    }
    g4_std::Rb_tree_int_pair_int_const_SwfHu_7ff11f::M_erase(
        g4_ptr32(self + 400), *reinterpret_cast<uint32_t **>(self + 408));
    *reinterpret_cast<int *>(self + 412) = sentinel;
    *reinterpret_cast<int *>(self + 416) = sentinel;
    *reinterpret_cast<uint32_t *>(self + 408) = 0u;
    *reinterpret_cast<uint32_t *>(self + 420) = 0u;
    g4_std::Rb_tree_string_pair_string_const_be8f6b::M_erase(
        g4_ptr32(self + 448), *reinterpret_cast<uint32_t **>(self + 456));
    g4_std::Rb_tree_pair_string_string_pair_8c4a8a::M_erase(
        g4_ptr32(self + 424), *reinterpret_cast<uint32_t **>(self + 432));
    g4_std::Rb_tree_int_pair_int_const_SwfHu_7ff11f::M_erase(
        g4_ptr32(self + 400), *reinterpret_cast<uint32_t **>(self + 408));
    g4_std::Rb_tree_string_pair_string_const_297cc8::M_erase(
        g4_ptr32(self + 376), *reinterpret_cast<uint32_t **>(self + 384));
}

int32_t SwfHud::GetValue(const char *name, const char *prop, const char *ctx, bool flag) {
    // TU11:7240 sub_803200 carries a phantom leading `long double` parameter; pass 0.0L explicitly.
    return static_cast<int32_t>(
        sub_803200(0.0L, g4_ptr32(this),
                   reinterpret_cast<gameswf::Self *>(const_cast<char *>(name)),
                   const_cast<char *>(prop), const_cast<char *>(ctx),
                   static_cast<char>(flag)));
}

void SwfHud::GetBound(const char *name, bool flag, G4Rectf &outRect, const char *ctx) {
    sub_803140(g4_ptr32(this), const_cast<char *>(name), static_cast<char>(flag),
               reinterpret_cast<uint32_t *>(&outRect), const_cast<char *>(ctx));
}

} // namespace Game

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-11: Game Rendering & Glitch Subclasses) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205A2E8, _ZTVN4Game13MenuFlashBaseE, 8); // [ZTV_PRIMARY] 0x205a2e8
G4_BIND_VTABLE(off_205A340, _ZTVN4Game13MenuFlashBaseE, 96); // [ZTV_MI_1] 0x205a340
G4_BIND_VTABLE(off_205A388, _ZTV16SwfHostInterface, 8); // [ZTV_PRIMARY] 0x205a388
G4_BIND_VTABLE(off_205B448, _ZTVN4Game6SwfHudE, 8); // [ZTV_PRIMARY] 0x205b448
G4_BIND_VTABLE(off_205B4A4, _ZTVN4Game6SwfHudE, 100); // [ZTV_MI_1] 0x205b4a4
G4_BIND_VTABLE(off_205B4FC, _ZTVN4Game6SwfHudE, 188); // [ZTV_MI_2] 0x205b4fc
// Bound 6 in-TU GlobalSymbols off_XXXX aliases (STRONG/LOCAL)
// === P3A_VTABLE_BIND_END ===
