#include "Game/HUD/SwfHud.h"
#include "GlfLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include <cstring>
#include <new>

#include "Core/Utils/DecompTypes.h"

#include <cstddef>
#include <cstdint>

extern "C" {
uint32_t *g4r_79c460(uint32_t *g4p_a1, void *g4p_a2, char *g4p_haystack);
uint32_t *g4r_79c7d0(uint32_t *g4p_a1, void *g4p_a2, char *g4p_a3);
void      g4r_809a10(void *g4p_a1);
int32_t   g4r_813200(void *g4p_a1);
void      g4r_8036c0(void *g4p_a1, char *g4p_a2, uint32_t *g4p_a3, int32_t *g4p_a4, char *g4p_a5, const void *g4p_a6);
int32_t   g4r_80b250(float *g4p_a1, float *g4p_a2, const void *g4p_a3, int32_t g4p_a4, void *g4p_a5);

// DFD declares sub_1904890 variadically; bind exact TU-defined symbol _Z11sub_1904890i.
uint8_t *g4_sub_1904890(void *node) __asm__("_Z11sub_1904890i");
}

// Missing from DFD; defined in TU10 / TU11.
char sub_7C5B50(gameswf::FlashFX::Self *a1, gameswf::ASClass::Self *a2);
void sub_803520(void *a1, gameswf::Self *a2, float a3, char *a4, char *a5);
void sub_803420(void *a1, gameswf::Self *a2, char *a3, char *a4, char *a5);
int  sub_803200(long double a1, void *a2, gameswf::Self *a3, char *a4, char *a5, char a6);

namespace {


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
    g4r_79c460(&ret.v, this,
               const_cast<char *>(static_cast<const char *>(name)));
    return ret;
}

G4GameSwfPtrSret SwfHostInterface::v_getTexture(const void *name, void *ctx) {
    (void)ctx;
    G4GameSwfPtrSret ret;
    g4r_79c7d0(&ret.v, this,
               const_cast<char *>(static_cast<const char *>(name)));
    return ret;
}

intptr_t SwfHostInterface::v_getFile(const void *path, const void *mode) {
    return static_cast<intptr_t>(sub_7E5C70(this,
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
    g4r_809a10(this);
}

void SwfHud::Finalize() {
    g4r_813200(this);
}

void SwfHud::ReleaseControllerId(int32_t id) {
    sub_7FB980(reinterpret_cast<uint32_t *>(this), static_cast<int>(id));
}

void SwfHud::SetVisible(const char *name, bool vis, const char *ctx) {
    sub_803930(this, const_cast<char *>(name), vis, const_cast<char *>(ctx));
}

bool SwfHud::IsVisible(const char *name, const char *ctx) {
    return sub_8038B0(this, const_cast<char *>(name), const_cast<char *>(ctx)) != 0;
}

void SwfHud::CallMethod(const char *name, const char *method,
                        const int32_t &argc, const char *ctx,
                        const int32_t *args) {
    g4r_8036c0(this,
               const_cast<char *>(name),
               reinterpret_cast<uint32_t *>(const_cast<char *>(method)),
               const_cast<int32_t *>(&argc),
               const_cast<char *>(ctx),
               args);
}

void SwfHud::Execute(const char *name, bool flag, const char *arg, const char *ctx) {
    sub_803620(this, const_cast<char *>(name), static_cast<char>(flag),
               const_cast<char *>(arg), const_cast<char *>(ctx));
}

void SwfHud::InitElement(const char *name, const char *ctx) {
    sub_7FC490(this, const_cast<char *>(name), const_cast<char *>(ctx));
}

void SwfHud::GlobalToLocal(const char *name, int32_t x, int32_t y,
                           int32_t &outX, int32_t &outY, bool flag) {
    sub_802D90(this, const_cast<char *>(name), static_cast<int>(x), static_cast<int>(y),
               reinterpret_cast<uint32_t *>(&outX), reinterpret_cast<uint32_t *>(&outY),
               static_cast<char>(flag));
}

void SwfHud::LocalToGlobal(const char *name, int32_t x, int32_t y,
                           int32_t &outX, int32_t &outY, bool flag) {
    sub_802BD0(this, const_cast<char *>(name), static_cast<int>(x), static_cast<int>(y),
               reinterpret_cast<uint32_t *>(&outX), reinterpret_cast<uint32_t *>(&outY),
               static_cast<char>(flag));
}

void SwfHud::SetValue(const char *name, float val, const char *prop, const char *ctx) {
    sub_803520(this, reinterpret_cast<gameswf::Self *>(const_cast<char *>(name)),
               val, const_cast<char *>(prop), const_cast<char *>(ctx));
}

void SwfHud::SetValue(const char *name, const char *val, const char *prop, const char *ctx) {
    sub_803420(this, reinterpret_cast<gameswf::Self *>(const_cast<char *>(name)),
               const_cast<char *>(val), const_cast<char *>(prop), const_cast<char *>(ctx));
}

void SwfHud::SetTransparency(const char *name, float alpha, const char *ctx) {
    sub_8030C0(this, const_cast<char *>(name), alpha, const_cast<char *>(ctx));
}

void SwfHud::SetPosition(float x, float y, const char *name, const char *ctx) {
    sub_802F20(this, x, y, const_cast<char *>(name), const_cast<char *>(ctx));
}

void SwfHud::RegisterTouchEvent(const char *name, HudElement *elem, const char *ctx) {
    sub_802A30(reinterpret_cast<uint32_t *>(this), const_cast<char *>(name),
               elem, const_cast<char *>(ctx));
}

bool SwfHud::SetWorldToScreenPosition(const G4Vec3f &pos, const char *name,
                                      bool clamp, void *smoothVal) {
    return g4r_80b250(reinterpret_cast<float *>(this),
                      reinterpret_cast<float *>(const_cast<G4Vec3f *>(&pos)),
                      name,
                      static_cast<int32_t>(clamp),
                      smoothVal) != 0;
}

void SwfHud::GetViewport(G4Rectf &outRect) {
    sub_7F4890(this, reinterpret_cast<float *>(&outRect));
}

// Derived-only D1 (MUST_SPLIT from g4r_8132c0): tears down the 4 RB-tree maps;
// C++ base chaining runs ~MenuFlashBase() -> ~FlashFX() -> ~RenderFX() + ~EventListener() + ~IGraphicHUD() ONCE.
SwfHud::~SwfHud() {
    auto *const self = reinterpret_cast<uint8_t *>(this);
    uint8_t *const sentinel = self + 404;
    for (uint8_t *node = *reinterpret_cast<uint8_t **>(self + 412); node != sentinel; node = g4_sub_1904890(node)) {
        auto *const handle = *reinterpret_cast<gameswf::CharacterHandle::Self **>(node + 20u);
        if (handle != nullptr) {
            gameswf::CharacterHandle::Destroy(handle);
            opDelete(handle);
        }
        *reinterpret_cast<void **>(node + 20u) = nullptr;
    }
    g4_std::Rb_tree_int_pair_int_const_SwfHu_7ff11f::M_erase(
        self + 400, *reinterpret_cast<uint32_t **>(self + 408));
    *reinterpret_cast<uint8_t **>(self + 412) = sentinel;
    *reinterpret_cast<uint8_t **>(self + 416) = sentinel;
    *reinterpret_cast<uint32_t *>(self + 408) = 0u;
    *reinterpret_cast<uint32_t *>(self + 420) = 0u;
    g4_std::Rb_tree_string_pair_string_const_be8f6b::M_erase(
        self + 448, *reinterpret_cast<uint32_t **>(self + 456));
    g4_std::Rb_tree_pair_string_string_pair_8c4a8a::M_erase(
        self + 424, *reinterpret_cast<uint32_t **>(self + 432));
    g4_std::Rb_tree_int_pair_int_const_SwfHu_7ff11f::M_erase(
        self + 400, *reinterpret_cast<uint32_t **>(self + 408));
    g4_std::Rb_tree_string_pair_string_const_297cc8::M_erase(
        self + 376, *reinterpret_cast<uint32_t **>(self + 384));
}

int32_t SwfHud::GetValue(const char *name, const char *prop, const char *ctx, bool flag) {
    // TU11:7240 sub_803200 carries a phantom leading `long double` parameter; pass 0.0L explicitly.
    return static_cast<int32_t>(
        sub_803200(0.0L, this,
                   reinterpret_cast<gameswf::Self *>(const_cast<char *>(name)),
                   const_cast<char *>(prop), const_cast<char *>(ctx),
                   static_cast<char>(flag)));
}

void SwfHud::GetBound(const char *name, bool flag, G4Rectf &outRect, const char *ctx) {
    sub_803140(this, const_cast<char *>(name), static_cast<char>(flag),
               reinterpret_cast<uint32_t *>(&outRect), const_cast<char *>(ctx));
}

} // namespace Game


// ============================================================================
// Moved verbatim from TU09 & TU11 (Stage 1 Wave 2A Move)
// ============================================================================
extern "C" void g4r_7fbb10(void);
extern "C" void g4r_8020e0(void);
extern "C" void g4r_808700(void);
int sub_7FA0A0(int a1, gameswf::CharacterHandle::Self *a2);
int sub_7FB320(void *a1, gameswf::CharacterHandle::Self *a2, char a3);
int sub_802540(int a1, gameswf::CharacterHandle::Self *a2);
gameswf::CharacterHandle::Self * sub_8026F0(gameswf::CharacterHandle::Self *a1, int a2, char *a3, char *a4);
void sub_8036C0(int a1, char *a2, gameswf::ASValue::Self *a3, int *a4, char *a5, int a6);
int sub_8039B0(void *a1, gameswf::CharacterHandle::Self *a2, char a3, char a4);
int sub_804120(void *a1, gameswf::CharacterHandle::Self *a2, gameswf::Self *a3, void (*a4)(const gameswf::ASNativeEventState::Self *), char a5, int a6);
void sub_8093E0(char *a1, gameswf::CharacterHandle::Self *a2, int a3, int a4, int a5, char a6, int a7);
int sub_809500(int a1, gameswf::CharacterHandle::Self *a2);

// ----------------------------------------------------------------------------
// Function: sub_774460  (binary VA: 0x774460)
// Original: SwfHostInterface::~SwfHostInterface() [base]
// ----------------------------------------------------------------------------
uint32_t * sub_774460(uint32_t *a1)
{
  reinterpret_cast<SwfHostInterface *>(a1)->SwfHostInterface::~SwfHostInterface();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_779AD0  (binary VA: 0x779ad0)
// Original: SwfHostInterface::~SwfHostInterface() [deleting]
// ----------------------------------------------------------------------------
void sub_779AD0(uint32_t *a1)
{
  reinterpret_cast<SwfHostInterface *>(a1)->SwfHostInterface::~SwfHostInterface();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7F4890  (binary VA: 0x7f4890)
// Original: sub_7F4890
// ----------------------------------------------------------------------------
int sub_7F4890(void *a1_raw, float *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int *Root;
  float v3; // xmm2_4
  float v4; // xmm1_4
  float v5; // xmm0_4
  gameswf::Root::Self *v6;
  gameswf::Root::Self *v7;
  int result;
  union {
    alignas(16) uint8_t _g4_raw[8];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
  } _g4_u0;
  float &v9 = _g4_u0._m0;
  float &v10 = _g4_u0._s1._m;
  union {
    alignas(8) uint8_t _g4_raw[8];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
  } _g4_u1;
  float &v11 = _g4_u1._m0;
  float &v12 = _g4_u1._s1._m;

  Root = (int *)gameswf::RenderFX::getRoot((gameswf::RenderFX::Self *)(a1 + 4));
  v3 = (float)Root[6];
  v4 = (float)Root[7];
  v5 = (float)Root[8] + v3;
  v9 = (float)Root[5];
  v10 = v3;
  v12 = v5;
  v11 = v4 + v9;
  v6 = (gameswf::Root::Self *)gameswf::RenderFX::getRoot((gameswf::RenderFX::Self *)(a1 + 4));
  gameswf::Root::screenToLogical(v6, (gameswf::Point::Self *)&v9);
  v7 = (gameswf::Root::Self *)gameswf::RenderFX::getRoot((gameswf::RenderFX::Self *)(a1 + 4));
  gameswf::Root::screenToLogical(v7, (gameswf::Point::Self *)&v11);
  *a2 = v9;
  a2[1] = v10;
  a2[2] = v11;
  result = LODWORD(v12);
  a2[3] = v12;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7F4ED0  (binary VA: 0x7f4ed0)
// Original: sub_7F4ED0
// ----------------------------------------------------------------------------
float * sub_7F4ED0(float *result, float *a2, float *a3)
{
  float v3; // xmm5_4
  float v4; // xmm0_4
  float v5; // xmm1_4
  float v6; // xmm2_4
  float v7; // xmm4_4
  float v8; // xmm3_4
  float v9; // xmm0_4
  float v10; // xmm5_4
  float v11; // xmm6_4
  float v12; // xmm0_4
  float v13; // xmm4_4
  float v14; // xmm0_4
  float v15; // xmm3_4
  float v16; // xmm6_4
  float v17; // xmm5_4
  float v18; // xmm6_4
  float v19; // xmm4_4
  float v20; // xmm6_4
  float v21; // xmm3_4
  float v22; // xmm6_4
  float v23; // xmm0_4
  float v24; // xmm6_4
  float v25; // xmm5_4
  float v26; // xmm0_4
  float v27; // xmm6_4
  float v28; // xmm4_4
  float v29; // xmm7_4
  float v30; // xmm6_4
  float v31; // xmm3_4
  float v32; // xmm0_4
  float v33;
  float v34;
  float v35;
  float v36;
  float v37;
  float v38;
  float v39;
  float v40;
  float v41;
  float v42;
  float v43;
  float v44;
  float v45;
  float v46;

  v3 = *a3;
  v4 = a3[1];
  v5 = *a2;
  v6 = a2[4];
  v34 = a2[12];
  v33 = a2[8];
  v7 = a3[2];
  v8 = a3[3];
  *result = (float)((float)((float)(v4 * v6) + (float)(*a3 * *a2)) + (float)(v33 * v7)) + (float)(v34 * v8);
  v35 = a2[1];
  v36 = a2[5];
  v37 = a2[9];
  v38 = a2[13];
  result[1] = (float)((float)((float)(v36 * v4) + (float)(v35 * v3)) + (float)(v37 * v7)) + (float)(v38 * v8);
  v39 = a2[2];
  v40 = a2[6];
  v41 = a2[10];
  v42 = a2[14];
  result[2] = (float)((float)((float)(v40 * v4) + (float)(v39 * v3)) + (float)(v41 * v7)) + (float)(v42 * v8);
  v43 = a2[3];
  v44 = a2[7];
  v45 = a2[11];
  v9 = (float)(v4 * v44) + (float)(v3 * v43);
  v10 = a3[4];
  v46 = a2[15];
  v11 = a3[5];
  v12 = v9 + (float)(v7 * v45);
  v13 = a3[6];
  v14 = v12 + (float)(v8 * v46);
  v15 = a3[7];
  result[3] = v14;
  result[4] = (float)((float)((float)(v11 * v6) + (float)(v10 * v5)) + (float)(v33 * v13)) + (float)(v34 * v15);
  result[5] = (float)((float)((float)(v36 * v11) + (float)(v35 * v10)) + (float)(v37 * v13)) + (float)(v38 * v15);
  result[6] = (float)((float)((float)(v40 * v11) + (float)(v39 * v10)) + (float)(v41 * v13)) + (float)(v42 * v15);
  v16 = (float)(v11 * v44) + (float)(v10 * v43);
  v17 = a3[8];
  v18 = v16 + (float)(v13 * v45);
  v19 = a3[10];
  v20 = v18 + (float)(v15 * v46);
  v21 = a3[11];
  result[7] = v20;
  v22 = a3[9];
  result[8] = (float)((float)((float)(v22 * v6) + (float)(v17 * v5)) + (float)(v33 * v19)) + (float)(v34 * v21);
  result[9] = (float)((float)((float)(v36 * v22) + (float)(v35 * v17)) + (float)(v37 * v19)) + (float)(v38 * v21);
  v23 = (float)(v40 * v22) + (float)(v39 * v17);
  v24 = (float)(v22 * v44) + (float)(v17 * v43);
  v25 = a3[13];
  v26 = v23 + (float)(v41 * v19);
  v27 = v24 + (float)(v19 * v45);
  v28 = a3[12];
  v29 = v42 * v21;
  v30 = v27 + (float)(v21 * v46);
  v31 = a3[14];
  result[10] = v26 + v29;
  v32 = a3[15];
  result[11] = v30;
  result[12] = (float)((float)((float)(v6 * v25) + (float)(v5 * v28)) + (float)(v33 * v31)) + (float)(v34 * v32);
  result[13] = (float)((float)((float)(v36 * v25) + (float)(v35 * v28)) + (float)(v37 * v31)) + (float)(v38 * v32);
  result[14] = (float)((float)((float)(v40 * v25) + (float)(v39 * v28)) + (float)(v41 * v31)) + (float)(v42 * v32);
  result[15] = (float)((float)((float)(v25 * v44) + (float)(v28 * v43)) + (float)(v31 * v45)) + (float)(v32 * v46);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7F53C0  (binary VA: 0x7f53c0)
// Original: sub_7F53C0
// ----------------------------------------------------------------------------
int * sub_7F53C0(int *a1, int a2, int a3, int a4, int *a5)
{
  int v7;
  int v8;
  int v9;
  int v11;
  char v12;
  int v13;

  v7 = a2 + 4;
  v12 = 1;
  v11 = v7;
  if ( a3 == 0 && a4 != v7 )
    v12 = *a5 < (int32_t)*(uint32_t *)(a4 + 16);
  v8 = opNew(0x18u);
  if ( v8 != -16 )
  {
    v9 = *a5;
    *(uint32_t *)(v8 + 20) = a5[1];
    *(uint32_t *)(v8 + 16) = v9;
  }
  v13 = v8;
  sub_1904970(v12, v8, a4, v11);
  ++*(uint32_t *)(a2 + 20);
  *a1 = v13;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7F56F0  (binary VA: 0x7f56f0)
// Original: sub_7F56F0
// ----------------------------------------------------------------------------
int * sub_7F56F0(int *a1, int a2, int a3, int a4, int a5)
{
  int v7;
  int v8;
  int v10;
  int v11;
  int v12;
  int v13;

  v7 = a2 + 4;
  LOBYTE(v12) = 1;
  v13 = v7;
  if ( a3 == 0 && a4 != v7 )
    v12 = g4_std::string::compare_str(a5, a4 + 16) >> 31;
  v8 = opNew(0x18u);
  if ( v8 != -16 )
  {
    v10 = v8;
    g4_std::string::construct_copy(v8 + 16, a5);
    v8 = v10;
    *(uint32_t *)(v10 + 20) = *(uint32_t *)(a5 + 4);
  }
  v11 = v8;
  sub_1904970(v12, v8, a4, v13);
  ++*(uint32_t *)(a2 + 20);
  *a1 = v11;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7F57D0  (binary VA: 0x7f57d0)
// Original: sub_7F57D0
// ----------------------------------------------------------------------------
int * sub_7F57D0(int *a1, int a2, int a3, int a4, int a5)
{
  int v7;
  int v8;
  int v9;
  int v11;
  int v12;
  int v13;
  int v14;

  v7 = a2 + 4;
  LOBYTE(v13) = 1;
  v14 = v7;
  if ( a3 == 0 && a4 != v7 )
    v13 = g4_std::string::compare_str(a5, a4 + 16) >> 31;
  v8 = opNew(0x1Cu);
  if ( v8 != -16 )
  {
    v11 = v8;
    g4_std::string::construct_copy(v8 + 16, a5);
    v8 = v11;
    v9 = *(uint32_t *)(a5 + 4);
    *(uint32_t *)(v11 + 24) = *(uint32_t *)(a5 + 8);
    *(uint32_t *)(v11 + 20) = v9;
  }
  v12 = v8;
  sub_1904970(v13, v8, a4, v14);
  ++*(uint32_t *)(a2 + 20);
  *a1 = v12;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7F92C0  (binary VA: 0x7f92c0)
// Original: sub_7F92C0
// ----------------------------------------------------------------------------
int sub_7F92C0(int a1, uint32_t *a2, int *a3)
{
  uint32_t *v4;
  uint32_t *v5;
  int v6;
  uint32_t *v7;
  char v8; // bp
  int v9;
  char v11; // bp
  int v12;
  int v13;
  int v14;
  uint32_t *v16;
  uint32_t *v17;
  int v18[8];

  v4 = (uint32_t *)a2[2];
  v5 = a2 + 1;
  v17 = v5;
  if ( v4 == nullptr )
  {
    v4 = v5;
    goto LABEL_12;
  }
  v6 = *a3;
  while ( 1 )
  {
    v9 = v4[4];
    if ( v9 <= v6 )
      break;
    v7 = (uint32_t *)v4[2];
    v8 = 1;
    if ( v7 == nullptr )
      goto LABEL_7;
LABEL_4:
    v4 = v7;
  }
  v7 = (uint32_t *)v4[3];
  v8 = 0;
  if ( v7 != nullptr )
    goto LABEL_4;
LABEL_7:
  v16 = v4;
  if ( v8 == 0 )
  {
    if ( v9 >= v6 )
      goto LABEL_9;
LABEL_14:
    v11 = 1;
    if ( v17 != v16 )
      v11 = (int32_t)v16[4] > v6;
    v12 = opNew(0x18u);
    if ( v12 != -16 )
    {
      v13 = *a3;
      *(uint32_t *)(v12 + 20) = a3[1];
      *(uint32_t *)(v12 + 16) = v13;
    }
    sub_1904970(v11, v12, v16, v17);
    *(uint32_t *)a1 = v12;
    *(uint8_t *)(a1 + 4) = 1;
    ++a2[5];
    return a1;
  }
LABEL_12:
  if ( (uint32_t *)a2[3] == v4 )
  {
    sub_7F53C0(v18, (int)(uintptr_t)(a2), 0, (int)(uintptr_t)(v4), a3);
    v14 = v18[0];
    *(uint8_t *)(a1 + 4) = 1;
    *(uint32_t *)a1 = v14;
  }
  else
  {
    v16 = v4;
    v4 = (uint32_t *)sub_19048F0(v4);
    v6 = *a3;
    if ( (int32_t)v4[4] < *a3 )
      goto LABEL_14;
LABEL_9:
    *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v4);
    *(uint8_t *)(a1 + 4) = 0;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7F9540  (binary VA: 0x7f9540)
// Original: sub_7F9540
// ----------------------------------------------------------------------------
int sub_7F9540(int a1, uint32_t *a2, int a3)
{
  int v3;
  int v4;
  int v5;
  char v6;
  int v7;
  int v9;
  int v10;
  int v11;
  int v12;
  int v15;
  uint32_t *v16;
  int v17[8];

  v3 = a1;
  v4 = a2[2];
  v16 = a2 + 1;
  if ( v4 == 0 )
  {
    v4 = (int)(uintptr_t)(a2 + 1);
    goto LABEL_12;
  }
  while ( 1 )
  {
    v7 = v4 + 16;
    if ( (int)g4_std::string::compare_str(a3, v4 + 16) >= 0 )
      break;
    v5 = *(uint32_t *)(v4 + 8);
    v6 = 1;
    if ( v5 == 0 )
      goto LABEL_7;
LABEL_4:
    v4 = v5;
  }
  v5 = *(uint32_t *)(v4 + 12);
  v6 = 0;
  if ( v5 != 0 )
    goto LABEL_4;
LABEL_7:
  v3 = a1;
  v15 = v4;
  if ( v6 == 0 )
    goto LABEL_8;
LABEL_12:
  if ( a2[3] == v4 )
  {
    sub_7F56F0(v17, (int)(uintptr_t)(a2), 0, v4, a3);
    v10 = v17[0];
    *(uint8_t *)(v3 + 4) = 1;
    *(uint32_t *)v3 = v10;
    return v3;
  }
  else
  {
    v9 = sub_19048F0(v4);
    v7 = v9 + 16;
    v15 = v4;
    v4 = v9;
LABEL_8:
    if ( (int)g4_std::string::compare_str(v7, a3) >= 0 )
    {
      *(uint32_t *)v3 = v4;
      *(uint8_t *)(v3 + 4) = 0;
      return v3;
    }
    LOBYTE(v11) = 1;
    if ( v16 != (uint32_t *)v15 )
      v11 = g4_std::string::compare_str(a3, v15 + 16) >> 31;
    v12 = opNew(0x18u);
    if ( v12 != -16 )
    {
      g4_std::string::construct_copy(v12 + 16, a3);
      *(uint32_t *)(v12 + 20) = *(uint32_t *)(a3 + 4);
    }
    sub_1904970(v11, v12, v15, v16);
    *(uint32_t *)v3 = v12;
    *(uint8_t *)(v3 + 4) = 1;
    ++a2[5];
    return v3;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_7F9730  (binary VA: 0x7f9730)
// Original: sub_7F9730
// ----------------------------------------------------------------------------
int sub_7F9730(int a1, uint32_t *a2, int a3)
{
  int v3;
  int v4;
  int v5;
  char v6;
  int v7;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v16;
  uint32_t *v17;
  int v18[8];

  v3 = a1;
  v4 = a2[2];
  v17 = a2 + 1;
  if ( v4 == 0 )
  {
    v4 = (int)(uintptr_t)(a2 + 1);
    goto LABEL_12;
  }
  while ( 1 )
  {
    v7 = v4 + 16;
    if ( (int)g4_std::string::compare_str(a3, v4 + 16) >= 0 )
      break;
    v5 = *(uint32_t *)(v4 + 8);
    v6 = 1;
    if ( v5 == 0 )
      goto LABEL_7;
LABEL_4:
    v4 = v5;
  }
  v5 = *(uint32_t *)(v4 + 12);
  v6 = 0;
  if ( v5 != 0 )
    goto LABEL_4;
LABEL_7:
  v3 = a1;
  v16 = v4;
  if ( v6 == 0 )
    goto LABEL_8;
LABEL_12:
  if ( a2[3] == v4 )
  {
    sub_7F57D0(v18, (int)(uintptr_t)(a2), 0, v4, a3);
    v10 = v18[0];
    *(uint8_t *)(v3 + 4) = 1;
    *(uint32_t *)v3 = v10;
    return v3;
  }
  else
  {
    v9 = sub_19048F0(v4);
    v7 = v9 + 16;
    v16 = v4;
    v4 = v9;
LABEL_8:
    if ( (int)g4_std::string::compare_str(v7, a3) >= 0 )
    {
      *(uint32_t *)v3 = v4;
      *(uint8_t *)(v3 + 4) = 0;
      return v3;
    }
    LOBYTE(v11) = 1;
    if ( v17 != (uint32_t *)v16 )
      v11 = g4_std::string::compare_str(a3, v16 + 16) >> 31;
    v12 = opNew(0x1Cu);
    if ( v12 != -16 )
    {
      g4_std::string::construct_copy(v12 + 16, a3);
      v13 = *(uint32_t *)(a3 + 4);
      *(uint32_t *)(v12 + 24) = *(uint32_t *)(a3 + 8);
      *(uint32_t *)(v12 + 20) = v13;
    }
    sub_1904970(v11, v12, v16, v17);
    *(uint32_t *)v3 = v12;
    *(uint8_t *)(v3 + 4) = 1;
    ++a2[5];
    return v3;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_7F98B0  (binary VA: 0x7f98b0)
// Original: sub_7F98B0
// ----------------------------------------------------------------------------
int * sub_7F98B0(int *a1, uint32_t *a2, int a3, int a4)
{
  int v4;
  int v7;
  int v9;
  union { int v10; int v11; int v12; };
  uint32_t *v13;
  int v14;
  alignas(8) uint32_t v15[5];

  v4 = a3;
  v13 = a2 + 1;
  if ( (uint32_t *)a3 == a2 + 1 )
  {
    if ( a2[5] == 0 || (v4 = a2[4], (int)g4_std::string::compare_str(v4 + 16, a4) >= 0) )
    {
LABEL_20:
      sub_7F9540((int)(uintptr_t)(v15), a2, a4);
LABEL_21:
      *a1 = v15[0];
      return a1;
    }
LABEL_22:
    sub_7F56F0(a1, (int)(uintptr_t)(a2), 0, v4, a4);
    return a1;
  }
  if ( (int)g4_std::string::compare_str(a4, a3 + 16) < 0 )
  {
    if ( a3 == a2[3] )
    {
      sub_7F56F0(a1, (int)(uintptr_t)(a2), a3, a3, a4);
      return a1;
    }
    v10 = sub_1904940(a3);
    if ( (int)g4_std::string::compare_str(v10 + 16, a4) < 0 )
    {
      if ( *(uint32_t *)(v10 + 12) != 0 )
      {
        v7 = opNew(0x18u);
        if ( v7 != -16 )
        {
          v11 = v7;
          g4_std::string::construct_copy(v7 + 16, a4);
          v7 = v11;
          *(uint32_t *)(v11 + 20) = *(uint32_t *)(a4 + 4);
        }
        v12 = v7;
        sub_1904970(1, v7, a3, v13);
        ++a2[5];
        *a1 = v12;
      }
      else
      {
        sub_7F56F0(a1, (int)(uintptr_t)(a2), 0, v10, a4);
      }
      return a1;
    }
    goto LABEL_20;
  }
  if ( (int)g4_std::string::compare_str(a3 + 16, a4) >= 0 )
  {
    *a1 = a3;
    return a1;
  }
  if ( a3 == a2[4] )
    goto LABEL_22;
  v14 = sub_19048E0(a3);
  if ( (int)g4_std::string::compare_str(a4, v14 + 16) >= 0 )
  {
    sub_7F9540((int)(uintptr_t)(v15), a2, a4);
    goto LABEL_21;
  }
  if ( *(uint32_t *)(a3 + 12) == 0 )
    goto LABEL_22;
  v9 = opNew(0x18u);
  if ( v9 != -16 )
  {
    g4_std::string::construct_copy(v9 + 16, a4);
    *(uint32_t *)(v9 + 20) = *(uint32_t *)(a4 + 4);
  }
  sub_1904970(1, v9, v14, v13);
  ++a2[5];
  *a1 = v9;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7F9B40  (binary VA: 0x7f9b40)
// Original: sub_7F9B40
// ----------------------------------------------------------------------------
int sub_7F9B40(uint32_t *a1, int a2)
{
  int v4;
  int v6;
  uint32_t *v7;
  int v8[3];
  union {
    alignas(8) uint8_t _g4_raw[8];
    uint8_t _m0[4];
    struct { uint8_t _p[4]; int _m; } _s1;
  } _g4_u0;
  uint8_t (&v9)[4] = _g4_u0._m0;
  int &v10 = _g4_u0._s1._m;

  v4 = a1[2];
  v7 = a1 + 1;
  v6 = (int)(uintptr_t)(a1 + 1);
  if ( v4 == 0 )
    goto LABEL_8;
  do
  {
    while ( (int)g4_std::string::compare_str(v4 + 16, a2) >= 0 )
    {
      v6 = v4;
      v4 = *(uint32_t *)(v4 + 8);
      if ( v4 == 0 )
        goto LABEL_6;
    }
    v4 = *(uint32_t *)(v4 + 12);
  }
  while ( v4 != 0 );
LABEL_6:
  if ( v7 == (uint32_t *)v6 || (int)g4_std::string::compare_str(a2, v6 + 16) < 0 )
  {
LABEL_8:
    g4_std::string::construct_copy(v9, a2);
    v10 = 0;
    sub_7F98B0(v8, a1, v6, (int)(uintptr_t)(v9));
    v6 = v8[0];
    g4_std::string::Destroy(v9);
  }
  return v6 + 20;
}

// ----------------------------------------------------------------------------
// Function: sub_7F9E00  (binary VA: 0x7f9e00)
// Original: sub_7F9E00
// ----------------------------------------------------------------------------
int * sub_7F9E00(int *result, uint32_t *a2, int a3, int *a4)
{
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  char v13;
  union { uint32_t *v14; uint32_t *v15; };
  union { int v16; int v17; int v18; };
  int *v19;
  union { int v20; int v21; int v22; };
  alignas(8) int v23[5];

  v19 = result;
  if ( (uint32_t *)a3 == a2 + 1 )
  {
    if ( a2[5] == 0 )
      goto LABEL_19;
    v10 = a2[4];
    v22 = v10;
    if ( (int32_t)*(uint32_t *)(v10 + 16) >= *a4 )
      goto LABEL_19;
    v13 = a3 == v10;
    v11 = opNew(0x18u);
    if ( v11 != -16 )
    {
      v12 = *a4;
      *(uint32_t *)(v11 + 20) = a4[1];
      *(uint32_t *)(v11 + 16) = v12;
    }
    v18 = v11;
    sub_1904970(v13, v11, v22, a3);
    ++a2[5];
    *v19 = v18;
    return v19;
  }
  else
  {
    if ( *a4 < (int32_t)*(uint32_t *)(a3 + 16) )
    {
      if ( a3 == a2[3] )
      {
        sub_7F53C0(result, (int)(uintptr_t)(a2), a3, a3, a4);
        return v19;
      }
      v16 = *a4;
      v14 = a2 + 1;
      v5 = sub_1904940(a3);
      if ( v16 > (int32_t)*(uint32_t *)(v5 + 16) )
      {
        if ( *(uint32_t *)(v5 + 12) != 0 )
        {
          v6 = opNew(0x18u);
          v20 = v6;
          if ( v6 != -16 )
          {
            v7 = a4[1];
            *(uint32_t *)(v6 + 16) = *a4;
            *(uint32_t *)(v6 + 20) = v7;
          }
          sub_1904970(1, v6, a3, v14);
          ++a2[5];
          *v19 = v20;
          return v19;
        }
        sub_7F53C0(v19, (int)(uintptr_t)(a2), 0, v5, a4);
        return v19;
      }
LABEL_19:
      sub_7F92C0((int)(uintptr_t)(v23), a2, a4);
      *v19 = v23[0];
      return v19;
    }
    if ( *a4 <= (int32_t)*(uint32_t *)(a3 + 16) )
    {
      *result = a3;
      return result;
    }
    if ( a3 == a2[4] )
      goto LABEL_26;
    v17 = *a4;
    v15 = a2 + 1;
    v21 = sub_19048E0(a3);
    if ( v17 >= (int32_t)*(uint32_t *)(v21 + 16) )
      goto LABEL_19;
    if ( *(uint32_t *)(a3 + 12) == 0 )
    {
LABEL_26:
      sub_7F53C0(v19, (int)(uintptr_t)(a2), 0, a3, a4);
      return v19;
    }
    v8 = opNew(0x18u);
    if ( v8 != -16 )
    {
      v9 = *a4;
      *(uint32_t *)(v8 + 20) = a4[1];
      *(uint32_t *)(v8 + 16) = v9;
    }
    sub_1904970(1, v8, v21, v15);
    ++a2[5];
    *v19 = v8;
    return v19;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_7FA0A0  (binary VA: 0x7fa0a0)
// Original: sub_7FA0A0
// ----------------------------------------------------------------------------
int sub_7FA0A0(int a1, gameswf::CharacterHandle::Self *a2)
{
  int v2;
  int Name;
  char *v5;
  char *v6;
  char *v7;
  int v8;
  char *v9;
  int v10;
  int v11;
  int v12;
  int v13;
  union { char *v15; char *v16; int v17; int v18; };
  union { char *v19; char *v20; };
  int v22[4];
  int v23;
  alignas(16) int v24;
  int v25;
  union {
    alignas(8) uint8_t _g4_raw[8];
    char _m0[4];
    struct { uint8_t _p[4]; int _m; } _s1;
  } _g4_u0;
  char (&v26)[4] = _g4_u0._m0;
  int &v27 = _g4_u0._s1._m;

  v2 = 0;
  if ( (uint8_t)gameswf::CharacterHandle::isValid(a2) != 0 )
  {
    Name = (int)(uintptr_t)(gameswf::CharacterHandle::getName(a2));
    if ( *(uint8_t *)Name == 0xFF )
      v5 = *(char **)(Name + 12);
    else
      v5 = (char *)(Name + 1);
    v19 = v5;
    v6 = (char *)(a1 + 380);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v25), v5, (int)(uintptr_t)(&v23) + 1);
    v7 = (char *)(a1 + 380);
    v8 = *(uint32_t *)(a1 + 384);
    if ( v8 != 0 )
    {
      do
      {
        while ( (int)g4_std::string::compare_str(v8 + 16, &v25) >= 0 )
        {
          v6 = (char *)v8;
          v8 = *(uint32_t *)(v8 + 8);
          if ( v8 == 0 )
            goto LABEL_9;
        }
        v8 = *(uint32_t *)(v8 + 12);
      }
      while ( v8 != 0 );
LABEL_9:
      v9 = v6;
      v6 = (char *)(a1 + 380);
      if ( (char *)(a1 + 380) == v9 )
      {
        v7 = (char *)(a1 + 380);
      }
      else
      {
        v15 = v9;
        v10 = g4_std::string::compare_str(&v25, v9 + 16);
        v7 = v15;
        if ( v10 < 0 )
          v7 = (char *)(a1 + 380);
      }
    }
    v16 = v7;
    g4_std::string::Destroy(&v25);
    v2 = 0;
    if ( v6 != v16 )
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v24), v19, (int)(uintptr_t)(&v23));
      v11 = (int)(uintptr_t)(v6);
      v12 = *(uint32_t *)(a1 + 384);
      if ( v12 == 0 )
        goto LABEL_20;
      v20 = v6;
      do
      {
        while ( (int)g4_std::string::compare_str(v12 + 16, &v24) >= 0 )
        {
          v6 = (char *)v12;
          v12 = *(uint32_t *)(v12 + 8);
          if ( v12 == 0 )
            goto LABEL_18;
        }
        v12 = *(uint32_t *)(v12 + 12);
      }
      while ( v12 != 0 );
LABEL_18:
      v11 = (int)(uintptr_t)(v6);
      if ( v20 == v6 || (v13 = g4_std::string::compare_str(&v24, v6 + 16), v11 = (int)(uintptr_t)(v6), v13 < 0) )
      {
LABEL_20:
        v17 = v11;
        g4_std::string::construct_copy(v26, &v24);
        v27 = 0;
        sub_7F98B0(v22, (uint32_t *)(a1 + 376), v17, (int)(uintptr_t)(v26));
        v18 = v22[0];
        g4_std::string::Destroy(v26);
        v11 = v18;
      }
      v2 = *(uint32_t *)(v11 + 20);
      g4_std::string::Destroy(&v24);
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_7FB320  (binary VA: 0x7fb320)
// Original: sub_7FB320
// ----------------------------------------------------------------------------
int sub_7FB320(void *a1, gameswf::CharacterHandle::Self *a2, char a3)
{
  int result;
  union { unsigned int v6; unsigned int v7; unsigned int v8; unsigned int v9; };
  alignas(16) void *v10[8];
  alignas(16) void *v11[8];
  alignas(16) void *v12[8];
  alignas(16) void *v13[11];

  if ( a3 != 0 )
  {
    sub_776320((gameswf::String::Self *)v10, (gameswf::Self *)"mouseUp");
    gameswf::CharacterHandle::addEventListener(
      a2,
      (const gameswf::String::Self *)v10,
      (void (*)(const gameswf::ASNativeEventState::Self *))sub_7FBB10,
      a1,
      true,
      10);
    if ( LOBYTE(v10[0]) == 0xFF && (HIBYTE(v10[4]) & 1) != 0 )
      gameswf::free_internal((gameswf::Self *)v10[3], v10[2], v6);
  }
  else
  {
    sub_776320((gameswf::String::Self *)v11, (gameswf::Self *)"mouseUp");
    gameswf::CharacterHandle::addEventListener(
      a2,
      (const gameswf::String::Self *)v11,
      (void (*)(const gameswf::ASNativeEventState::Self *))sub_7FBB10,
      a1,
      false,
      0);
    if ( LOBYTE(v11[0]) == 0xFF && (HIBYTE(v11[4]) & 1) != 0 )
      gameswf::free_internal((gameswf::Self *)v11[3], v11[2], v8);
    sub_776320((gameswf::String::Self *)v12, (gameswf::Self *)"mouseDown");
    gameswf::CharacterHandle::addEventListener(
      a2,
      (const gameswf::String::Self *)v12,
      (void (*)(const gameswf::ASNativeEventState::Self *))sub_8096B0,
      a1,
      false,
      0);
    if ( LOBYTE(v12[0]) == 0xFF && (HIBYTE(v12[4]) & 1) != 0 )
      gameswf::free_internal((gameswf::Self *)v12[3], v12[2], v9);
  }
  sub_776320((gameswf::String::Self *)v13, (gameswf::Self *)"mouseMove");
  result = gameswf::CharacterHandle::addEventListener(
             a2,
             (const gameswf::String::Self *)v13,
             (void (*)(const gameswf::ASNativeEventState::Self *))sub_7FB630,
             a1,
             false,
             0);
  if ( LOBYTE(v13[0]) == 0xFF && (HIBYTE(v13[4]) & 1) != 0 )
    return gameswf::free_internal((gameswf::Self *)v13[3], v13[2], v7);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FB550  (binary VA: 0x7fb550)
// Original: sub_7FB550
// ----------------------------------------------------------------------------
void sub_7FB550(uint32_t *a1, int a2, int a3)
{
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  int v7;
  int v8;
  int v9[2];
  alignas(4) uint8_t v10[64];

  v3 = (uint32_t *)a1[102];
  if ( v3 != nullptr )
  {
    v4 = a1 + 101;
    v5 = (uint32_t *)a1[102];
    v6 = a1 + 101;
    do
    {
      while ( (int32_t)v5[4] >= a2 )
      {
        v6 = v5;
        v5 = (uint32_t *)v5[2];
        if ( v5 == nullptr )
          goto LABEL_6;
      }
      v5 = (uint32_t *)v5[3];
    }
    while ( v5 != nullptr );
LABEL_6:
    if ( v4 != v6 && (int32_t)v6[4] <= a2 )
    {
      v7 = (int)(uintptr_t)(a1 + 101);
      do
      {
        while ( (int32_t)v3[4] >= a2 )
        {
          v7 = (int)(uintptr_t)(v3);
          v3 = (uint32_t *)v3[2];
          if ( v3 == nullptr )
            goto LABEL_12;
        }
        v3 = (uint32_t *)v3[3];
      }
      while ( v3 != nullptr );
LABEL_12:
      if ( v4 == (uint32_t *)v7 || (int32_t)*(uint32_t *)(v7 + 16) > a2 )
      {
        v9[0] = a2;
        v9[1] = 0;
        sub_7F9E00(&v8, a1 + 100, v7, v9);
        v7 = v8;
      }
      if ( *(uint32_t *)(v7 + 20) != 0 )
      {
        sub_819790(v10, *(uint32_t *)(v7 + 20));
        gameswf::CharacterHandle::opAssign(a3, (gameswf::CharacterHandle::Self *)v10);
        gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v10);
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_7FB630  (binary VA: 0x7fb630)
// Original: sub_7FB630
// ----------------------------------------------------------------------------
void sub_7FB630(int a1)
{
  int v1;
  int Name;
  const char *v3;
  int v6;
  uint32_t *v7;
  alignas(4) uint16_t v8[6];
  alignas(4) uint16_t v9[6];
  void *v10[8];
  void *v11[5];
  alignas(4) uint8_t v12[36];
  alignas(4) uint8_t v13[36];
  alignas(4) uint8_t v14[48];

  v7 = *(uint32_t **)(a1 + 44);
  if ( v7 != nullptr )
  {
    sub_776320((gameswf::String::Self *)v10, (gameswf::Self *)"controllerID");
    v8[0] = 0;
    gameswf::ASValue::getMember((gameswf::ASValue::Self *)(a1 + 28), (const gameswf::String::Self *)v10, (gameswf::ASValue::Self *)v8);
    v6 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)v8);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v8);
    if ( LOBYTE(v10[0]) == 0xFF && (HIBYTE(v10[4]) & 1) != 0 )
      gameswf::free_internal((gameswf::Self *)v10[3], v10[2], 0);
    gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v12, nullptr);
    sub_7FB550(v7, v6, (int)(uintptr_t)(v12));
    if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v12) != 0 )
    {
      sub_776320((gameswf::String::Self *)v11, (gameswf::Self *)"currentTarget");
      v9[0] = 0;
      gameswf::ASValue::getMember((gameswf::ASValue::Self *)(a1 + 28), (const gameswf::String::Self *)v11, (gameswf::ASValue::Self *)v9);
      gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v13, (const gameswf::ASValue::Self *)v9);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v9);
      if ( LOBYTE(v11[0]) == 0xFF && (HIBYTE(v11[4]) & 1) != 0 )
        gameswf::free_internal((gameswf::Self *)v11[3], v11[2], 0);
      if ( (uint8_t)gameswf::CharacterHandle::opNe(
                              (gameswf::CharacterHandle::Self *)v13,
                              (const gameswf::CharacterHandle::Self *)v12) != 0 )
      {
        Name = (int)(uintptr_t)(gameswf::CharacterHandle::getName((gameswf::CharacterHandle::Self *)v13));
        v3 = (const char *)(Name + 1);
        if ( *(uint8_t *)Name == 0xFF )
          v3 = *(const char **)(Name + 12);
        if ( strcmp(v3, "stage") != 0 )
        {
          gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v13);
          gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v12);
          return;
        }
      }
      sub_819790(v14, v12);
      v1 = sub_7FA0A0((int)(uintptr_t)(v7), (gameswf::CharacterHandle::Self *)v14);
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v14);
      if ( v1 != 0 && G4_VCALL<uint8_t>(v1, 32) != 0 )
        G4_VCALL<void>(v1, 48, v6);
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v13);
    }
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v12);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_7FB890  (binary VA: 0x7fb890)
// Original: sub_7FB890
// ----------------------------------------------------------------------------
void sub_7FB890(uint32_t *a1, int a2, int a3, char a4)
{
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  int v8;
  int v9;
  int v10;
  int v11[2];
  alignas(4) uint8_t v12[64];

  v4 = (uint32_t *)a1[102];
  if ( v4 != nullptr )
  {
    v5 = a1 + 101;
    v6 = (uint32_t *)a1[102];
    v7 = a1 + 101;
    do
    {
      while ( (int32_t)v6[4] >= a2 )
      {
        v7 = v6;
        v6 = (uint32_t *)v6[2];
        if ( v6 == nullptr )
          goto LABEL_6;
      }
      v6 = (uint32_t *)v6[3];
    }
    while ( v6 != nullptr );
LABEL_6:
    if ( v5 != v7 && (int32_t)v7[4] <= a2 )
    {
      v8 = (int)(uintptr_t)(a1 + 101);
      do
      {
        while ( (int32_t)v4[4] >= a2 )
        {
          v8 = (int)(uintptr_t)(v4);
          v4 = (uint32_t *)v4[2];
          if ( v4 == nullptr )
            goto LABEL_12;
        }
        v4 = (uint32_t *)v4[3];
      }
      while ( v4 != nullptr );
LABEL_12:
      if ( v5 == (uint32_t *)v8 || (int32_t)*(uint32_t *)(v8 + 16) > a2 )
      {
        v11[0] = a2;
        v11[1] = 0;
        sub_7F9E00(&v10, a1 + 100, v8, v11);
        v8 = v10;
      }
      v9 = *(uint32_t *)(v8 + 20);
      if ( v9 != 0 )
      {
        sub_819790(v12, a3);
        gameswf::CharacterHandle::opAssign(v9, (gameswf::CharacterHandle::Self *)v12);
        gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v12);
        *(uint8_t *)(v9 + 36) = a4;
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_7FB980  (binary VA: 0x7fb980)
// Original: sub_7FB980
// ----------------------------------------------------------------------------
void sub_7FB980(uint32_t *a1, int a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  int v6;
  int v7;
  gameswf::CharacterHandle::Self *v8;
  int v9[4];
  int v10[2];
  alignas(4) uint8_t v11[36];
  alignas(4) uint8_t v12[36];
  alignas(4) uint8_t v13[64];

  v2 = (uint32_t *)a1[102];
  if ( v2 != nullptr )
  {
    v3 = a1 + 101;
    v4 = (uint32_t *)a1[102];
    v5 = a1 + 101;
    do
    {
      while ( (int32_t)v4[4] >= a2 )
      {
        v5 = v4;
        v4 = (uint32_t *)v4[2];
        if ( v4 == nullptr )
          goto LABEL_6;
      }
      v4 = (uint32_t *)v4[3];
    }
    while ( v4 != nullptr );
LABEL_6:
    if ( v3 != v5 && (int32_t)v5[4] <= a2 )
    {
      v6 = (int)(uintptr_t)(a1 + 101);
      do
      {
        while ( (int32_t)v2[4] >= a2 )
        {
          v6 = (int)(uintptr_t)(v2);
          v2 = (uint32_t *)v2[2];
          if ( v2 == nullptr )
            goto LABEL_12;
        }
        v2 = (uint32_t *)v2[3];
      }
      while ( v2 != nullptr );
LABEL_12:
      if ( v3 == (uint32_t *)v6 || (int32_t)*(uint32_t *)(v6 + 16) > a2 )
      {
        v10[0] = a2;
        v10[1] = 0;
        sub_7F9E00(v9, a1 + 100, v6, v10);
        v6 = v9[0];
      }
      v7 = *(uint32_t *)(v6 + 20);
      if ( v7 != 0 && *(uint8_t *)(v7 + 36) != 0 )
      {
        gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v11, nullptr);
        sub_7FB550(a1, a2, (int)(uintptr_t)(v11));
        sub_819790(v12, v11);
        v8 = (gameswf::CharacterHandle::Self *)sub_7FA0A0((int)(uintptr_t)(a1), (gameswf::CharacterHandle::Self *)v12);
        gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v12);
        if ( v8 != nullptr )
          G4_VCALL<void>(v8, 52, a2);
        gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v13, nullptr);
        sub_7FB890(a1, a2, (int)(uintptr_t)(v13), 0);
        gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v13);
        gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v11);
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_7FBB10  (binary VA: 0x7fbb10)
// Original: sub_7FBB10
// ----------------------------------------------------------------------------
void sub_7FBB10(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_7fbb10)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7FBDD0  (binary VA: 0x7fbdd0)
// Original: sub_7FBDD0
// ----------------------------------------------------------------------------
int * sub_7FBDD0(int *a1, int a2, int a3, int a4, int a5)
{
  int v8;
  int v9;
  int v10;

  LOBYTE(v9) = 1;
  v10 = a2 + 4;
  if ( a3 == 0 && a4 != a2 + 4 && (int)g4_std::string::compare_str(a5, a4 + 16) >= 0 )
  {
    LOBYTE(v9) = 0;
    if ( (int)g4_std::string::compare_str(a4 + 16, a5) >= 0 )
      v9 = g4_std::string::compare_str(a5 + 4, a4 + 20) >> 31;
  }
  v8 = opNew(0x3Cu);
  if ( v8 != -16 )
  {
    g4_std::string::construct_copy(v8 + 16, a5);
    g4_std::string::construct_copy(v8 + 20, a5 + 4);
    sub_819790(v8 + 24, a5 + 8);
  }
  sub_1904970(v9, v8, a4, v10);
  ++*(uint32_t *)(a2 + 20);
  *a1 = v8;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7FBF20  (binary VA: 0x7fbf20)
// Original: sub_7FBF20
// ----------------------------------------------------------------------------
int sub_7FBF20(int a1, int a2, int a3)
{
  int v3;
  int v4;
  char v5;
  int v6;
  int v8;
  int v9;
  int v12[8];

  v3 = *(uint32_t *)(a2 + 8);
  if ( v3 == 0 )
  {
    v3 = a2 + 4;
    goto LABEL_14;
  }
  while ( 1 )
  {
    v6 = v3 + 16;
    if ( (int)g4_std::string::compare_str(a3, v3 + 16) < 0
      || (int)g4_std::string::compare_str(v3 + 16, a3) >= 0 && (int)g4_std::string::compare_str(a3 + 4, v3 + 20) < 0 )
    {
      break;
    }
    v4 = *(uint32_t *)(v3 + 12);
    v5 = 0;
    if ( v4 == 0 )
      goto LABEL_9;
LABEL_6:
    v3 = v4;
  }
  v4 = *(uint32_t *)(v3 + 8);
  v5 = 1;
  if ( v4 != 0 )
    goto LABEL_6;
LABEL_9:
  v9 = v3;
  if ( v5 == 0 )
  {
    if ( (int)g4_std::string::compare_str(v3 + 16, a3) >= 0 )
    {
LABEL_11:
      if ( (int)g4_std::string::compare_str(a3, v6) < 0 || (int)g4_std::string::compare_str(v3 + 20, a3 + 4) >= 0 )
      {
        *(uint32_t *)a1 = v3;
        *(uint8_t *)(a1 + 4) = 0;
        return a1;
      }
    }
LABEL_16:
    sub_7FBDD0(v12, a2, 0, v9, a3);
    goto LABEL_17;
  }
LABEL_14:
  if ( *(uint32_t *)(a2 + 12) != v3 )
  {
    v8 = sub_19048F0(v3);
    v6 = v8 + 16;
    v9 = v3;
    v3 = v8;
    if ( (int)g4_std::string::compare_str(v8 + 16, a3) >= 0 )
      goto LABEL_11;
    goto LABEL_16;
  }
  sub_7FBDD0(v12, a2, 0, v3, a3);
LABEL_17:
  *(uint32_t *)a1 = v12[0];
  *(uint8_t *)(a1 + 4) = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7FC080  (binary VA: 0x7fc080)
// Original: sub_7FC080
// ----------------------------------------------------------------------------
int sub_7FC080(uint32_t *a1, int a2)
{
  int v3;
  int v4;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  union { gameswf::CharacterHandle::Self *v12; gameswf::CharacterHandle::Self *v13; };
  gameswf::CharacterHandle::Self *v14;
  int v16;
  alignas(16) int v17[3];
  int v18;
  alignas(16) uint8_t v19[36];
  union {
    alignas(4) uint8_t _g4_raw[72];
    char _m0[4];
    struct { uint8_t _p[4]; char _m[4]; } _s1;
    struct { uint8_t _p[8]; uint8_t _m[64]; } _s2;
  } _g4_u0;
  char (&v20)[4] = _g4_u0._m0;
  char (&v21)[4] = _g4_u0._s1._m;
  uint8_t (&v22)[64] = _g4_u0._s2._m;

  v3 = a1[2];
  if ( v3 != 0 )
  {
    v14 = (gameswf::CharacterHandle::Self *)(a1 + 1);
    v11 = (int)(uintptr_t)(a1 + 1);
    v12 = (gameswf::CharacterHandle::Self *)(a2 + 4);
    do
    {
      while ( (int)g4_std::string::compare_str(v3 + 16, a2) >= 0
           && ((int)g4_std::string::compare_str(a2, v3 + 16) < 0 || (int)g4_std::string::compare_str(v3 + 20, v12) >= 0) )
      {
        v11 = v3;
        v3 = *(uint32_t *)(v3 + 8);
        if ( v3 == 0 )
          goto LABEL_8;
      }
      v3 = *(uint32_t *)(v3 + 12);
    }
    while ( v3 != 0 );
LABEL_8:
    if ( v14 != (gameswf::CharacterHandle::Self *)v11 )
    {
      v4 = v11 + 16;
      if ( (int)g4_std::string::compare_str(a2, v11 + 16) < 0 )
      {
        v13 = (gameswf::CharacterHandle::Self *)(a2 + 4);
      }
      else
      {
        if ( (int)g4_std::string::compare_str(v4, a2) < 0 )
          return v11 + 24;
        v13 = (gameswf::CharacterHandle::Self *)(a2 + 4);
        if ( (int)g4_std::string::compare_str(a2 + 4, v11 + 20) >= 0 )
          return v11 + 24;
      }
      gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v19, nullptr);
      g4_std::string::construct_copy(v20, a2);
      g4_std::string::construct_copy(v21, v13);
      sub_819790(v22, v19);
      if ( (int)g4_std::string::compare_str(v20, v4) >= 0 )
      {
        if ( (int)g4_std::string::compare_str(v4, v20) < 0 )
        {
LABEL_29:
          if ( v11 != a1[4] )
          {
            v8 = sub_19048E0(v11);
            v10 = v8 + 16;
            v9 = v8;
            if ( (int)g4_std::string::compare_str(v20, v8 + 16) < 0
              || (int)g4_std::string::compare_str(v10, v20) >= 0 && (int)g4_std::string::compare_str(v21, v9 + 20) < 0 )
            {
              if ( *(uint32_t *)(v11 + 12) != 0 )
              {
                sub_7FBDD0(&v18, (int)(uintptr_t)(a1), v9, v9, (int)(uintptr_t)(v20));
                goto LABEL_35;
              }
LABEL_28:
              sub_7FBDD0(&v18, (int)(uintptr_t)(a1), 0, v11, (int)(uintptr_t)(v20));
LABEL_35:
              v11 = v18;
              goto LABEL_18;
            }
LABEL_23:
            sub_7FBF20((int)(uintptr_t)(v17), (int)(uintptr_t)(a1), (int)(uintptr_t)(v20));
            v11 = v17[0];
            goto LABEL_18;
          }
          sub_7FBDD0(&v18, (int)(uintptr_t)(a1), 0, v11, (int)(uintptr_t)(v20));
LABEL_41:
          v11 = v18;
          goto LABEL_18;
        }
        if ( (int)g4_std::string::compare_str(v21, v11 + 20) >= 0 )
        {
          if ( (int)g4_std::string::compare_str(v11 + 20, v21) >= 0 )
          {
LABEL_18:
            gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v22);
            g4_std::string::Destroy(v21);
            g4_std::string::Destroy(v20);
            gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v19);
            return v11 + 24;
          }
          goto LABEL_29;
        }
      }
      if ( v11 != a1[3] )
      {
        v6 = sub_1904940(v11);
        v7 = v6 + 16;
        v16 = v6;
        if ( (int)g4_std::string::compare_str(v6 + 16, v20) < 0 || (int)g4_std::string::compare_str(v20, v7) >= 0 && (int)g4_std::string::compare_str(v16 + 20, v21) < 0 )
        {
          if ( *(uint32_t *)(v16 + 12) != 0 )
            sub_7FBDD0(&v18, (int)(uintptr_t)(a1), v11, v11, (int)(uintptr_t)(v20));
          else
            sub_7FBDD0(&v18, (int)(uintptr_t)(a1), 0, v16, (int)(uintptr_t)(v20));
          goto LABEL_35;
        }
        goto LABEL_23;
      }
      sub_7FBDD0(&v18, (int)(uintptr_t)(a1), v11, v11, (int)(uintptr_t)(v20));
      goto LABEL_41;
    }
  }
  gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v19, nullptr);
  g4_std::string::construct_copy(v20, a2);
  g4_std::string::construct_copy(v21, a2 + 4);
  sub_819790(v22, v19);
  if ( a1[5] != 0 )
  {
    v11 = a1[4];
    if ( (int)g4_std::string::compare_str(v11 + 16, v20) < 0
      || (int)g4_std::string::compare_str(v20, v11 + 16) >= 0 && (int)g4_std::string::compare_str(v11 + 20, v21) < 0 )
    {
      goto LABEL_28;
    }
  }
  goto LABEL_23;
}

// ----------------------------------------------------------------------------
// Function: sub_7FC490  (binary VA: 0x7fc490)
// Original: sub_7FC490
// ----------------------------------------------------------------------------
void sub_7FC490(void *a1_ptr, char *a2, char *a3)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int v3;
  int v4;
  int v5;
  alignas(16) int v6;
  union {
    alignas(4) uint8_t _g4_raw[8];
    uint8_t _m0[4];
    struct { uint8_t _p[4]; uint8_t _m[4]; } _s1;
  } _g4_u0;
  uint8_t (&v7)[4] = _g4_u0._m0;
  uint8_t (&v8)[4] = _g4_u0._s1._m;
  int v9[9];
  alignas(16) uint8_t v10[36];
  alignas(4) uint8_t v11[36];
  alignas(8) uint8_t v12[36];
  alignas(4) uint8_t v13[48];

  gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v10, nullptr);
  gameswf::RenderFX::find((gameswf::CharacterHandle::Self *)v9, (gameswf::Root::Self **)(uintptr_t)((uintptr_t)a1 + 4), (char *)(uintptr_t)a2, (gameswf::CharacterHandle::Self *)v10);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v10);
  if ( a3 != nullptr && *a3 != 0 )
  {
    sub_819790(v11, v9);
    gameswf::RenderFX::find((gameswf::CharacterHandle::Self *)v12, (gameswf::Root::Self **)(uintptr_t)((uintptr_t)a1 + 4), (char *)(uintptr_t)a3, (gameswf::CharacterHandle::Self *)v11);
    gameswf::CharacterHandle::opAssign((int)(uintptr_t)(v9), (gameswf::CharacterHandle::Self *)v12);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v12);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v11);
  }
  if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v9) != 0 )
  {
    sub_819790(v13, v9);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v6), a3, (int)(uintptr_t)(&v4) + 1);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v5), a2, (int)(uintptr_t)(&v4));
    g4_std::string::construct_copy(v7, &v5);
    g4_std::string::construct_copy(v8, &v6);
    v3 = sub_7FC080((uint32_t *)(a1 + 424), (int)(uintptr_t)(v7));
    gameswf::CharacterHandle::opAssign(v3, (gameswf::CharacterHandle::Self *)v13);
    g4_std::string::Destroy(v8);
    g4_std::string::Destroy(v7);
    g4_std::string::Destroy(&v5);
    g4_std::string::Destroy(&v6);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v13);
    gameswf::CharacterHandle::setVisible((gameswf::CharacterHandle::Self *)v9, false);
  }
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v9);
}



// ============================================================================
// ----------------------------------------------------------------------------
// Function: sub_802000  (binary VA: 0x802000)
// Original: sub_802000
// ----------------------------------------------------------------------------
int sub_802000()
{
  char *v0;
  uint32_t *v1;

  v0 = *(char **)(dword_20D92F0 + 152);
  if ( byte_20D2D50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
  {
    sub_7D7730(&unk_20D2D60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
    __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D2D64 == 0 )
    v1 = (uint32_t *)(&unk_20D2D60);
  sub_7A08C0(v1, v0, 1, -1, -1, -1);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_8020E0  (binary VA: 0x8020e0)
// Original: sub_8020E0
// ----------------------------------------------------------------------------
int sub_8020E0(uint32_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_8020e0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_802230  (binary VA: 0x802230)
// Original: sub_802230
// ----------------------------------------------------------------------------
void sub_802230(uint32_t *a1, int a2, int a3)
{
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  int v7;
  int v8;
  int v9;
  int v10[2];
  alignas(4) uint8_t v11[64];

  v3 = (uint32_t *)a1[102];
  if ( v3 != nullptr )
  {
    v4 = a1 + 101;
    v5 = (uint32_t *)a1[102];
    v6 = a1 + 101;
    do
    {
      while ( (int32_t)v5[4] >= a2 )
      {
        v6 = v5;
        v5 = (uint32_t *)v5[2];
        if ( v5 == nullptr )
          goto LABEL_6;
      }
      v5 = (uint32_t *)v5[3];
    }
    while ( v5 != nullptr );
LABEL_6:
    if ( v4 != v6 && (int32_t)v6[4] <= a2 )
    {
      v7 = (int)(uintptr_t)(a1 + 101);
      do
      {
        while ( (int32_t)v3[4] >= a2 )
        {
          v7 = (int)(uintptr_t)(v3);
          v3 = (uint32_t *)v3[2];
          if ( v3 == nullptr )
            goto LABEL_12;
        }
        v3 = (uint32_t *)v3[3];
      }
      while ( v3 != nullptr );
LABEL_12:
      if ( v4 == (uint32_t *)v7 || (int32_t)*(uint32_t *)(v7 + 16) > a2 )
      {
        v10[0] = a2;
        v10[1] = 0;
        sub_7F9E00(&v9, a1 + 100, v7, v10);
        v7 = v9;
      }
      v8 = *(uint32_t *)(v7 + 20);
      if ( v8 != 0 )
      {
        sub_819790(v11, v8);
        gameswf::CharacterHandle::opAssign(a3, (gameswf::CharacterHandle::Self *)v11);
        gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v11);
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_802320  (binary VA: 0x802320)
// Original: sub_802320
// ----------------------------------------------------------------------------
int sub_802320(int a1, int a2, int a3, uint8_t a4)
{
  int result;
  uint32_t *v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10[2];
  alignas(4) uint8_t v11[64];

  result = a4;
  v5 = *(uint32_t **)(a1 + 408);
  if ( v5 != nullptr )
  {
    v6 = a1 + 404;
    result = *(uint32_t *)(a1 + 408);
    v7 = a1 + 404;
    do
    {
      while ( (int32_t)*(uint32_t *)(result + 16) >= a2 )
      {
        v7 = result;
        result = *(uint32_t *)(result + 8);
        if ( result == 0 )
          goto LABEL_6;
      }
      result = *(uint32_t *)(result + 12);
    }
    while ( result != 0 );
LABEL_6:
    if ( v6 != v7 && (int32_t)*(uint32_t *)(v7 + 16) <= a2 )
    {
      result = a1 + 404;
      do
      {
        while ( (int32_t)v5[4] >= a2 )
        {
          result = (int)(uintptr_t)(v5);
          v5 = (uint32_t *)v5[2];
          if ( v5 == nullptr )
            goto LABEL_12;
        }
        v5 = (uint32_t *)v5[3];
      }
      while ( v5 != nullptr );
LABEL_12:
      if ( v6 == result || (int32_t)*(uint32_t *)(result + 16) > a2 )
      {
        v10[0] = a2;
        v10[1] = 0;
        sub_7F9E00(&v9, (uint32_t *)(a1 + 400), result, v10);
        result = v9;
      }
      v8 = *(uint32_t *)(result + 20);
      if ( v8 != 0 )
      {
        sub_819790(v11, a3);
        gameswf::CharacterHandle::opAssign(v8, (gameswf::CharacterHandle::Self *)v11);
        gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v11);
        result = a4;
        *(uint8_t *)(v8 + 36) = a4;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_802420  (binary VA: 0x802420)
// Original: sub_802420
// ----------------------------------------------------------------------------
uint32_t * sub_802420(uint32_t *a1, int a2)
{
  uint32_t *result;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  int v6;
  int v7;
  int v8[3];
  alignas(8) int v9[5];

  result = nullptr;
  v3 = (uint32_t *)a1[102];
  if ( v3 != nullptr )
  {
    v4 = a1 + 101;
    result = (uint32_t *)a1[102];
    v5 = a1 + 101;
    do
    {
      while ( (int32_t)result[4] >= a2 )
      {
        v5 = result;
        result = (uint32_t *)result[2];
        if ( result == nullptr )
          goto LABEL_6;
      }
      result = (uint32_t *)result[3];
    }
    while ( result != nullptr );
LABEL_6:
    if ( v4 == v5 )
    {
      return nullptr;
    }
    else if ( (int32_t)v5[4] <= a2 )
    {
      v6 = (int)(uintptr_t)(a1 + 101);
      do
      {
        while ( (int32_t)v3[4] >= a2 )
        {
          v6 = (int)(uintptr_t)(v3);
          v3 = (uint32_t *)v3[2];
          if ( v3 == nullptr )
            goto LABEL_12;
        }
        v3 = (uint32_t *)v3[3];
      }
      while ( v3 != nullptr );
LABEL_12:
      if ( v4 == (uint32_t *)v6 || (int32_t)*(uint32_t *)(v6 + 16) > a2 )
      {
        v9[0] = a2;
        v9[1] = 0;
        sub_7F9E00(v8, a1 + 100, v6, v9);
        v6 = v8[0];
      }
      v7 = *(uint32_t *)(v6 + 20);
      result = nullptr;
      if ( v7 != 0 )
        return (uint32_t *)*(uint8_t *)(v7 + 36);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_8024E0  (binary VA: 0x8024e0)
// Original: sub_8024E0
// ----------------------------------------------------------------------------
int sub_8024E0(int a1)
{
  int v1;
  int v2;

  v1 = *(uint32_t *)(a1 + 412);
  if ( v1 == a1 + 404 )
    return 0;
  while ( 1 )
  {
    v2 = *(uint32_t *)(v1 + 20);
    if ( v2 != 0 && *(uint8_t *)(v2 + 36) != 0 )
      break;
    v1 = sub_1904890(v1);
    if ( v1 == a1 + 404 )
      return 0;
  }
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_802540  (binary VA: 0x802540)
// Original: sub_802540
// ----------------------------------------------------------------------------
int sub_802540(int a1, gameswf::CharacterHandle::Self *a2)
{
  int v2;
  int Name;
  char *v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v10;
  char *v11;
  int v12[4];
  int v13;
  alignas(16) int v14;
  int v15;
  union {
    alignas(8) uint8_t _g4_raw[8];
    uint8_t _m0[4];
    struct { uint8_t _p[4]; int _m; } _s1;
  } _g4_u0;
  uint8_t (&v16)[4] = _g4_u0._m0;
  int &v17 = _g4_u0._s1._m;

  v2 = 0;
  if ( (uint8_t)gameswf::CharacterHandle::isValid(a2) != 0 )
  {
    Name = (int)(uintptr_t)(gameswf::CharacterHandle::getName(a2));
    if ( *(uint8_t *)Name == 0xFF )
      v4 = *(char **)(Name + 12);
    else
      v4 = (char *)(Name + 1);
    v11 = v4;
    v10 = a1 + 380;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v14), v4, (int)(uintptr_t)(&v13));
    v5 = a1 + 380;
    v6 = *(uint32_t *)(a1 + 384);
    if ( v6 != 0 )
    {
      do
      {
        while ( (int)g4_std::string::compare_str(v6 + 16, &v14) >= 0 )
        {
          v5 = v6;
          v6 = *(uint32_t *)(v6 + 8);
          if ( v6 == 0 )
            goto LABEL_9;
        }
        v6 = *(uint32_t *)(v6 + 12);
      }
      while ( v6 != 0 );
LABEL_9:
      if ( v10 == v5 )
      {
        v5 = a1 + 380;
      }
      else if ( (int)g4_std::string::compare_str(&v14, v5 + 16) < 0 )
      {
        v5 = a1 + 380;
      }
    }
    v2 = 0;
    g4_std::string::Destroy(&v14);
    if ( v10 != v5 )
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v15), v11, (int)(uintptr_t)(&v13) + 1);
      v7 = a1 + 380;
      v8 = *(uint32_t *)(a1 + 384);
      if ( v8 == 0 )
        goto LABEL_20;
      do
      {
        while ( (int)g4_std::string::compare_str(v8 + 16, &v15) >= 0 )
        {
          v7 = v8;
          v8 = *(uint32_t *)(v8 + 8);
          if ( v8 == 0 )
            goto LABEL_18;
        }
        v8 = *(uint32_t *)(v8 + 12);
      }
      while ( v8 != 0 );
LABEL_18:
      if ( v10 == v7 || (int)g4_std::string::compare_str(&v15, v7 + 16) < 0 )
      {
LABEL_20:
        g4_std::string::construct_copy(v16, &v15);
        v17 = 0;
        sub_7F98B0(v12, (uint32_t *)(a1 + 376), v7, (int)(uintptr_t)(v16));
        v7 = v12[0];
        g4_std::string::Destroy(v16);
      }
      v2 = *(uint32_t *)(v7 + 20);
      g4_std::string::Destroy(&v15);
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_8026F0  (binary VA: 0x8026f0)
// Original: sub_8026F0
// ----------------------------------------------------------------------------
gameswf::CharacterHandle::Self * sub_8026F0(gameswf::CharacterHandle::Self *a1, int a2, char *a3, char *a4)
{
  char *v4;
  int v5;
  int v6;
  int v8;
  int v9;
  int v10;
  int v11;
  alignas(16) int v12;
  union {
    alignas(4) uint8_t _g4_raw[8];
    uint8_t _m0[4];
    struct { uint8_t _p[4]; uint8_t _m[4]; } _s1;
  } _g4_u0;
  uint8_t (&v13)[4] = _g4_u0._m0;
  uint8_t (&v14)[4] = _g4_u0._s1._m;
  int v15[9];
  alignas(16) uint8_t v16[36];
  alignas(4) uint8_t v17[36];
  alignas(8) uint8_t v18[36];
  alignas(4) uint8_t v19[64];

  if ( a3 != nullptr && *a3 != 0 )
  {
    v4 = (char *)&unk_1B15112;
    if ( a4 != nullptr )
      v4 = a4;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v12), v4, (int)(uintptr_t)(&v10) + 1);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v11), a3, (int)(uintptr_t)(&v10));
    g4_std::string::construct_copy(v13, &v11);
    g4_std::string::construct_copy(v14, &v12);
    g4_std::string::Destroy(&v11);
    g4_std::string::Destroy(&v12);
    v5 = *(uint32_t *)(a2 + 432);
    if ( v5 == 0 )
      goto LABEL_19;
    v9 = a2 + 428;
    do
    {
      while ( (int)g4_std::string::compare_str(v5 + 16, v13) >= 0
           && ((int)g4_std::string::compare_str(v13, v5 + 16) < 0 || (int)g4_std::string::compare_str(v5 + 20, v14) >= 0) )
      {
        v9 = v5;
        v5 = *(uint32_t *)(v5 + 8);
        if ( v5 == 0 )
          goto LABEL_12;
      }
      v5 = *(uint32_t *)(v5 + 12);
    }
    while ( v5 != 0 );
LABEL_12:
    if ( a2 + 428 == v9
      || (int)g4_std::string::compare_str(v13, v9 + 16) < 0
      || (int)g4_std::string::compare_str(v9 + 16, v13) >= 0 && (int)g4_std::string::compare_str(v14, v9 + 20) < 0 )
    {
LABEL_19:
      gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v16, nullptr);
      gameswf::RenderFX::find((gameswf::CharacterHandle::Self *)v15, (gameswf::Root::Self **)(uintptr_t)((uintptr_t)a2 + 4), (char *)(uintptr_t)a3, (gameswf::CharacterHandle::Self *)v16);
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v16);
      if ( a4 != nullptr && *a4 != 0 )
      {
        sub_819790(v17, v15);
        gameswf::RenderFX::find((gameswf::CharacterHandle::Self *)v18, (gameswf::Root::Self **)(uintptr_t)((uintptr_t)a2 + 4), (char *)(uintptr_t)a4, (gameswf::CharacterHandle::Self *)v17);
        gameswf::CharacterHandle::opAssign((int)(uintptr_t)(v15), (gameswf::CharacterHandle::Self *)v18);
        gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v18);
        gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v17);
      }
      if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v15) != 0 )
      {
        sub_819790(v19, v15);
        v8 = sub_7FC080((uint32_t *)(a2 + 424), (int)(uintptr_t)(v13));
        gameswf::CharacterHandle::opAssign(v8, (gameswf::CharacterHandle::Self *)v19);
        gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v19);
        sub_819790(a1, v15);
      }
      else
      {
        gameswf::CharacterHandle::Construct(a1, nullptr);
      }
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v15);
    }
    else
    {
      v6 = sub_7FC080((uint32_t *)(a2 + 424), (int)(uintptr_t)(v13));
      sub_819790(a1, v6);
    }
    g4_std::string::Destroy(v14);
    g4_std::string::Destroy(v13);
  }
  else
  {
    gameswf::CharacterHandle::Construct(a1, nullptr);
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_802A30  (binary VA: 0x802a30)
// Original: sub_802A30
// ----------------------------------------------------------------------------
void sub_802A30(uint32_t *a1, char *a2, void *a3_ptr, char *a4)
{
  int a3 = (int)(uintptr_t)a3_ptr;
  uint32_t *v4;
  bool v5;
  uint32_t *v6;
  int Name;
  char *v8;
  uint32_t *v9;
  uint32_t *v10;
  char *v11;
  char v12_alloc1;
  char v12_alloc2;
  int v13;
  int v14;
  alignas(4) uint8_t v15[64];

  sub_8026F0((gameswf::CharacterHandle::Self *)v15, (int)(uintptr_t)(a1), a2, a4);
  if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v15) != 0 )
  {
    if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v15) != 0 )
      sub_7FB320(a1, (gameswf::CharacterHandle::Self *)v15, 0);
    v11 = a4;
    if ( a4 == nullptr )
    {
      Name = (int)(uintptr_t)(gameswf::CharacterHandle::getName((gameswf::CharacterHandle::Self *)v15));
      if ( *(uint8_t *)Name == 0xFF )
        v8 = *(char **)(Name + 12);
      else
        v8 = (char *)(Name + 1);
      v11 = v8;
    }
    v10 = a1 + 95;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v13), v11, (int)(uintptr_t)(&v12_alloc1));
    v4 = (uint32_t *)a1[96];
    v9 = a1 + 95;
    if ( v4 != nullptr )
    {
      do
      {
        while ( (int)g4_std::string::compare_str(v4 + 4, &v13) >= 0 )
        {
          v9 = v4;
          v4 = (uint32_t *)v4[2];
          if ( v4 == nullptr )
            goto LABEL_11;
        }
        v4 = (uint32_t *)v4[3];
      }
      while ( v4 != nullptr );
LABEL_11:
      if ( v10 == v9 )
      {
        v9 = a1 + 95;
      }
      else
      {
        v5 = (int)g4_std::string::compare_str(&v13, v9 + 4) < 0;
        v6 = a1 + 95;
        if ( !v5 )
          v6 = v9;
        v9 = v6;
      }
    }
    g4_std::string::Destroy(&v13);
    if ( v10 == v9 )
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v14), v11, (int)(uintptr_t)(&v12_alloc2));
      *(uint32_t *)sub_7F9B40(a1 + 94, (int)(uintptr_t)(&v14)) = a3;
      g4_std::string::Destroy(&v14);
    }
  }
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v15);
}

// ----------------------------------------------------------------------------
// Function: sub_802BD0  (binary VA: 0x802bd0)
// Original: sub_802BD0
// ----------------------------------------------------------------------------
void sub_802BD0(void *a1_ptr, char *a2, int a3, int a4, uint32_t *a5, uint32_t *a6, char a7)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  float v7; // xmm0_4
  alignas(8) float v8[6];
  alignas(16) uint8_t v9[36];
  alignas(4) uint8_t v10[36];
  alignas(8) uint8_t v11[36];
  alignas(4) uint8_t v12[48];

  if ( a7 != 0 )
  {
    sub_8026F0((gameswf::CharacterHandle::Self *)v10, a1, a2, nullptr);
    gameswf::CharacterHandle::getParent((gameswf::CharacterHandle::Self *)v9, (gameswf::CharacterHandle::Self *)v10);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v10);
  }
  else
  {
    sub_8026F0((gameswf::CharacterHandle::Self *)v11, a1, a2, nullptr);
    gameswf::CharacterHandle::getParent((gameswf::CharacterHandle::Self *)v12, (gameswf::CharacterHandle::Self *)v11);
    gameswf::CharacterHandle::getParent((gameswf::CharacterHandle::Self *)v9, (gameswf::CharacterHandle::Self *)v12);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v12);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v11);
  }
  if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v9) != 0 )
  {
    gameswf::CharacterHandle::getWorldMatrix((gameswf::CharacterHandle::Self *)v8, (gameswf::CharacterHandle::Self *)v9);
    v7 = (float)((float)(v8[3] * (float)a3) + v8[5]) + (float)(v8[4] * (float)a4);
    *a5 = (int)(float)((float)((float)((float)a3 * v8[0]) + v8[2]) + (float)((float)a4 * v8[1]));
    *a6 = (int)v7;
  }
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v9);
}

// ----------------------------------------------------------------------------
// Function: sub_802D90  (binary VA: 0x802d90)
// Original: sub_802D90
// ----------------------------------------------------------------------------
void sub_802D90(void *a1_ptr, char *a2, int a3, int a4, uint32_t *a5, uint32_t *a6, char a7)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  float v7; // xmm0_4
  alignas(8) float v8[6];
  alignas(16) uint8_t v9[24];
  alignas(8) uint8_t v10[36];
  alignas(4) uint8_t v11[48];

  if ( a7 != 0 )
  {
    sub_8026F0((gameswf::CharacterHandle::Self *)v11, a1, a2, nullptr);
    gameswf::CharacterHandle::getParent((gameswf::CharacterHandle::Self *)v10, (gameswf::CharacterHandle::Self *)v11);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v11);
  }
  else
  {
    sub_8026F0((gameswf::CharacterHandle::Self *)v10, a1, a2, nullptr);
  }
  if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v10) != 0 )
  {
    memset(v8, 0, sizeof(v8));
    v8[0] = 1.0;
    v8[4] = 1.0;
    gameswf::CharacterHandle::getWorldMatrix((gameswf::CharacterHandle::Self *)v9, (gameswf::CharacterHandle::Self *)v10);
    gameswf::Matrix::setInverse((gameswf::Matrix::Self *)v8, (const gameswf::Matrix::Self *)v9);
    v7 = (float)((float)(v8[3] * (float)a3) + v8[5]) + (float)(v8[4] * (float)a4);
    *a5 = (int)(float)((float)((float)((float)a3 * v8[0]) + v8[2]) + (float)((float)a4 * v8[1]));
    *a6 = (int)v7;
  }
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v10);
}

// ----------------------------------------------------------------------------
// Function: sub_802F20  (binary VA: 0x802f20)
// Original: sub_802F20
// ----------------------------------------------------------------------------
void sub_802F20(void *a1_ptr, float a2, float a3, char *a4, char *a5)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  union { unsigned int v5; unsigned int v6; };
  float v7;
  float v8;
  union {
    alignas(8) uint8_t _g4_raw[12];
    unsigned int _m0;
    struct { uint8_t _p[4]; uint8_t _m[8]; } _s1;
  } _g4_u0;
  unsigned int &v9 = _g4_u0._m0;
  typedef double _g4_ua_v10 __attribute__((aligned(1))); _g4_ua_v10 &v10 = *reinterpret_cast<_g4_ua_v10 *>(_g4_u0._s1._m);
  union {
    alignas(16) uint8_t _g4_raw[16];
    struct { uint8_t _p[4]; unsigned int _m; } _s0;
    struct { uint8_t _p[8]; double _m; } _s1;
  } _g4_u1;
  unsigned int &v11 = _g4_u1._s0._m;
  double &v12 = _g4_u1._s1._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    uint8_t _m0[8];
    struct { uint8_t _p[8]; void *_m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[19]; char _m; } _s3;
  } _g4_u2;
  uint8_t (&v13)[8] = _g4_u2._m0;
  void *&v14 = _g4_u2._s1._m;
  gameswf::Self *&v15 = _g4_u2._s2._m;
  char &v16 = _g4_u2._s3._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    uint8_t _m0[8];
    struct { uint8_t _p[8]; void *_m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[19]; char _m; } _s3;
  } _g4_u3;
  uint8_t (&v17)[8] = _g4_u3._m0;
  void *&v18 = _g4_u3._s1._m;
  gameswf::Self *&v19 = _g4_u3._s2._m;
  char &v20 = _g4_u3._s3._m;
  alignas(4) uint8_t v21[44];
  int *v22;

  v22 = &a1;
  v8 = a2;
  v7 = a3;
  sub_8026F0((gameswf::CharacterHandle::Self *)v21, a1, a4, a5);
  if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v21) != 0 )
  {
    LOWORD(v9) = 2;
    v10 = v8;
    sub_776320((gameswf::String::Self *)v13, (gameswf::Self *)"x");
    gameswf::CharacterHandle::setMember(
      (gameswf::CharacterHandle::Self *)v21,
      (const gameswf::String::Self *)v13,
      (const gameswf::ASValue::Self *)&v9);
    if ( v13[0] == 0xFF && (v16 & 1) != 0 )
      gameswf::free_internal(v15, v14, v5);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v9);
    LOWORD(v11) = 2;
    v12 = v7;
    sub_776320((gameswf::String::Self *)v17, (gameswf::Self *)"y");
    gameswf::CharacterHandle::setMember(
      (gameswf::CharacterHandle::Self *)v21,
      (const gameswf::String::Self *)v17,
      (const gameswf::ASValue::Self *)&v11);
    if ( v17[0] == 0xFF && (v20 & 1) != 0 )
      gameswf::free_internal(v19, v18, v6);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v11);
  }
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v21);
}

// ----------------------------------------------------------------------------
// Function: sub_8030C0  (binary VA: 0x8030c0)
// Original: sub_8030C0
// ----------------------------------------------------------------------------
void sub_8030C0(void *a1_ptr, char *a2, float a3, char *a4)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  uint8_t v4[48];

  sub_8026F0((gameswf::CharacterHandle::Self *)v4, a1, a2, a4);
  if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v4) != 0 && a3 >= 0.0 )
    gameswf::CharacterHandle::setAlpha((gameswf::CharacterHandle::Self *)v4, COERCE_INT((float)(a3)));
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v4);
}

// ----------------------------------------------------------------------------
// Function: sub_803140  (binary VA: 0x803140)
// Original: sub_803140
// ----------------------------------------------------------------------------
void sub_803140(void *a1_ptr, char *a2, char a3, uint32_t *a4, char *a5)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  uint32_t *v5;
  char v6;
  uint32_t v7[7];
  alignas(4) uint8_t v8[44];

  v5 = a4;
  v6 = a3;
  sub_8026F0((gameswf::CharacterHandle::Self *)v8, a1, a2, a5);
  if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v8) != 0 )
  {
    if ( v6 != 0 )
      gameswf::CharacterHandle::getWorldBound((gameswf::CharacterHandle::Self *)v8, (gameswf::Rect::Self *)v7);
    else
      gameswf::CharacterHandle::getBound((gameswf::CharacterHandle::Self *)v8, (gameswf::Rect::Self *)v7);
    *v5 = v7[0];
    v5[1] = v7[2];
    v5[2] = v7[1];
    v5[3] = v7[3];
  }
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v8);
}

// ----------------------------------------------------------------------------
// Function: sub_803200  (binary VA: 0x803200)
// Original: sub_803200
// ----------------------------------------------------------------------------
int sub_803200(long double a1, void *a2_ptr, gameswf::Self *a3, char *a4, char *a5, char a6)
{
  int a2 = (int)(uintptr_t)a2_ptr;
  gameswf::Self *v6;
  int v7;
  char v9;
  alignas(8) uint8_t v10[12];
  alignas(8) uint8_t v11[12];
  unsigned int v12[5];
  unsigned int v14[5];
  alignas(4) uint8_t v16[36];
  alignas(4) uint8_t v17[44];

  v6 = a3;
  v9 = a6;
  if ( a3 == nullptr )
    return -1;
  sub_8026F0((gameswf::CharacterHandle::Self *)v16, a2, a4, a5);
  if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v16) != 0 )
  {
    if ( v9 != 0 )
    {
      sub_776320((gameswf::String::Self *)v12, v6);
      gameswf::CharacterHandle::getParent((gameswf::CharacterHandle::Self *)v17, (gameswf::CharacterHandle::Self *)v16);
      gameswf::CharacterHandle::getMember((gameswf::CharacterHandle::Self *)v10, (const gameswf::String::Self *)v17, (gameswf::String::Self *)v12);
      a1 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)v10);
      v7 = (int)(double)a1;
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v10);
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v17);
      if ( LOBYTE(v12[0]) == 0xFF && (HIBYTE(v12[4]) & 1) != 0 )
        gameswf::free_internal((gameswf::Self *)v12[3], (void *)v12[2], 0);
    }
    else
    {
      sub_776320((gameswf::String::Self *)v14, v6);
      gameswf::CharacterHandle::getMember((gameswf::CharacterHandle::Self *)v11, (const gameswf::String::Self *)v16, (gameswf::String::Self *)v14);
      a1 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)v11);
      v7 = (int)(double)a1;
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v11);
      if ( LOBYTE(v14[0]) == 0xFF && (HIBYTE(v14[4]) & 1) != 0 )
        gameswf::free_internal((gameswf::Self *)v14[3], (void *)v14[2], 0);
    }
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v16);
  }
  else
  {
    v7 = -1;
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v16);
  }
  return v7;
}

// ----------------------------------------------------------------------------
// Function: sub_803420  (binary VA: 0x803420)
// Original: sub_803420
// ----------------------------------------------------------------------------
void sub_803420(void *a1_ptr, gameswf::Self *a2, char *a3, char *a4, char *a5)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  gameswf::Self *v5;
  unsigned int v6;
  char *s;
  alignas(4) uint16_t v8[6];
  union {
    alignas(16) uint8_t _g4_raw[20];
    uint8_t _m0[8];
    struct { uint8_t _p[8]; void *_m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[19]; char _m; } _s3;
  } _g4_u0;
  uint8_t (&v9)[8] = _g4_u0._m0;
  void *&v10 = _g4_u0._s1._m;
  gameswf::Self *&v11 = _g4_u0._s2._m;
  char &v12 = _g4_u0._s3._m;
  alignas(4) uint8_t v13[44];
  int *v14;

  v14 = &a1;
  v5 = a2;
  s = a3;
  if ( a2 != nullptr )
  {
    sub_8026F0((gameswf::CharacterHandle::Self *)v13, a1, a4, a5);
    if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v13) != 0 )
    {
      v8[0] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v8, s);
      sub_776320((gameswf::String::Self *)v9, v5);
      gameswf::CharacterHandle::setMember(
        (gameswf::CharacterHandle::Self *)v13,
        (const gameswf::String::Self *)v9,
        (const gameswf::ASValue::Self *)v8);
      if ( v9[0] == 0xFF && (v12 & 1) != 0 )
        gameswf::free_internal(v11, v10, v6);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v8);
    }
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v13);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_803520  (binary VA: 0x803520)
// Original: sub_803520
// ----------------------------------------------------------------------------
void sub_803520(void *a1_ptr, gameswf::Self *a2, float a3, char *a4, char *a5)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  gameswf::Self *v5;
  unsigned int v6;
  float v7;
  union {
    alignas(16) uint8_t _g4_raw[16];
    struct { uint8_t _p[4]; unsigned int _m; } _s0;
    struct { uint8_t _p[8]; double _m; } _s1;
  } _g4_u0;
  unsigned int &v8 = _g4_u0._s0._m;
  double &v9 = _g4_u0._s1._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    uint8_t _m0[8];
    struct { uint8_t _p[8]; void *_m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[19]; char _m; } _s3;
  } _g4_u1;
  uint8_t (&v10)[8] = _g4_u1._m0;
  void *&v11 = _g4_u1._s1._m;
  gameswf::Self *&v12 = _g4_u1._s2._m;
  char &v13 = _g4_u1._s3._m;
  alignas(4) uint8_t v14[44];
  int *v15;

  v15 = &a1;
  v5 = a2;
  v7 = a3;
  if ( a2 != nullptr )
  {
    sub_8026F0((gameswf::CharacterHandle::Self *)v14, a1, a4, a5);
    if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v14) != 0 )
    {
      v9 = v7;
      LOWORD(v8) = 2;
      sub_776320((gameswf::String::Self *)v10, v5);
      gameswf::CharacterHandle::setMember(
        (gameswf::CharacterHandle::Self *)v14,
        (const gameswf::String::Self *)v10,
        (const gameswf::ASValue::Self *)&v8);
      if ( v10[0] == 0xFF && (v13 & 1) != 0 )
        gameswf::free_internal(v12, v11, v6);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v8);
    }
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v14);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_803620  (binary VA: 0x803620)
// Original: sub_803620
// ----------------------------------------------------------------------------
void sub_803620(void *a1_ptr, char *s, char a3, char *a4, char *a5)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  uint8_t v5[48];

  sub_8026F0((gameswf::CharacterHandle::Self *)v5, a1, a4, a5);
  if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v5) != 0 )
  {
    if ( a3 != 0 )
      gameswf::CharacterHandle::gotoAndPlay((gameswf::CharacterHandle::Self *)v5, s);
    else
      gameswf::CharacterHandle::gotoAndStop((gameswf::CharacterHandle::Self *)v5, s);
  }
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v5);
}

// ----------------------------------------------------------------------------
// Function: sub_8036C0  (binary VA: 0x8036c0)
// Original: sub_8036C0
// ----------------------------------------------------------------------------
void sub_8036C0(int a1, char *a2, gameswf::ASValue::Self *a3, int *a4, char *a5, int a6)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_8036c0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: sub_8038B0  (binary VA: 0x8038b0)
// Original: sub_8038B0
// ----------------------------------------------------------------------------
int sub_8038B0(void *a1_ptr, char *a2, char *a3)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int isVisible;
  uint8_t v5[36];

  isVisible = 0;
  sub_8026F0((gameswf::CharacterHandle::Self *)v5, a1, a2, a3);
  if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v5) != 0 )
    isVisible = gameswf::CharacterHandle::isVisible((gameswf::CharacterHandle::Self *)v5);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v5);
  return isVisible;
}

// ----------------------------------------------------------------------------
// Function: sub_803930  (binary VA: 0x803930)
// Original: sub_803930
// ----------------------------------------------------------------------------
void sub_803930(void *a1_ptr, char *a2, bool a3, char *a4)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  uint8_t v4[36];

  sub_8026F0((gameswf::CharacterHandle::Self *)v4, a1, a2, a4);
  if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v4) != 0 )
    gameswf::CharacterHandle::setVisible((gameswf::CharacterHandle::Self *)v4, a3);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v4);
}

// ----------------------------------------------------------------------------
// Function: sub_8039B0  (binary VA: 0x8039b0)
// Original: sub_8039B0
// ----------------------------------------------------------------------------
int sub_8039B0(void *a1, gameswf::CharacterHandle::Self *a2, char a3, char a4)
{
  int result;
  union {
    unsigned int v5;
    unsigned int v6;
    unsigned int v7;
    unsigned int v8;
    unsigned int v9;
    unsigned int v10;
    unsigned int v11;
  };
  alignas(16) void *v12[8];
  alignas(16) void *v13[8];
  alignas(16) void *v14[8];
  alignas(16) void *v15[8];
  alignas(16) void *v16[8];
  alignas(16) void *v17[8];
  alignas(16) void *v18[8];

  result = gameswf::CharacterHandle::isValid(a2);
  if ( (uint8_t)result != 0 )
  {
    if ( a3 != 0 )
    {
      if ( a4 != 0 )
      {
        sub_776320((gameswf::String::Self *)v15, (gameswf::Self *)"mouseUp");
        gameswf::CharacterHandle::addEventListener(
          a2,
          (const gameswf::String::Self *)v15,
          (void (*)(const gameswf::ASNativeEventState::Self *))sub_7FBB10,
          a1,
          true,
          10);
        if ( LOBYTE(v15[0]) == 0xFF && (HIBYTE(v15[4]) & 1) != 0 )
          gameswf::free_internal((gameswf::Self *)v15[3], v15[2], v10);
      }
      else
      {
        sub_776320((gameswf::String::Self *)v16, (gameswf::Self *)"mouseUp");
        gameswf::CharacterHandle::addEventListener(
          a2,
          (const gameswf::String::Self *)v16,
          (void (*)(const gameswf::ASNativeEventState::Self *))sub_7FBB10,
          a1,
          false,
          0);
        if ( LOBYTE(v16[0]) == 0xFF && (HIBYTE(v16[4]) & 1) != 0 )
          gameswf::free_internal((gameswf::Self *)v16[3], v16[2], v7);
        sub_776320((gameswf::String::Self *)v17, (gameswf::Self *)"mouseDown");
        gameswf::CharacterHandle::addEventListener(
          a2,
          (const gameswf::String::Self *)v17,
          (void (*)(const gameswf::ASNativeEventState::Self *))sub_8096B0,
          a1,
          false,
          0);
        if ( LOBYTE(v17[0]) == 0xFF && (HIBYTE(v17[4]) & 1) != 0 )
          gameswf::free_internal((gameswf::Self *)v17[3], v17[2], v8);
      }
      sub_776320((gameswf::String::Self *)v18, (gameswf::Self *)"mouseMove");
      result = gameswf::CharacterHandle::addEventListener(
                 a2,
                 (const gameswf::String::Self *)v18,
                 (void (*)(const gameswf::ASNativeEventState::Self *))sub_7FB630,
                 a1,
                 false,
                 0);
      if ( LOBYTE(v18[0]) == 0xFF && (HIBYTE(v18[4]) & 1) != 0 )
        return gameswf::free_internal((gameswf::Self *)v18[3], v18[2], v9);
    }
    else
    {
      if ( a4 == 0 )
      {
        sub_776320((gameswf::String::Self *)v12, (gameswf::Self *)"mouseDown");
        gameswf::CharacterHandle::removeEventListener(
          a2,
          (const gameswf::String::Self *)v12,
          (void (*)(const gameswf::ASNativeEventState::Self *))sub_8096B0,
          false);
        if ( LOBYTE(v12[0]) == 0xFF && (HIBYTE(v12[4]) & 1) != 0 )
          gameswf::free_internal((gameswf::Self *)v12[3], v12[2], v11);
      }
      sub_776320((gameswf::String::Self *)v13, (gameswf::Self *)"mouseUp");
      gameswf::CharacterHandle::removeEventListener(
        a2,
        (const gameswf::String::Self *)v13,
        (void (*)(const gameswf::ASNativeEventState::Self *))sub_7FBB10,
        false);
      if ( LOBYTE(v13[0]) == 0xFF && (HIBYTE(v13[4]) & 1) != 0 )
        gameswf::free_internal((gameswf::Self *)v13[3], v13[2], v5);
      sub_776320((gameswf::String::Self *)v14, (gameswf::Self *)"mouseMove");
      result = gameswf::CharacterHandle::removeEventListener(
                 a2,
                 (const gameswf::String::Self *)v14,
                 (void (*)(const gameswf::ASNativeEventState::Self *))sub_7FB630,
                 false);
      if ( LOBYTE(v14[0]) == 0xFF && (HIBYTE(v14[4]) & 1) != 0 )
        return gameswf::free_internal((gameswf::Self *)v14[3], v14[2], v6);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_804120  (binary VA: 0x804120)
// Original: sub_804120
// ----------------------------------------------------------------------------
int sub_804120(void *a1, gameswf::CharacterHandle::Self *a2, gameswf::Self *a3, void (*a4)(const gameswf::ASNativeEventState::Self *), char a5, int a6)
{
  int result;
  unsigned int v7;
  alignas(16) void *v8[8];

  result = gameswf::CharacterHandle::isValid(a2);
  if ( (uint8_t)result != 0 )
  {
    sub_776320((gameswf::String::Self *)v8, a3);
    result = gameswf::CharacterHandle::addEventListener(a2, (const gameswf::String::Self *)v8, a4, a1, a5, a6);
    if ( LOBYTE(v8[0]) == 0xFF && (HIBYTE(v8[4]) & 1) != 0 )
      return gameswf::free_internal((gameswf::Self *)v8[3], v8[2], v7);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_808700  (binary VA: 0x808700)
// Original: sub_808700
// ----------------------------------------------------------------------------
float * sub_808700(float *a1, float *a2, char a3)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_808700)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_8093E0  (binary VA: 0x8093e0)
// Original: sub_8093E0
// ----------------------------------------------------------------------------
void sub_8093E0(char *a1, gameswf::CharacterHandle::Self *a2, int a3, int a4, int a5, char a6, int a7)
{
  uint32_t *v7;
  unsigned int v8;
  alignas(16) void *v9[7];
  alignas(4) uint8_t v10[36];

  if ( (uint8_t)gameswf::CharacterHandle::isValid(a2) != 0 )
  {
    v7 = (uint32_t *)g4_std::map_string_bool_SwfHud_void_08c4c9::opIndex(
                     a1 + 448,
                     a3);
    *v7 = a4;
    v7[1] = a5;
    sub_819790(v10, a2);
    if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v10) != 0 )
    {
      sub_776320((gameswf::String::Self *)v9, (gameswf::Self *)"mouseDown");
      gameswf::CharacterHandle::addEventListener(
        (gameswf::CharacterHandle::Self *)v10,
        (const gameswf::String::Self *)v9,
        (void (*)(const gameswf::ASNativeEventState::Self *))sub_8096B0,
        a1,
        a6,
        a7);
      if ( LOBYTE(v9[0]) == 0xFF && (HIBYTE(v9[4]) & 1) != 0 )
        gameswf::free_internal((gameswf::Self *)v9[3], v9[2], v8);
    }
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v10);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_809500  (binary VA: 0x809500)
// Original: sub_809500
// ----------------------------------------------------------------------------
int sub_809500(int a1, gameswf::CharacterHandle::Self *a2)
{
  int Name;
  char *v3;
  char v4;
  bool v5;
  int v7;
  bool v8;
  int v9;
  int v10;
  int (*v11)(uint32_t);
  uint32_t *v12;
  int v13;
  int v14;
  union { bool v15; bool v16; uint8_t v17; };
  char *v18;
  int v19;
  int v20;
  alignas(8) int v21;
  int v22[8];

  Name = (int)(uintptr_t)(gameswf::CharacterHandle::getName(a2));
  v3 = (char *)(Name + 1);
  if ( *(uint8_t *)Name == 0xFF )
    v3 = *(char **)(Name + 12);
  v4 = 0;
  if ( v3 != nullptr && *v3 != 0 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v20), v3, (int)(uintptr_t)(&v19));
    v13 = *(uint32_t *)(a1 + 456);
    if ( v13 == 0 )
      goto LABEL_20;
    v18 = v3;
    v14 = a1 + 452;
    do
    {
      if ( (int)g4_std::string::compare_str(v13 + 16, &v20) >= 0 )
      {
        v14 = v13;
        v13 = *(uint32_t *)(v13 + 8);
      }
      else
      {
        v13 = *(uint32_t *)(v13 + 12);
      }
    }
    while ( v13 != 0 );
    v7 = v14;
    v8 = a1 + 452 == v14;
    v3 = v18;
    if ( v8 )
    {
LABEL_20:
      v4 = 1;
    }
    else
    {
      v9 = g4_std::string::compare_str(&v20, v7 + 16);
      v4 = 1;
      if ( v9 >= 0 )
      {
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v21), v18, (int)(uintptr_t)(&v19) + 1);
        v15 = *(uint32_t *)g4_std::map_string_bool_SwfHud_void_08c4c9::opIndex(
                           a1 + 448,
                           &v21) != 0;
        g4_std::string::Destroy(&v21);
        v5 = v15;
        goto LABEL_10;
      }
    }
  }
  v5 = false;
  if ( v4 == 0 )
    return 0;
LABEL_10:
  v16 = v5;
  g4_std::string::Destroy(&v20);
  if ( !v16 )
    return 0;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v22), v3, (int)(uintptr_t)(&v19) + 2);
  v10 = (int)(uintptr_t)(g4_std::map_string_bool_SwfHud_void_08c4c9::opIndex(
          a1 + 448,
          v22));
  v11 = *(int (**)(uint32_t))v10;
  v12 = (uint32_t *)(a1 + *(uint32_t *)(v10 + 4));
  if ( (uintptr_t)(v11) < 0x10000u && ((uintptr_t)(v11) & 1) != 0 )
    v11 = *(int (**)(uint32_t))((char *)v11 + *v12 - 1);
  v17 = v11((uint32_t)(uintptr_t)(v12));
  g4_std::string::Destroy(v22);
  return v17;
}

// ----------------------------------------------------------------------------
// Function: sub_8096B0  (binary VA: 0x8096b0)
// Original: sub_8096B0
// ----------------------------------------------------------------------------
void sub_8096B0(int a1)
{
  struct alignas(4) SwfStr {
    uint8_t b[8];
    void *p;
    gameswf::Self *a;
    uint8_t pad[3];
    char flags;
  };
  int v1;
  uint32_t *v2;
  uint8_t *v3;
  int v4;
  gameswf::ASValue::Self *v7;
  int v8;
  alignas(4) uint16_t v9[6];
  alignas(4) uint16_t v10[6];
  SwfStr v11_str;
  SwfStr v15_str;
  alignas(4) uint8_t v19[36];
  int v20[9];
  alignas(4) uint8_t v21[36];
  alignas(4) uint8_t v22[36];
  alignas(4) uint8_t v23[44];

  v1 = a1;
  v2 = *(uint32_t **)(a1 + 44);
  v3 = sub_732CE0();
  v4 = sub_733A80((int)(uintptr_t)v3);
  if ( v2 != nullptr && v4 != 0 && *(uint32_t *)(v4 + 4) == 1 )
  {
    sub_776320((gameswf::String::Self *)&v11_str, (gameswf::Self *)"controllerID");
    v9[0] = 0;
    gameswf::ASValue::getMember((gameswf::ASValue::Self *)(v1 + 28), (const gameswf::String::Self *)&v11_str, (gameswf::ASValue::Self *)v9);
    v8 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)v9);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v9);
    if ( v11_str.b[0] == 0xFF && (v11_str.flags & 1) != 0 )
      gameswf::free_internal(v11_str.a, v11_str.p, 0);
    sub_8026F0((gameswf::CharacterHandle::Self *)v19, (int)(uintptr_t)(v2), "stage", nullptr);
    if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v19) != 0 )
      sub_7FB320(v2, (gameswf::CharacterHandle::Self *)v19, 1);
    gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v20, nullptr);
    sub_776320((gameswf::String::Self *)&v15_str, (gameswf::Self *)"currentTarget");
    v10[0] = 0;
    gameswf::ASValue::getMember((gameswf::ASValue::Self *)(v1 + 28), (const gameswf::String::Self *)&v15_str, (gameswf::ASValue::Self *)v10);
    gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v21, (const gameswf::ASValue::Self *)v10);
    gameswf::CharacterHandle::opAssign((int)(uintptr_t)(v20), (gameswf::CharacterHandle::Self *)v21);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v21);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v10);
    if ( v15_str.b[0] == 0xFF && (v15_str.flags & 1) != 0 )
      gameswf::free_internal(v15_str.a, v15_str.p, 0);
    sub_819790(v22, v20);
    sub_7FB890(v2, v8, (int)(uintptr_t)(v22), 1);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v22);
    sub_819790(v23, v20);
    v7 = (gameswf::ASValue::Self *)sub_7FA0A0((int)(uintptr_t)(v2), (gameswf::CharacterHandle::Self *)v23);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v23);
    if ( v7 != nullptr )
    {
      if ( G4_VCALL<uint8_t>(v7, 32) != 0 )
        G4_VCALL<void>(v7, 20);
    }
    else if ( (uint8_t)sub_809500((int)(uintptr_t)(v2), (gameswf::CharacterHandle::Self *)v20) == 0 )
    {
      goto LABEL_13;
    }
    gameswf::ASNativeEventState::stopImmediatePropagation((gameswf::ASNativeEventState::Self *)v1);
LABEL_13:
    sub_7FB630(v1);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v20);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v19);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_80AAD0  (binary VA: 0x80aad0)
// Original: sub_80AAD0
// ----------------------------------------------------------------------------
uint32_t * sub_80AAD0(uint32_t *a1, int a2, float *a3, int *a4, char a5)
{
  int *v5;
  int v6;
  float v8; // xmm0_4
  uint32_t *v9;
  int v10;
  int v11;
  float *v12;
  float v13; // xmm4_4
  float v14; // xmm0_4
  float v15; // xmm3_4
  int v16;
  float *v17;
  int *v18;
  float *v19;
  float v20; // xmm0_4
  float v21; // xmm1_4
  int v22;
  int v23;
  int *v24;
  float v25; // xmm2_4
  float v26; // xmm2_4
  float *v27;
  float *v28;
  float *v29;
  int v30;
  int *v31;
  int *v32;
  int *v33;
  int v34;
  int v35;
  int v36;
  int v37;
  float v38;
  float v39;
  float v40;
  float v41;
  float v42;
  float v43;
  float v44;
  float v45;
  float v46;
  float v47;
  float v48;
  float v49;
  float v50[3];
  float v53[16];
  alignas(4) uint8_t v54[64];
  float v55[16];
  float v56[16];
  alignas(4) uint8_t v57[76];

  v5 = a4;
  v6 = *(uint32_t *)(a2 + 480);
  if ( a4 == nullptr || v6 == 0 )
  {
    *a1 = -1000;
    a1[1] = -1000;
    return a1;
  }
  v8 = 0.0;
  v9 = **(uint32_t ***)(v6 + 300);
  v37 = v9[8];
  v36 = v9[6];
  v35 = v9[7];
  v34 = v9[5];
  memset(v53, 0, sizeof(v53));
  v53[0] = 1.0;
  v53[5] = 1.0;
  v53[10] = 1.0;
  v53[15] = 1.0;
  v50[0] = *a3;
  v50[1] = a3[1];
  v50[2] = a3[2];
  if ( a5 != 0 )
  {
    v16 = *a4;
    if ( (*((uint8_t *)a4 + 245) & 8) != 0 )
    {
      v28 = (float *)(*(int (**)(int *))(v16 + 64))(a4);
      v18 = a4;
      v47 = (float)(v28[3] + *v28) * 0.5;
      v43 = (float)(v28[4] + v28[1]) * 0.5;
      v45 = 0.5 * (float)(v28[5] + v28[2]);
    }
    else
    {
      v17 = (float *)(*(int (**)(int *))(v16 + 72))(a4);
      v18 = a4;
      v45 = v17[14];
      v43 = v17[13];
      v47 = v17[12];
    }
    v41 = *a3 - v47;
    v39 = a3[1] - v43;
    v32 = v18;
    v49 = a3[2] - v45;
    v19 = (float *)G4_VCALL<int>(v18, 356);
    v20 = (float)(v39 * v19[12]) + (float)(v41 * v19[11]);
    v21 = v49 * v19[13];
    v22 = *v32;
    if ( (float)(v20 + v21) <= 0.0 )
    {
      v29 = (float *)(*(int (**)(int *))(v22 + 356))(v32);
      v5 = v32;
      if ( (float)((float)((float)(v39 * v29[16]) + (float)(v41 * v29[15])) + (float)(v49 * v29[17])) <= 0.0 )
      {
        v8 = 0.0;
        goto LABEL_6;
      }
      v30 = G4_VCALL<int>(v32, 356);
      v25 = -*(float *)(v30 + 64);
      v50[1] = *(float *)(v30 + 60);
      v24 = v32;
    }
    else
    {
      v23 = (*(int (**)(int *))(v22 + 356))(v32);
      v24 = v32;
      v25 = *(float *)(v23 + 48);
      v50[1] = -*(float *)(v23 + 44);
    }
    v33 = v24;
    v50[2] = 0.0;
    v50[0] = v25;
    sub_5ED3D0(v50);
    v26 = fsqrt((float)(v39 * v39) + (float)(v41 * v41));
    v50[1] = (float)(v50[1] * v26) + v43;
    v50[0] = (float)(v26 * v50[0]) + v47;
    v50[2] = v49 + v45;
    v27 = (float *)sub_5F2A60();
    v5 = v33;
    v8 = -v27[83];
  }
LABEL_6:
  v31 = v5;
  v10 = G4_VCALL<int>(v5, 292);
  sub_81A520(v54, v10, 1);
  v53[13] = 0.0;
  v53[14] = 0.0;
  v48 = v50[0];
  v11 = *v31;
  v40 = v50[1];
  v38 = v50[2];
  v53[12] = v8;
  v12 = (float *)(*(int (**)(int *))(v11 + 288))(v31);
  sub_7F4ED0(v56, v53, v12);
  std::memcpy(v55, v56, sizeof(v55));
  std::memcpy(v57, v56, 64);
  sub_819AF0(v55, v57, v54);
  v46 = v55[5];
  v44 = v55[9];
  v42 = v55[13];
  v13 = v55[1];
  v14 = (float)((float)((float)(v48 * v55[3]) + (float)(v40 * v55[7])) + v55[15]) + (float)(v38 * v55[11]);
  if ( v14 < 0.0 )
  {
    if ( a5 != 0 )
    {
      v14 = -v14;
      goto LABEL_7;
    }
    *a1 = -10000;
    a1[1] = -10000;
    return a1;
  }
LABEL_7:
  v15 = 1.0;
  if ( v14 != 0.0 )
    v15 = 1.0 / v14;
  *a1 = (int)(float)((float)((float)((float)(int)(float)((float)(v35 - v34) * 0.5)
                                   * (float)((float)((float)((float)(v55[0] * v48) + (float)(v55[4] * v40)) + v55[12])
                                           + (float)(v55[8] * v38)))
                           * v15)
                   + 0.5)
      + (int)(float)((float)(v35 - v34) * 0.5);
  a1[1] = (int)(float)((float)(v37 - v36) * 0.5)
        - (int)(float)((float)((float)((float)(int)(float)((float)(v37 - v36) * 0.5)
                                     * (float)((float)((float)((float)(v13 * v48) + (float)(v46 * v40)) + v42)
                                             + (float)(v44 * v38)))
                             * v15)
                     + 0.5);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_80B250  (binary VA: 0x80b250)
// Original: sub_80B250
// ----------------------------------------------------------------------------
int sub_80B250(float *a1, int a2, int a3, char a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_80b250)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: sub_813200  (binary VA: 0x813200)
// Original: sub_813200
// ----------------------------------------------------------------------------
int sub_813200(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_813200)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_8132A0  (binary VA: 0x8132a0)
// Original: sub_8132A0
// ----------------------------------------------------------------------------
int sub_8132A0(int a1)
{
  return sub_8132C0(a1 - 344);
}

// ----------------------------------------------------------------------------
// Function: sub_8132B0  (binary VA: 0x8132b0)
// Original: sub_8132B0
// ----------------------------------------------------------------------------
int sub_8132B0(int a1)
{
  return sub_8132C0(a1 - 4);
}



// ============================================================================
// Address:   0x8132c0 (size: 501 bytes)
// Symbol:    sub_8132C0
// Demangled: Game::SwfHud::~SwfHud() [base]
// ============================================================================
void ( **sub_8132C0(int a1))()
{
  reinterpret_cast<Game::SwfHud *>(static_cast<uintptr_t>(a1))->Game::SwfHud::~SwfHud();
  return (void (**)())(uintptr_t)(((uint32_t)(uintptr_t)&off_205B6A8));
}
// ----------------------------------------------------------------------------
// Function: sub_8134C0  (binary VA: 0x8134c0)
// Original: sub_8134C0
// ----------------------------------------------------------------------------
int sub_8134C0(int a1)
{
  return ((sub_8134E0((void *)(a1 - 344))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_8134D0  (binary VA: 0x8134d0)
// Original: sub_8134D0
// ----------------------------------------------------------------------------
int sub_8134D0(int a1)
{
  return ((sub_8134E0((void *)(a1 - 4))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_8134E0  (binary VA: 0x8134e0)
// Original: Game::SwfHud::~SwfHud() [deleting]
// ----------------------------------------------------------------------------
void sub_8134E0(char *a1)
{
  reinterpret_cast<Game::SwfHud *>(a1)->Game::SwfHud::~SwfHud();
  opDelete(a1);
}



// ============================================================================
// ----------------------------------------------------------------------------
// Function: sub_819790  (binary VA: 0x819790)
// Original: sub_819790
// ----------------------------------------------------------------------------
int sub_819790(int a1, int a2)
{
  int v2;
  uint16_t *v3;
  int v4;
  char v5;
  int v6;
  gameswf::Self *v7;
  char *v8;
  gameswf::Self *v9;
  int v10;
  unsigned int v11;
  int result;
  char v13;
  int v14;
  int v15;
  int v16;
  int v17;
  const char *v18;
  int v19;

  v2 = a2;
  *(uint32_t *)a1 = *(uint32_t *)a2;
  v3 = *(uint16_t **)(a2 + 4);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v3);
  if ( v3 != nullptr )
    ++*v3;
  v4 = *(uint32_t *)(a2 + 8);
  *(uint8_t *)(a1 + 12) = 1;
  *(uint32_t *)(a1 + 8) = v4;
  *(uint8_t *)(a1 + 13) = 0;
  v5 = *(uint8_t *)(a2 + 12);
  if ( v5 == -1 )
    v6 = *(uint32_t *)(a2 + 16) - 1;
  else
    v6 = v5 - 1;
  gameswf::String::resize((gameswf::String::Self *)(a1 + 12), v6);
  v7 = (gameswf::Self *)(a2 + 13);
  if ( *(uint8_t *)(a2 + 12) == 0xFF )
    v7 = *(gameswf::Self **)(a2 + 24);
  LOBYTE(v8) = *(uint8_t *)(a1 + 12);
  if ( (uint8_t)(uintptr_t)(v8) == 0xFF )
  {
    v8 = *(char **)(a1 + 16);
    v9 = *(gameswf::Self **)(a1 + 24);
  }
  else
  {
    v8 = (char *)(char)(uintptr_t)(v8);
    v9 = (gameswf::Self *)(a1 + 13);
  }
  gameswf::Strcpy_s(v9, v8, v7, v18);
  v19 = *(uint32_t *)(a2 + 28);
  if ( (uint8_t *)(v19 & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
  {
    v13 = *(uint8_t *)(a2 + 12);
    if ( v13 == -1 )
    {
      v14 = *(uint32_t *)(a2 + 24);
      v15 = *(uint32_t *)(a2 + 16) - 1;
    }
    else
    {
      v14 = a2 + 13;
      v15 = v13 - 1;
    }
    v10 = 5381;
    if ( v15 > 0 )
    {
      do
      {
        --v15;
        v16 = 33 * v10;
        v17 = *(uint8_t *)(v14 + v15) + 32;
        if ( (uint8_t)(*(uint8_t *)(v14 + v15) - 65) > 0x19u )
          v17 = *(uint8_t *)(v14 + v15);
        v10 = v16 ^ v17;
      }
      while ( v15 != 0 );
      v2 = a2;
      v10 = v10 << 9 >> 9;
    }
    *(uint32_t *)(v2 + 28) = v10 & 0x7FFFFF | v19 & 0xFF800000;
  }
  else
  {
    v10 = v19 << 9 >> 9;
  }
  v11 = v10 & 0x7FFFFF | *(uint32_t *)(a1 + 28) & 0xFF800000;
  *(uint32_t *)(a1 + 28) = v11;
  *(uint8_t *)(a1 + 30) = BYTE2(v11) & 0x7F;
  *(uint8_t *)(a1 + 31) = HIBYTE(v11) | 1;
  result = *(uint8_t *)(v2 + 32);
  *(uint8_t *)(a1 + 32) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_819AF0  (binary VA: 0x819af0)
// Original: sub_819AF0
// ----------------------------------------------------------------------------
float * sub_819AF0(float *a1, float *a2, float *a3)
{
  *a1 = (float)((float)((float)(a3[1] * a2[4]) + (float)(*a3 * *a2)) + (float)(a3[2] * a2[8])) + (float)(a3[3] * a2[12]);
  a1[1] = (float)((float)((float)(a3[1] * a2[5]) + (float)(*a3 * a2[1])) + (float)(a3[2] * a2[9]))
        + (float)(a3[3] * a2[13]);
  a1[2] = (float)((float)((float)(a3[1] * a2[6]) + (float)(*a3 * a2[2])) + (float)(a3[2] * a2[10]))
        + (float)(a3[3] * a2[14]);
  a1[3] = (float)((float)((float)(a3[1] * a2[7]) + (float)(*a3 * a2[3])) + (float)(a3[2] * a2[11]))
        + (float)(a3[3] * a2[15]);
  a1[4] = (float)((float)((float)(a3[5] * a2[4]) + (float)(a3[4] * *a2)) + (float)(a3[6] * a2[8]))
        + (float)(a3[7] * a2[12]);
  a1[5] = (float)((float)((float)(a3[5] * a2[5]) + (float)(a3[4] * a2[1])) + (float)(a3[6] * a2[9]))
        + (float)(a3[7] * a2[13]);
  a1[6] = (float)((float)((float)(a3[5] * a2[6]) + (float)(a3[4] * a2[2])) + (float)(a3[6] * a2[10]))
        + (float)(a3[7] * a2[14]);
  a1[7] = (float)((float)((float)(a3[5] * a2[7]) + (float)(a3[4] * a2[3])) + (float)(a3[6] * a2[11]))
        + (float)(a3[7] * a2[15]);
  a1[8] = (float)((float)((float)(a3[9] * a2[4]) + (float)(a3[8] * *a2)) + (float)(a3[10] * a2[8]))
        + (float)(a3[11] * a2[12]);
  a1[9] = (float)((float)((float)(a3[9] * a2[5]) + (float)(a3[8] * a2[1])) + (float)(a3[10] * a2[9]))
        + (float)(a3[11] * a2[13]);
  a1[10] = (float)((float)((float)(a3[9] * a2[6]) + (float)(a3[8] * a2[2])) + (float)(a3[10] * a2[10]))
         + (float)(a3[11] * a2[14]);
  a1[11] = (float)((float)((float)(a3[9] * a2[7]) + (float)(a3[8] * a2[3])) + (float)(a3[10] * a2[11]))
         + (float)(a3[11] * a2[15]);
  a1[12] = (float)((float)((float)(a3[13] * a2[4]) + (float)(a3[12] * *a2)) + (float)(a3[14] * a2[8]))
         + (float)(a3[15] * a2[12]);
  a1[13] = (float)((float)((float)(a3[13] * a2[5]) + (float)(a3[12] * a2[1])) + (float)(a3[14] * a2[9]))
         + (float)(a3[15] * a2[13]);
  a1[14] = (float)((float)((float)(a3[13] * a2[6]) + (float)(a3[12] * a2[2])) + (float)(a3[14] * a2[10]))
         + (float)(a3[15] * a2[14]);
  a1[15] = (float)((float)((float)(a3[13] * a2[7]) + (float)(a3[12] * a2[3])) + (float)(a3[14] * a2[11]))
         + (float)(a3[15] * a2[15]);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: g4_std::map_string_bool_SwfHud_void_08c4c9::opIndex  (binary VA: 0x819e90)
// Original: std::map<std::string,bool (SwfHud::*)(void),std::less<std::string>,std::allocator<std::pair<std::string const,bool (SwfHud::*)(void)>>>::operator[]
// ----------------------------------------------------------------------------
uint32_t * g4_std::map_string_bool_SwfHud_void_08c4c9::opIndex(uint32_t *a1, int a2)
{
  struct alignas(4) PairStrMfn {
    char str[4];
    int mfn_lo;
    int mfn_hi;
  };
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  bool v6;
  int v7;
  int v9;
  int v10;
  uint32_t *v11;
  int v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15[2];
  int v16[2];
  PairStrMfn v17_pair;

  v2 = a1;
  if ( a1[2] != 0 )
  {
    v13 = a1 + 1;
    v3 = a1 + 1;
    v4 = (uint32_t *)a1[2];
    do
    {
      while ( (int)g4_std::string::compare_str(v4 + 4, a2) >= 0 )
      {
        v3 = v4;
        v4 = (uint32_t *)v4[2];
        if ( v4 == nullptr )
          goto LABEL_6;
      }
      v4 = (uint32_t *)v4[3];
    }
    while ( v4 != nullptr );
LABEL_6:
    v5 = v3;
    v6 = v13 == v3;
    v2 = a1;
    v14 = v5;
    if ( !v6 )
    {
      v11 = v5 + 4;
      if ( (int)g4_std::string::compare_str(a2, v5 + 4) < 0 )
      {
        g4_std::string::construct_copy(v17_pair.str, a2);
        v17_pair.mfn_lo = 0;
        v17_pair.mfn_hi = 0;
        if ( (int)g4_std::string::compare_str(v17_pair.str, v11) >= 0 )
        {
          if ( (int)g4_std::string::compare_str(v11, v17_pair.str) >= 0 )
            goto LABEL_16;
          if ( (uint32_t *)a1[4] == v5 )
            goto LABEL_27;
          v12 = sub_19048E0(v5);
          if ( (int)g4_std::string::compare_str(v17_pair.str, v12 + 16) < 0 )
          {
            if ( v5[3] != 0 )
            {
              v5 = (uint32_t *)opNew(0x1Cu);
              if ( v5 != (uint32_t *)-16 )
              {
                g4_std::string::construct_copy(v5 + 4, v17_pair.str);
                v9 = v17_pair.mfn_hi;
                v5[5] = v17_pair.mfn_lo;
                v5[6] = v9;
              }
              sub_1904970(1, v5, v12, v13);
              goto LABEL_15;
            }
LABEL_27:
            sub_7F57D0(v16, (int)(uintptr_t)(v2), 0, (int)(uintptr_t)(v5), (int)(uintptr_t)(v17_pair.str));
            v5 = (uint32_t *)v16[0];
            goto LABEL_16;
          }
        }
        else
        {
          if ( (uint32_t *)a1[3] == v5 )
          {
            sub_7F57D0(v16, (int)(uintptr_t)(a1), (int)(uintptr_t)(v5), (int)(uintptr_t)(v5), (int)(uintptr_t)(v17_pair.str));
            v5 = (uint32_t *)v16[0];
            goto LABEL_16;
          }
          v5 = (uint32_t *)sub_1904940(v5);
          if ( (int)g4_std::string::compare_str(v5 + 4, v17_pair.str) < 0 )
          {
            if ( v5[3] != 0 )
            {
              v5 = (uint32_t *)opNew(0x1Cu);
              if ( v5 != (uint32_t *)-16 )
              {
                g4_std::string::construct_copy(v5 + 4, v17_pair.str);
                v7 = v17_pair.mfn_hi;
                v5[5] = v17_pair.mfn_lo;
                v5[6] = v7;
              }
              sub_1904970(1, v5, v14, v13);
LABEL_15:
              ++a1[5];
LABEL_16:
              g4_std::string::Destroy(v17_pair.str);
              return v5 + 5;
            }
            goto LABEL_27;
          }
        }
LABEL_28:
        sub_7F9730((int)(uintptr_t)(v15), v2, (int)(uintptr_t)(v17_pair.str));
        v5 = v15[0];
        goto LABEL_16;
      }
      return v5 + 5;
    }
  }
  g4_std::string::construct_copy(v17_pair.str, a2);
  v10 = v2[5];
  v17_pair.mfn_lo = 0;
  v17_pair.mfn_hi = 0;
  if ( v10 != 0 )
  {
    v5 = (uint32_t *)v2[4];
    if ( (int)g4_std::string::compare_str(v5 + 4, v17_pair.str) < 0 )
      goto LABEL_27;
  }
  goto LABEL_28;
}

// ----------------------------------------------------------------------------
// Function: sub_81A520  (binary VA: 0x81a520)
// Original: sub_81A520
// ----------------------------------------------------------------------------
int sub_81A520(int a1, int a2, int a3)
{
  int result;
  uint16_t *v4;
  unsigned int v5;
  uint16_t *v6;
  uint16_t *v7;
  unsigned int v8;
  uint16_t *v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14; // xmm0_4
  int v15; // xmm0_4
  int v16; // xmm0_4
  int v17;

  result = a2;
  switch ( a3 )
  {
    case 1:
      *(uint32_t *)a1 = *(uint32_t *)a2;
      *(uint32_t *)(a1 + 4) = *(uint32_t *)(a2 + 4);
      *(uint32_t *)(a1 + 8) = *(uint32_t *)(a2 + 8);
      *(uint32_t *)(a1 + 12) = *(uint32_t *)(a2 + 12);
      *(uint32_t *)(a1 + 16) = *(uint32_t *)(a2 + 16);
      *(uint32_t *)(a1 + 20) = *(uint32_t *)(a2 + 20);
      *(uint32_t *)(a1 + 24) = *(uint32_t *)(a2 + 24);
      *(uint32_t *)(a1 + 28) = *(uint32_t *)(a2 + 28);
      *(uint32_t *)(a1 + 32) = *(uint32_t *)(a2 + 32);
      *(uint32_t *)(a1 + 36) = *(uint32_t *)(a2 + 36);
      *(uint32_t *)(a1 + 40) = *(uint32_t *)(a2 + 40);
      *(uint32_t *)(a1 + 44) = *(uint32_t *)(a2 + 44);
      *(uint32_t *)(a1 + 48) = *(uint32_t *)(a2 + 48);
      *(uint32_t *)(a1 + 52) = *(uint32_t *)(a2 + 52);
      *(uint32_t *)(a1 + 56) = *(uint32_t *)(a2 + 56);
      result = *(uint32_t *)(a2 + 60);
      *(uint32_t *)(a1 + 60) = result;
      return result;
    case 2:
      v4 = (uint16_t *)a1;
      v5 = 64;
      if ( (a1 & 1) != 0 )
      {
        *(uint8_t *)a1 = 0;
        v4 = (uint16_t *)(a1 + 1);
        LOBYTE(v5) = 63;
      }
      if ( ((uint8_t)(uintptr_t)(v4) & 2) != 0 )
      {
        *v4 = 0;
        v5 -= 2;
        ++v4;
      }
      result = 0;
      memset(v4, 0, 4 * (v5 >> 2));
      v6 = &v4[2 * (v5 >> 2)];
      if ( (v5 & 2) != 0 )
        *v6++ = 0;
      if ( (v5 & 1) != 0 )
        *(uint8_t *)v6 = 0;
      *(uint32_t *)a1 = 1065353216;
      *(uint32_t *)(a1 + 20) = 1065353216;
      *(uint32_t *)(a1 + 40) = 1065353216;
      *(uint32_t *)(a1 + 60) = 1065353216;
      return result;
    case 3:
      *(uint32_t *)a1 = *(uint32_t *)a2;
      *(uint32_t *)(a1 + 4) = *(uint32_t *)(a2 + 16);
      *(uint32_t *)(a1 + 8) = *(uint32_t *)(a2 + 32);
      *(uint32_t *)(a1 + 12) = *(uint32_t *)(a2 + 48);
      *(uint32_t *)(a1 + 16) = *(uint32_t *)(a2 + 4);
      *(uint32_t *)(a1 + 20) = *(uint32_t *)(a2 + 20);
      *(uint32_t *)(a1 + 24) = *(uint32_t *)(a2 + 36);
      *(uint32_t *)(a1 + 28) = *(uint32_t *)(a2 + 52);
      *(uint32_t *)(a1 + 32) = *(uint32_t *)(a2 + 8);
      *(uint32_t *)(a1 + 36) = *(uint32_t *)(a2 + 24);
      *(uint32_t *)(a1 + 40) = *(uint32_t *)(a2 + 40);
      *(uint32_t *)(a1 + 44) = *(uint32_t *)(a2 + 56);
      *(uint32_t *)(a1 + 48) = *(uint32_t *)(a2 + 12);
      *(uint32_t *)(a1 + 52) = *(uint32_t *)(a2 + 28);
      *(uint32_t *)(a1 + 56) = *(uint32_t *)(a2 + 44);
      result = *(uint32_t *)(a2 + 60);
      *(uint32_t *)(a1 + 60) = result;
      return result;
    case 4:
      result = sub_5F6220((float *)a2, (float *)a1);
      if ( (uint8_t)result == 0 )
        goto LABEL_13;
      return result;
    case 5:
      if ( (uint8_t)sub_5F6220((float *)a2, (float *)a1) == 0 )
        goto LABEL_13;
      v10 = *(uint32_t *)(a1 + 4);
      v17 = *(uint32_t *)(a1 + 44);
      v11 = *(uint32_t *)(a1 + 8);
      v12 = *(uint32_t *)(a1 + 12);
      *(uint32_t *)(a1 + 4) = *(uint32_t *)(a1 + 16);
      v13 = *(uint32_t *)(a1 + 24);
      result = *(uint32_t *)(a1 + 28);
      *(uint32_t *)(a1 + 8) = *(uint32_t *)(a1 + 32);
      *(uint32_t *)(a1 + 16) = v10;
      v14 = *(uint32_t *)(a1 + 48);
      *(uint32_t *)(a1 + 32) = v11;
      *(uint32_t *)(a1 + 12) = v14;
      *(uint32_t *)(a1 + 48) = v12;
      v15 = *(uint32_t *)(a1 + 36);
      *(uint32_t *)(a1 + 36) = v13;
      *(uint32_t *)(a1 + 24) = v15;
      v16 = *(uint32_t *)(a1 + 52);
      *(uint32_t *)(a1 + 52) = result;
      *(uint32_t *)(a1 + 28) = v16;
      *(uint32_t *)(a1 + 44) = *(uint32_t *)(a1 + 56);
      *(uint32_t *)(a1 + 56) = v17;
      return result;
    case 6:
LABEL_13:
      v7 = (uint16_t *)a1;
      v8 = 64;
      if ( (a1 & 1) != 0 )
      {
        *(uint8_t *)a1 = 0;
        v7 = (uint16_t *)(a1 + 1);
        LOBYTE(v8) = 63;
      }
      if ( ((uint8_t)(uintptr_t)(v7) & 2) != 0 )
      {
        *v7 = 0;
        v8 -= 2;
        ++v7;
      }
      result = 0;
      memset(v7, 0, 4 * (v8 >> 2));
      v9 = &v7[2 * (v8 >> 2)];
      if ( (v8 & 2) != 0 )
      {
        *v9++ = 0;
        if ( (v8 & 1) != 0 )
          goto LABEL_19;
      }
      else if ( (v8 & 1) != 0 )
      {
LABEL_19:
        *(uint8_t *)v9 = 0;
      }
      return result;
    default:
      return result;
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_string_pair_string_const_297cc8::M_erase  (binary VA: 0x81b2d0)
// Original: std::_Rb_tree<std::string,std::pair<std::string const,HudElement *>,std::_Select1st<std::pair<std::string const,HudElement *>>,std::less<std::string>,std::allocator<std::pair<std::string const,HudElement *>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_string_pair_string_const_297cc8::M_erase(const void *a1, uint32_t *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  int v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;

  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)a2[3];
      v21 = v2;
      if ( v2 != nullptr )
      {
        while ( 1 )
        {
          v3 = (uint32_t *)v2[3];
          v22 = v3;
          if ( v3 != nullptr )
          {
            while ( 1 )
            {
              v4 = (uint32_t *)v3[3];
              v23 = v4;
              if ( v4 != nullptr )
              {
                while ( 1 )
                {
                  v5 = (uint32_t *)v4[3];
                  v24 = v5;
                  if ( v5 != nullptr )
                  {
                    while ( 1 )
                    {
                      v6 = (uint32_t *)v5[3];
                      v25 = v6;
                      if ( v6 != nullptr )
                      {
                        while ( 1 )
                        {
                          v7 = (uint32_t *)v6[3];
                          v20 = v7;
                          if ( v7 != nullptr )
                          {
                            while ( 1 )
                            {
                              v8 = (uint32_t *)v7[3];
                              v19 = v8;
                              if ( v8 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v9 = v8[3];
                                  if ( v9 != 0 )
                                  {
                                    while ( 1 )
                                    {
                                      g4_std::Rb_tree_string_pair_string_const_297cc8::M_erase(
                                        a1,
                                        (uint32_t *)(*(void **)(v9 + 12)));
                                      v10 = *(uint32_t *)(v9 + 8);
                                      g4_std::string::Destroy(v9 + 16);
                                      opDelete((void *)v9);
                                      if ( v10 == 0 )
                                        break;
                                      v9 = v10;
                                    }
                                  }
                                  v11 = (uint32_t *)v19[2];
                                  g4_std::string::Destroy(v19 + 4);
                                  opDelete(v19);
                                  if ( v11 == nullptr )
                                    break;
                                  v19 = v11;
                                  v8 = v11;
                                }
                              }
                              v12 = (uint32_t *)v20[2];
                              g4_std::string::Destroy(v20 + 4);
                              opDelete(v20);
                              if ( v12 == nullptr )
                                break;
                              v20 = v12;
                              v7 = v12;
                            }
                          }
                          v13 = (uint32_t *)v25[2];
                          g4_std::string::Destroy(v25 + 4);
                          opDelete(v25);
                          if ( v13 == nullptr )
                            break;
                          v25 = v13;
                          v6 = v13;
                        }
                      }
                      v14 = (uint32_t *)v24[2];
                      g4_std::string::Destroy(v24 + 4);
                      opDelete(v24);
                      if ( v14 == nullptr )
                        break;
                      v24 = v14;
                      v5 = v14;
                    }
                  }
                  v15 = (uint32_t *)v23[2];
                  g4_std::string::Destroy(v23 + 4);
                  opDelete(v23);
                  if ( v15 == nullptr )
                    break;
                  v23 = v15;
                  v4 = v15;
                }
              }
              v16 = (uint32_t *)v22[2];
              g4_std::string::Destroy(v22 + 4);
              opDelete(v22);
              if ( v16 == nullptr )
                break;
              v22 = v16;
              v3 = v16;
            }
          }
          v17 = (uint32_t *)v21[2];
          g4_std::string::Destroy(v21 + 4);
          opDelete(v21);
          if ( v17 == nullptr )
            break;
          v21 = v17;
          v2 = v17;
        }
      }
      v18 = (uint32_t *)a2[2];
      g4_std::string::Destroy(a2 + 4);
      opDelete(a2);
      if ( v18 == nullptr )
        break;
      a2 = v18;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_int_pair_int_const_SwfHu_7ff11f::M_erase  (binary VA: 0x81b510)
// Original: std::_Rb_tree<int,std::pair<int const,SwfHud::TouchedTargetInfo *>,std::_Select1st<std::pair<int const,SwfHud::TouchedTargetInfo *>>,std::less<int>,std::allocator<std::pair<int const,SwfHud::TouchedTargetInfo *>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_int_pair_int_const_SwfHu_7ff11f::M_erase(const void *a1, uint32_t *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  int v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;

  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)a2[3];
      v21 = v2;
      if ( v2 != nullptr )
      {
        while ( 1 )
        {
          v3 = (uint32_t *)v2[3];
          v22 = v3;
          if ( v3 != nullptr )
          {
            while ( 1 )
            {
              v4 = (uint32_t *)v3[3];
              v23 = v4;
              if ( v4 != nullptr )
              {
                while ( 1 )
                {
                  v5 = (uint32_t *)v4[3];
                  v24 = v5;
                  if ( v5 != nullptr )
                  {
                    while ( 1 )
                    {
                      v6 = (uint32_t *)v5[3];
                      v25 = v6;
                      if ( v6 != nullptr )
                      {
                        while ( 1 )
                        {
                          v7 = (uint32_t *)v6[3];
                          v20 = v7;
                          if ( v7 != nullptr )
                          {
                            while ( 1 )
                            {
                              v8 = (uint32_t *)v7[3];
                              v19 = v8;
                              if ( v8 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v9 = v8[3];
                                  if ( v9 != 0 )
                                  {
                                    while ( 1 )
                                    {
                                      g4_std::Rb_tree_int_pair_int_const_SwfHu_7ff11f::M_erase(
                                        a1,
                                        (uint32_t *)(*(void **)(v9 + 12)));
                                      v10 = *(uint32_t *)(v9 + 8);
                                      opDelete((void *)v9);
                                      if ( v10 == 0 )
                                        break;
                                      v9 = v10;
                                    }
                                  }
                                  v11 = (uint32_t *)v19[2];
                                  opDelete(v19);
                                  if ( v11 == nullptr )
                                    break;
                                  v19 = v11;
                                  v8 = v11;
                                }
                              }
                              v12 = (uint32_t *)v20[2];
                              opDelete(v20);
                              if ( v12 == nullptr )
                                break;
                              v20 = v12;
                              v7 = v12;
                            }
                          }
                          v13 = (uint32_t *)v25[2];
                          opDelete(v25);
                          if ( v13 == nullptr )
                            break;
                          v25 = v13;
                          v6 = v13;
                        }
                      }
                      v14 = (uint32_t *)v24[2];
                      opDelete(v24);
                      if ( v14 == nullptr )
                        break;
                      v24 = v14;
                      v5 = v14;
                    }
                  }
                  v15 = (uint32_t *)v23[2];
                  opDelete(v23);
                  if ( v15 == nullptr )
                    break;
                  v23 = v15;
                  v4 = v15;
                }
              }
              v16 = (uint32_t *)v22[2];
              opDelete(v22);
              if ( v16 == nullptr )
                break;
              v22 = v16;
              v3 = v16;
            }
          }
          v17 = (uint32_t *)v21[2];
          opDelete(v21);
          if ( v17 == nullptr )
            break;
          v21 = v17;
          v2 = v17;
        }
      }
      v18 = (uint32_t *)a2[2];
      opDelete(a2);
      if ( v18 == nullptr )
        break;
      a2 = v18;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_pair_string_string_pair_8c4a8a::M_erase  (binary VA: 0x81b6c0)
// Original: std::_Rb_tree<std::pair<std::string,std::string>,std::pair<std::pair<std::string,std::string> const,gameswf::CharacterHandle>,std::_Select1st<std::pair<std::pair<std::string,std::string> const,gameswf::CharacterHandle>>,std::less<std::pair<std::string,std::string>>,std::allocator<std::pair<std::pair<std::string,std::string> const,gameswf::CharacterHandle>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_pair_string_string_pair_8c4a8a::M_erase(const void *a1, uint32_t *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  int v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;

  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)a2[3];
      v21 = v2;
      if ( v2 != nullptr )
      {
        while ( 1 )
        {
          v3 = (uint32_t *)v2[3];
          v22 = v3;
          if ( v3 != nullptr )
          {
            while ( 1 )
            {
              v4 = (uint32_t *)v3[3];
              v23 = v4;
              if ( v4 != nullptr )
              {
                while ( 1 )
                {
                  v5 = (uint32_t *)v4[3];
                  v24 = v5;
                  if ( v5 != nullptr )
                  {
                    while ( 1 )
                    {
                      v6 = (uint32_t *)v5[3];
                      v25 = v6;
                      if ( v6 != nullptr )
                      {
                        while ( 1 )
                        {
                          v7 = (uint32_t *)v6[3];
                          v20 = v7;
                          if ( v7 != nullptr )
                          {
                            while ( 1 )
                            {
                              v8 = (uint32_t *)v7[3];
                              v19 = v8;
                              if ( v8 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v9 = v8[3];
                                  if ( v9 != 0 )
                                  {
                                    while ( 1 )
                                    {
                                      g4_std::Rb_tree_pair_string_string_pair_8c4a8a::M_erase(
                                        a1,
                                        (uint32_t *)(*(void **)(v9 + 12)));
                                      v10 = *(uint32_t *)(v9 + 8);
                                      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)(v9 + 24));
                                      g4_std::string::Destroy(v9 + 20);
                                      g4_std::string::Destroy(v9 + 16);
                                      opDelete((void *)v9);
                                      if ( v10 == 0 )
                                        break;
                                      v9 = v10;
                                    }
                                  }
                                  v11 = (uint32_t *)v19[2];
                                  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)(v19 + 6));
                                  g4_std::string::Destroy(v19 + 5);
                                  g4_std::string::Destroy(v19 + 4);
                                  opDelete(v19);
                                  if ( v11 == nullptr )
                                    break;
                                  v19 = v11;
                                  v8 = v11;
                                }
                              }
                              v12 = (uint32_t *)v20[2];
                              gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)(v20 + 6));
                              g4_std::string::Destroy(v20 + 5);
                              g4_std::string::Destroy(v20 + 4);
                              opDelete(v20);
                              if ( v12 == nullptr )
                                break;
                              v20 = v12;
                              v7 = v12;
                            }
                          }
                          v13 = (uint32_t *)v25[2];
                          gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)(v25 + 6));
                          g4_std::string::Destroy(v25 + 5);
                          g4_std::string::Destroy(v25 + 4);
                          opDelete(v25);
                          if ( v13 == nullptr )
                            break;
                          v25 = v13;
                          v6 = v13;
                        }
                      }
                      v14 = (uint32_t *)v24[2];
                      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)(v24 + 6));
                      g4_std::string::Destroy(v24 + 5);
                      g4_std::string::Destroy(v24 + 4);
                      opDelete(v24);
                      if ( v14 == nullptr )
                        break;
                      v24 = v14;
                      v5 = v14;
                    }
                  }
                  v15 = (uint32_t *)v23[2];
                  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)(v23 + 6));
                  g4_std::string::Destroy(v23 + 5);
                  g4_std::string::Destroy(v23 + 4);
                  opDelete(v23);
                  if ( v15 == nullptr )
                    break;
                  v23 = v15;
                  v4 = v15;
                }
              }
              v16 = (uint32_t *)v22[2];
              gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)(v22 + 6));
              g4_std::string::Destroy(v22 + 5);
              g4_std::string::Destroy(v22 + 4);
              opDelete(v22);
              if ( v16 == nullptr )
                break;
              v22 = v16;
              v3 = v16;
            }
          }
          v17 = (uint32_t *)v21[2];
          gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)(v21 + 6));
          g4_std::string::Destroy(v21 + 5);
          g4_std::string::Destroy(v21 + 4);
          opDelete(v21);
          if ( v17 == nullptr )
            break;
          v21 = v17;
          v2 = v17;
        }
      }
      v18 = (uint32_t *)a2[2];
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)(a2 + 6));
      g4_std::string::Destroy(a2 + 5);
      g4_std::string::Destroy(a2 + 4);
      opDelete(a2);
      if ( v18 == nullptr )
        break;
      a2 = v18;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_string_pair_string_const_be8f6b::M_erase  (binary VA: 0x81ba00)
// Original: std::_Rb_tree<std::string,std::pair<std::string const,bool (SwfHud::*)(void)>,std::_Select1st<std::pair<std::string const,bool (SwfHud::*)(void)>>,std::less<std::string>,std::allocator<std::pair<std::string const,bool (SwfHud::*)(void)>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_string_pair_string_const_be8f6b::M_erase(const void *a1, uint32_t *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  int v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;

  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)a2[3];
      v21 = v2;
      if ( v2 != nullptr )
      {
        while ( 1 )
        {
          v3 = (uint32_t *)v2[3];
          v22 = v3;
          if ( v3 != nullptr )
          {
            while ( 1 )
            {
              v4 = (uint32_t *)v3[3];
              v23 = v4;
              if ( v4 != nullptr )
              {
                while ( 1 )
                {
                  v5 = (uint32_t *)v4[3];
                  v24 = v5;
                  if ( v5 != nullptr )
                  {
                    while ( 1 )
                    {
                      v6 = (uint32_t *)v5[3];
                      v25 = v6;
                      if ( v6 != nullptr )
                      {
                        while ( 1 )
                        {
                          v7 = (uint32_t *)v6[3];
                          v20 = v7;
                          if ( v7 != nullptr )
                          {
                            while ( 1 )
                            {
                              v8 = (uint32_t *)v7[3];
                              v19 = v8;
                              if ( v8 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v9 = v8[3];
                                  if ( v9 != 0 )
                                  {
                                    while ( 1 )
                                    {
                                      g4_std::Rb_tree_string_pair_string_const_be8f6b::M_erase(
                                        a1,
                                        (uint32_t *)(*(void **)(v9 + 12)));
                                      v10 = *(uint32_t *)(v9 + 8);
                                      g4_std::string::Destroy(v9 + 16);
                                      opDelete((void *)v9);
                                      if ( v10 == 0 )
                                        break;
                                      v9 = v10;
                                    }
                                  }
                                  v11 = (uint32_t *)v19[2];
                                  g4_std::string::Destroy(v19 + 4);
                                  opDelete(v19);
                                  if ( v11 == nullptr )
                                    break;
                                  v19 = v11;
                                  v8 = v11;
                                }
                              }
                              v12 = (uint32_t *)v20[2];
                              g4_std::string::Destroy(v20 + 4);
                              opDelete(v20);
                              if ( v12 == nullptr )
                                break;
                              v20 = v12;
                              v7 = v12;
                            }
                          }
                          v13 = (uint32_t *)v25[2];
                          g4_std::string::Destroy(v25 + 4);
                          opDelete(v25);
                          if ( v13 == nullptr )
                            break;
                          v25 = v13;
                          v6 = v13;
                        }
                      }
                      v14 = (uint32_t *)v24[2];
                      g4_std::string::Destroy(v24 + 4);
                      opDelete(v24);
                      if ( v14 == nullptr )
                        break;
                      v24 = v14;
                      v5 = v14;
                    }
                  }
                  v15 = (uint32_t *)v23[2];
                  g4_std::string::Destroy(v23 + 4);
                  opDelete(v23);
                  if ( v15 == nullptr )
                    break;
                  v23 = v15;
                  v4 = v15;
                }
              }
              v16 = (uint32_t *)v22[2];
              g4_std::string::Destroy(v22 + 4);
              opDelete(v22);
              if ( v16 == nullptr )
                break;
              v22 = v16;
              v3 = v16;
            }
          }
          v17 = (uint32_t *)v21[2];
          g4_std::string::Destroy(v21 + 4);
          opDelete(v21);
          if ( v17 == nullptr )
            break;
          v21 = v17;
          v2 = v17;
        }
      }
      v18 = (uint32_t *)a2[2];
      g4_std::string::Destroy(a2 + 4);
      opDelete(a2);
      if ( v18 == nullptr )
        break;
      a2 = v18;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_pair_string_gameswf_ASVa_e7213d::M_insert_aux  (binary VA: 0x81bfa0)
// Original: std::vector<std::pair<std::string,gameswf::ASValue>,GameAllocator<std::pair<std::string,gameswf::ASValue>>>::_M_insert_aux
// ----------------------------------------------------------------------------
int g4_std::vector_pair_string_gameswf_ASVa_e7213d::M_insert_aux(int *a1, int a2, int a3)
{
  int *v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v9;
  unsigned int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  size_t v23;
  unsigned int v24;
  size_t v25;
  int v26;
  union { int *v27; int *v28; };
  int v29;
  int v30;
  alignas(16) char v31[4];
  alignas(4) uint8_t v32[40];

  v3 = a1;
  v4 = a1[1];
  if ( v4 != a1[2] )
  {
    v5 = 0;
    if ( v4 != 0 )
    {
      g4_std::string::construct_copy(a1[1], v4 - 16);
      *(uint8_t *)(v4 + 4) = 0;
      *(uint8_t *)(v4 + 5) = 0;
      gameswf::ASValue::opAssign((gameswf::ASValue::Self *)(v4 + 4), (const gameswf::ASValue::Self *)(v4 - 12));
      v5 = a1[1];
    }
    a1[1] = v5 + 16;
    g4_std::string::construct_copy(v31, a3);
    v32[0] = 0;
    v32[1] = 0;
    gameswf::ASValue::opAssign((gameswf::ASValue::Self *)v32, (const gameswf::ASValue::Self *)(a3 + 4));
    v6 = a1[1] - 32;
    v7 = (v6 - a2) >> 4;
    if ( v7 > 0 )
    {
      while ( 1 )
      {
        g4_std::string::assign_str(v6, v6 - 16);
        gameswf::ASValue::opAssign((gameswf::ASValue::Self *)(v6 + 4), (const gameswf::ASValue::Self *)(v6 - 12));
        if ( --v7 == 0 )
          break;
        v6 -= 16;
      }
    }
    g4_std::string::assign_str(a2, v31);
    gameswf::ASValue::opAssign((gameswf::ASValue::Self *)(a2 + 4), (const gameswf::ASValue::Self *)v32);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v32);
    return ((g4_std::string::Destroy(v31)), (int)0);
  }
  v9 = *a1;
  v10 = (v4 - *a1) >> 4;
  if ( v10 != 0 )
  {
    v24 = 2 * v10;
    if ( v10 > 2 * v10 || v24 > 0xFFFFFFF )
    {
      v30 = -16;
      v11 = (a2 - v9) >> 4;
      v12 = sub_4EB830(0xFFFFFFF0);
      goto LABEL_12;
    }
    v30 = 32 * v10;
    v11 = (a2 - v9) >> 4;
    if ( v24 == 0 )
    {
      v13 = 16;
      v29 = 0;
      goto LABEL_13;
    }
  }
  else
  {
    v30 = 16;
    v11 = (a2 - v9) >> 4;
  }
  v12 = sub_4EB830(v30);
LABEL_12:
  v29 = v12;
  v13 = v12 + 16;
LABEL_13:
  v14 = v29 + 16 * v11;
  if ( v14 != 0 )
  {
    v26 = v13;
    g4_std::string::construct_copy(v14, a3);
    *(uint8_t *)(v14 + 4) = 0;
    *(uint8_t *)(v14 + 5) = 0;
    gameswf::ASValue::opAssign((gameswf::ASValue::Self *)(v14 + 4), (const gameswf::ASValue::Self *)(a3 + 4));
    v13 = v26;
  }
  v15 = *a1;
  if ( *a1 != a2 )
  {
    v16 = v29;
    do
    {
      if ( v16 != 0 )
      {
        g4_std::string::construct_copy(v16, v15);
        *(uint8_t *)(v16 + 4) = 0;
        *(uint8_t *)(v16 + 5) = 0;
        gameswf::ASValue::opAssign((gameswf::ASValue::Self *)(v16 + 4), (const gameswf::ASValue::Self *)(v15 + 4));
      }
      v15 += 16;
      v16 += 16;
    }
    while ( v15 != a2 );
    v3 = a1;
    v13 = v16 + 16;
  }
  v17 = v3[1];
  v18 = v13;
  if ( v17 != a2 )
  {
    v27 = v3;
    v19 = v3[1];
    v20 = a2;
    do
    {
      if ( v18 != 0 )
      {
        g4_std::string::construct_copy(v18, v20);
        *(uint8_t *)(v18 + 4) = 0;
        *(uint8_t *)(v18 + 5) = 0;
        gameswf::ASValue::opAssign((gameswf::ASValue::Self *)(v18 + 4), (const gameswf::ASValue::Self *)(v20 + 4));
      }
      v20 += 16;
      v18 += 16;
    }
    while ( v19 != v20 );
    v3 = v27;
    v17 = v27[1];
  }
  v21 = *v3;
  if ( *v3 != v17 )
  {
    v28 = v3;
    v22 = v17;
    v23 = v21;
    do
    {
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v23 + 4));
      v25 = v23;
      v23 += 16;
      g4_std::string::Destroy(v25);
    }
    while ( v22 != v23 );
    v3 = v28;
    v21 = *v28;
  }
  if ( v21 != 0 )
    sub_4EB870(v21);
  v3[1] = v18;
  *v3 = v29;
  v3[2] = v30 + v29;
  return v30 + v29;
}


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
