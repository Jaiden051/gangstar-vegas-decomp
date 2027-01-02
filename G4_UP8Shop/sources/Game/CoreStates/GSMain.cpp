#include "GrapherLegacyDecls.h"
#include "Core/Memory/GameAllocator.h"
#include "Core/Utils/DecompTypes.h"
#include "Core/Utils/G4SecureInt32.h"
#include "Game/Character/WantedLevelManager.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchSceneLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "VoxLegacyDecls.h"
#include "Game/Entity/LevelObject.h"
#include "Game/CoreStates/GSMain.h"
#include "Game/CoreStates/StateMachine.h"

#include <cstdlib>
#include <new>

extern "C" uint8_t unk_20DDAE8; // 0x20ddae8 (splash logo centered mode flag)
extern "C" int g4_noop_ret0();

namespace {

constexpr uint32_t kHalfFloatBits = 0x3F000000u; // 0.5f
constexpr uint32_t kRttiMagicFourCC = 0x72747469u; // 'rtti'
constexpr int32_t kSplashBadgeRefWidthPx = 2560;
constexpr int32_t kSplashBadgeMarginPx = 10;

void ReleaseTextureRef(uint32_t texPtr)
{
    if (texPtr == 0)
        return;

    while (true)
    {
        int32_t refCount = *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(texPtr) + 4u);
        _mm_mfence();
        if (refCount == 2)
        {
            if (*reinterpret_cast<uint16_t *>(static_cast<uintptr_t>(texPtr) + 32u) != 0xFFFFu)
            {
                glitch::video::ITexture::removeFromTextureManager(
                    reinterpret_cast<glitch::video::ITexture::Self *>(static_cast<uintptr_t>(texPtr)));
                continue;
            }
        }
        else if (refCount == 1)
        {
            G4_VCALL<void>(texPtr, 4);
            return;
        }
        if (__sync_val_compare_and_swap(
                reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(texPtr) + 4u),
                refCount, refCount - 1) == refCount)
        {
            return;
        }
    }
}

void DrawImage2D(int videoDriver, uint32_t *texPtr, const int32_t (&dstRect)[4], const int32_t (&srcRect)[4])
{
    glitch::video::C2DDriver::draw2DImage(
        videoDriver,
        texPtr,
        static_cast<int>(reinterpret_cast<uintptr_t>(dstRect)),
        static_cast<int>(reinterpret_cast<uintptr_t>(srcRect)),
        0, 0, 0);
}

uint8_t *getMainMenuFlowSingleton()
{
    if (byte_20D2D50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2D50)) != 0)
    {
        sub_7D7730(unk_20D2D60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2D50));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_77E4C0), unk_20D2D60, &unk_20D1280);
    }
    return (byte_20D2D64 == 0) ? unk_20D2D60 : nullptr;
}

int *getHudManagerSingleton()
{
    if (byte_20D4980 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980)) != 0)
    {
        sub_82DAB0(&dword_20D49A0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_835490), &dword_20D49A0, &unk_20D1280);
    }
    return (byte_20D49A8 == 0) ? reinterpret_cast<int *>(&dword_20D49A0) : nullptr;
}

uint8_t *getAudioManagerSingleton()
{
    if (byte_20D4E40 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4E40)) != 0)
    {
        sub_9C9CC0(unk_20D4E60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4E40));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_992750), unk_20D4E60, &unk_20D1280);
    }
    return (byte_20D4E64 == 0) ? unk_20D4E60 : nullptr;
}

int *getVoxListenerSingleton()
{
    if (byte_20D4AB0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4AB0)) != 0)
    {
        sub_ADB4E0(&dword_20D4AC0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4AB0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_ADA1E0), &dword_20D4AC0, &unk_20D1280);
    }
    return (byte_20D4AC4 == 0) ? reinterpret_cast<int *>(&dword_20D4AC0) : nullptr;
}

void appendPopupNode(void *listHead, int32_t popupId)
{
    auto *node = static_cast<uint8_t *>(Core::Memory::AllocateTracked(0xCu, ((const char *)(uintptr_t)(0)), 0, (1) != 0));
    if (node != nullptr)
        *reinterpret_cast<uint32_t *>(node + 8) = static_cast<uint32_t>(popupId);
    sub_1901920(node, listHead);
}

} // namespace

void GSMain::VerifyLayout()
{
    static_assert(sizeof(GSMain) == 12, "GSMain size mismatch");
    static_assert(offsetof(GSMain, m_intraState) == 4, "GSMain::m_intraState offset mismatch");
    static_assert(offsetof(GSMain, m_exitRequested) == 8, "GSMain::m_exitRequested offset mismatch");
    static_assert(offsetof(GSMain, m_exitSignaled) == 9, "GSMain::m_exitSignaled offset mismatch");
    static_assert(sizeof(GSMain::IntraState) == 4, "GSMain::IntraState size mismatch");
    static_assert(sizeof(GSMain::LoadingMenu) == 8, "GSMain::LoadingMenu size mismatch");
    static_assert(offsetof(GSMain::LoadingMenu, m_initialized) == 4, "GSMain::LoadingMenu::m_initialized offset mismatch");
    static_assert(sizeof(GSMain::MainMenu) == 16, "GSMain::MainMenu size mismatch");
    static_assert(offsetof(GSMain::MainMenu, m_field04) == 4, "GSMain::MainMenu::m_field04 offset mismatch");
    static_assert(offsetof(GSMain::MainMenu, m_field08) == 8, "GSMain::MainMenu::m_field08 offset mismatch");
    static_assert(offsetof(GSMain::MainMenu, m_field0c) == 12, "GSMain::MainMenu::m_field0c offset mismatch");
}

// ============================================================================
// GSMain::IntraState
// ============================================================================

// Binary VA: 0xc10c20 (D1) / 0xc10c40 (D0)
GSMain::IntraState::~IntraState()
{
}

// ============================================================================
// GSMain::LoadingMenu
// ============================================================================

// Binary VA: 0xc10300
GSMain::LoadingMenu::LoadingMenu()
    : IntraState()
    , m_initialized(false)
{
    unk_20D186D[0] = 1; // StateMachine::s_isInLoadingMenu
    sub_82AAB0(getHudManagerSingleton());
    sub_82D060(getHudManagerSingleton(), 0);
    uint8_t *mgr = sub_B97E00();
    dword_20DE7C0 = G4_VCALL<int>(*reinterpret_cast<void **>(mgr + 20u), 12);
}

// Binary VA: 0xc0f480 (D1) / 0xc0f560 (D0)
GSMain::LoadingMenu::~LoadingMenu()
{
    sub_5BCA80(dword_20D42C0);
    unk_20D186D[0] = 0; // StateMachine::s_isInLoadingMenu
}

// Binary VA: 0xc0f4e0
void GSMain::LoadingMenu::update(GSMain * /*owner*/)
{
    if (static_cast<uint8_t>(sub_AB7290()) == 0 &&
        static_cast<uint8_t>(sub_64D8C0(0)) != 0 &&
        !m_initialized)
    {
        alignas(16) uint8_t msg[68];
        sub_6E55D0(msg);
        sub_6E74A0();
        m_initialized = true;
        sub_6D4BF0(msg);
    }
}

// ============================================================================
// GSMain::MainMenu
// ============================================================================

// Binary VA: 0xc10450
GSMain::MainMenu::MainMenu()
    : IntraState()
    , m_field04(0)
    , m_field08(0)
    , m_field0c(0)
{
    sub_5BCA80(dword_20D42C0);
    sub_B9D390(dword_20DDDC0, 0);
    sub_B9D390(dword_20DDDC0, 1);

    sub_82D060(getHudManagerSingleton(), 0);
    sub_82AAB0(getHudManagerSingleton());

    byte_20D186E = 1; // StateMachine::s_isInMainMenu
    uint8_t *mgr = sub_BF6360();
    mgr[16] = 1;

    uint8_t *audioMgr = getAudioManagerSingleton();
    audioMgr[75] = 0;

    float listenerPos[3] = { -1000000.0f, 1000000.0f, 0.0f };
    sub_AB1340(getVoxListenerSingleton(), listenerPos);

    float listenerAt[3] = { 0.0f, 1.0f, 0.0f };
    float listenerUp[3] = { 0.0f, 0.0f, 1.0f };
    sub_AB1390(getVoxListenerSingleton(), listenerAt, listenerUp);
}

// Binary VA: 0xc0fbd0 (D1) / 0xc0ff00 (D0)
GSMain::MainMenu::~MainMenu()
{
    int trackId = sub_8F0680();
    sub_9CB030(getAudioManagerSingleton(), 0, trackId, 0.0f, 0, 1, 0, 1065353216);

    sub_B9D390(dword_20DDDC0, 0);
    sub_B9D390(dword_20DDDC0, 1);
    sub_5BCA80(dword_20D42C0);
    byte_20D186E = 0; // StateMachine::s_isInMainMenu

    sub_82AAC0(getHudManagerSingleton());
    sub_82D430(getHudManagerSingleton(), 0);
    sub_5BCB60(*reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(dword_20DDDC0) + 852u)); // G4_PTR32
    sub_64C700();

    uint8_t *audioMgr = getAudioManagerSingleton();
    audioMgr[75] = 1;

    if (byte_20D5B50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5B50)) != 0)
    {
        grapher::ActorManager::Construct(reinterpret_cast<grapher::ActorManager::Self *>(unk_20D5B60));
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5B50));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(g4_noop_dtor), unk_20D5B60, &unk_20D1280);
    }
    grapher::ActorManager::FireManualEvent(
        reinterpret_cast<grapher::ActorManager::Self *>(unk_20D5B60), "NewGame", nullptr);
}

// Binary VA: 0xc0f930
void GSMain::MainMenu::UpdateImpl()
{
    uint8_t *flow = getMainMenuFlowSingleton();
    if (flow[88] != 0)
        StateMachine::GetInstance()->popState();
}

void GSMain::MainMenu::update(GSMain * /*owner*/)
{
    UpdateImpl();
}

// ============================================================================
// GSMain
// ============================================================================

// Binary VA: 0xc0ff40
GSMain::GSMain()
    : StateBase()
    , m_intraState(nullptr)
    , m_exitRequested(false)
    , m_exitSignaled(false)
{
    uint8_t *flow = getMainMenuFlowSingleton();
    flow[88] = 0;
}

// Binary VA: 0xc0f430 (D1) / 0xc0f450 (D0)
GSMain::~GSMain()
{
}

// Binary VA: 0xc10c00
const void *GSMain::GetRttiStatic()
{
    return &dword_20DE7C4;
}

const void *GSMain::GetRtti() const
{
    return GetRttiStatic();
}

// Binary VA: 0xc0fb20
void GSMain::ctor(const StateMachine * /*sm*/)
{
    m_exitRequested = false;
    m_exitSignaled = false;
    sub_82DD80(getHudManagerSingleton(), 1);
}

// Binary VA: 0xc0fa40
void GSMain::dtor(const StateMachine * /*sm*/)
{
    sub_82DD80(getHudManagerSingleton(), 0);
    uint8_t *app = sub_732CE0();
    sub_733930(app, 0);
    if (m_intraState != nullptr)
    {
        delete m_intraState;
        m_intraState = nullptr;
    }
}

// Binary VA: 0xc0f5c0
void GSMain::update(StateMachine * /*sm*/)
{
    uint8_t *flow = getMainMenuFlowSingleton();
    if (flow[89] != 0 && *reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(dword_20DDDC0) + 904u) != 0) // G4_PTR32
    {
        if (!m_exitSignaled)
        {
            m_exitSignaled = true;
            m_exitRequested = true;
        }
        else if (*reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(dword_20DDDC0) + 872u) != 0) // G4_PTR32
        {
            std::exit(1);
        }
    }

    flow = getMainMenuFlowSingleton();
    if (flow[89] != 0 &&
        unk_20DDDCD[0] != 0 &&
        *reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(dword_20DDDC0) + 904u) == 0) // G4_PTR32
    {
        uint8_t *app = sub_732CE0();
        if (static_cast<uint8_t>(sub_733A40(app, 0)) != 0 && byte_20D186E != 0)
            unk_20DDDCD[0] = 0;
    }

    flow = getMainMenuFlowSingleton();
    if (flow[89] != 0)
    {
        if (unk_20D1864[0] != 0) // StateMachine::s_acceptLastCustomerCareSave
        {
            if (byte_20D2800 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2800)) != 0)
            {
                sub_AABC00(&dword_20D2820);
                _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2800));
                __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_542BE0), &dword_20D2820, &unk_20D1280);
            }
            int *ccMgr = (byte_20D2824 == 0) ? reinterpret_cast<int *>(&dword_20D2820) : nullptr;
            sub_AAFA40(ccMgr);
            unk_20D1864[0] = 0;
        }
        sub_7A9A00(getMainMenuFlowSingleton());
    }

    if (m_intraState != nullptr)
        m_intraState->update(this);
}

// Binary VA: 0xc10790
void GSMain::Draw2dImpl()
{
    uint32_t splashTex = dword_20DDAF0;
    if (splashTex == 0)
        return;

    __sync_add_and_fetch(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(splashTex) + 4u), 1);

    const uint32_t renderCtx = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(dword_20DDDC0) + 832u);
    const int videoDriver = static_cast<int>(*reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(renderCtx) + 8u));
    const int32_t *viewport = **reinterpret_cast<const int32_t ***>(static_cast<uintptr_t>(videoDriver) + 300u);
    const int32_t screenW = viewport[7] - viewport[5];
    const int32_t screenH = viewport[8] - viewport[6];

    const int32_t texW = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(splashTex) + 20u);
    const int32_t texH = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(splashTex) + 24u);

    if (unk_20DDAE8 != 0)
    {
        // Centered splash logo mode: fit within 90% screen width and screen height,
        // scaling small logos up to 80% screen width if narrower than 45% screen width.
        const float fScreenW = static_cast<float>(screenW);
        const float fTexW = static_cast<float>(texW);
        const float fTexH = static_cast<float>(texH);
        const float maxLogoW = 0.9f * fScreenW;

        float drawW = fTexW;
        float drawH = fTexH;
        if (fTexW > maxLogoW)
        {
            const float scale = maxLogoW / fTexW;
            drawW = scale * fTexW;
            drawH = scale * fTexH;
        }
        if (drawH > static_cast<float>(screenH))
        {
            const float scale = static_cast<float>(screenH) / drawH;
            drawW *= scale;
            drawH *= scale;
        }
        if (0.45f * fScreenW > fTexW)
        {
            const float scale = (0.8f * fScreenW) / fTexW;
            drawW = scale * fTexW;
            drawH = scale * fTexH;
        }

        const int32_t srcRect[4] = {
            0, 0, texW, *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(splashTex) + 24u)
        };
        const float centerX = static_cast<float>(screenW / 2);
        const float centerY = static_cast<float>(screenH / 2);
        const float halfW = drawW * 0.5f;
        const float halfH = drawH * 0.5f;
        const int32_t dstRect[4] = {
            static_cast<int32_t>(centerX - halfW),
            static_cast<int32_t>(centerY - halfH),
            static_cast<int32_t>(halfW + centerX),
            static_cast<int32_t>(halfH + centerY)
        };
        DrawImage2D(videoDriver, &splashTex, dstRect, srcRect);
    }
    else
    {
        // Fullscreen splash + bottom-left and bottom-right legal/engine badges.
        // Original v1.8.2f behavior: background dstRect uses square {0, 0, screenW, screenW}.
        const int32_t bgDstRect[4] = { 0, 0, screenW, screenW };
        const int32_t bgSrcRect[4] = {
            0, 0, *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(splashTex) + 20u), texH
        };
        DrawImage2D(videoDriver, &splashTex, bgDstRect, bgSrcRect);

        // Bottom-left badge texture (dword_20D575C).
        uint32_t badgeTex = dword_20D575C;
        if (badgeTex != 0)
            __sync_add_and_fetch(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(badgeTex) + 4u), 1);
        const int32_t leftW = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(badgeTex) + 20u);
        const int32_t leftH = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(badgeTex) + 24u);
        const int32_t scaledLeftW = screenW * leftW / kSplashBadgeRefWidthPx;
        const int32_t leftSrcRect[4] = { 0, 0, leftW, leftH };
        const int32_t leftDstRect[4] = {
            kSplashBadgeMarginPx,
            screenH - scaledLeftW * leftH / leftW - kSplashBadgeMarginPx,
            scaledLeftW + kSplashBadgeMarginPx,
            screenH - kSplashBadgeMarginPx
        };
        DrawImage2D(videoDriver, &badgeTex, leftDstRect, leftSrcRect);
        sub_5ED480(reinterpret_cast<int *>(&badgeTex));

        // Bottom-right badge texture (dword_20D5758).
        badgeTex = dword_20D5758;
        if (badgeTex != 0)
            __sync_add_and_fetch(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(badgeTex) + 4u), 1);
        const int32_t rightW = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(badgeTex) + 20u);
        const int32_t rightH = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(badgeTex) + 24u);
        const int32_t scaledRightW = screenW * rightW / kSplashBadgeRefWidthPx;
        const int32_t rightSrcRect[4] = { 0, 0, rightW, rightH };
        const int32_t rightDstRect[4] = {
            screenW - scaledRightW,
            screenH - scaledRightW * rightH / rightW,
            screenW,
            screenH
        };
        DrawImage2D(videoDriver, &badgeTex, rightDstRect, rightSrcRect);
        sub_5ED480(reinterpret_cast<int *>(&badgeTex));
    }

    ReleaseTextureRef(splashTex);
}

void GSMain::draw2d(const StateMachine * /*sm*/)
{
    Draw2dImpl();
}

// Binary VA: 0xc0fff0
void GSMain::GetAvailablePopups(void *listHead)
{
    uint8_t *appSub = *reinterpret_cast<uint8_t **>(static_cast<uintptr_t>(dword_20DDDC0) + 864u); // G4_PTR32
    if (appSub[32] == 0)
        appendPopupNode(listHead, 1);

    uint8_t *flow = getMainMenuFlowSingleton();
    if (flow[51] == 0 && *(sub_5BC940() + 4u) == 0)
        appendPopupNode(listHead, 0);

    if (byte_20D2BC0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2BC0)) != 0)
    {
        sub_53C740(unk_20D2BC8);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2BC0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_4EFD40), unk_20D2BC8, &unk_20D1280);
    }
    uint8_t *popupMgr1 = (byte_20D2BCC == 0) ? unk_20D2BC8 : nullptr;
    if (popupMgr1[20] != 0)
    {
        appendPopupNode(listHead, 5);
        return;
    }

    if (byte_20D2BE0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2BE0)) != 0)
    {
        sub_A47850(unk_20D2C00);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2BE0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_A70B50), unk_20D2C00, &unk_20D1280);
    }
    void *popupMgr2 = (byte_20D2C04 == 0) ? static_cast<void *>(unk_20D2C00) : nullptr;
    int status = sub_A48050(popupMgr2);
    if (status == 2)
    {
        appendPopupNode(listHead, 2);
        return;
    }
    if (status >= 2 && status <= 4)
    {
        if (byte_20D32F8 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D32F8)) != 0)
        {
            sub_A728F0(&byte_20D3300);
            _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D32F8));
            __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_545B10), &byte_20D3300, &unk_20D1280);
        }
        byte_20D3364 = 1;
        appendPopupNode(listHead, 3);
    }
}


// ============================================================================
// TU static initializer (.init_array[37], moved from TU32) & Stage 1 ABI bridges
// ============================================================================

// Binary VA: 0xc10c70 (.init_array[37])
int GSMain_TuStaticInit()
{
    sub_1900D70(&unk_20DE7D0);
    __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_19014D0), &unk_20DE7D0, &unk_20D1280);

    void (*const cowStrDestroy)(void *) =
        reinterpret_cast<void (*)(void *)>(static_cast<void (*)(uint32_t *)>(g4_std::string::Destroy));

    g4_std::string::construct_from_cstr(&unk_20DE7D4, "UNKNOWN");
    __cxa_atexit(cowStrDestroy, &unk_20DE7D4, &unk_20D1280);
    g4_std::string::construct_from_cstr(&unk_20DE7D8, "IMEI");
    __cxa_atexit(cowStrDestroy, &unk_20DE7D8, &unk_20D1280);
    g4_std::string::construct_from_cstr(&unk_20DE7DC, "HDIDFV");
    __cxa_atexit(cowStrDestroy, &unk_20DE7DC, &unk_20D1280);

    dword_20DE7E0 = kHalfFloatBits;
    dword_20DE7E4 = kHalfFloatBits;
    dword_20DE7E8 = kHalfFloatBits;

    uint32_t *const staticEmptyStrings[] = {
        &dword_20DE7EC, &dword_20DE7F0, &dword_20DE7F4, &dword_20DE7F8,
        &dword_20DE7FC, &dword_20DE800, &dword_20DE804, &dword_20DE808
    };
    for (uint32_t *slot : staticEmptyStrings)
    {
        *slot = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&dword_213B814));
        __cxa_atexit(cowStrDestroy, slot, &unk_20D1280);
    }

    dword_20DE80C = static_cast<uint32_t>(opNewArray(0x10u));

    // Register GSMain RTTI descriptor (parent StateBase at dword_20D1870).
    dword_20DE7C8 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&dword_20D1870));
    dword_20DE7C4 = kRttiMagicFourCC;
    dword_20DE7CC = static_cast<uint32_t>(reinterpret_cast<uintptr_t>("GSMain"));
    return __cxa_atexit(reinterpret_cast<void (*)(void *)>(&g4_noop_ret0), &dword_20DE7C4, &unk_20D1280);
}

// Binary VA: 0xc0ff40
// Stage 1 temporary ABI bridge for unmigrated TU04 callers (remove once migrated).
uint8_t *sub_C0FF40(int self)
{
    new (reinterpret_cast<void *>(static_cast<uintptr_t>(self))) GSMain();
    return nullptr;
}

// Binary VA: 0xc0fff0
// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c callers (remove once migrated).
int sub_C0FFF0(int self, int listHead)
{
    reinterpret_cast<GSMain *>(static_cast<uintptr_t>(self))->GetAvailablePopups(
        reinterpret_cast<void *>(static_cast<uintptr_t>(listHead)));
    return 0;
}

// Binary VA: 0xc10300
// Stage 1 temporary ABI bridge for unmigrated TU04 callers (remove once migrated).
int sub_C10300(int self)
{
    new (reinterpret_cast<void *>(static_cast<uintptr_t>(self))) GSMain::LoadingMenu();
    return dword_20DE7C0;
}

// Binary VA: 0xc10450
// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c callers (remove once migrated).
int sub_C10450(uint32_t *self)
{
    new (self) GSMain::MainMenu();
    return 0;
}


// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_206B4A8, _ZTV6GSMain, 8); // [ZTV] 0x206b4a8
G4_BIND_VTABLE(off_206B4E8, _ZTVN6GSMain11LoadingMenuE, 8); // [ZTV] 0x206b4e8
G4_BIND_VTABLE(off_206B500, _ZTVN6GSMain8MainMenuE, 8); // [ZTV] 0x206b500
G4_BIND_VTABLE(off_206B518, _ZTVN6GSMain10IntraStateE, 8); // [ZTV] 0x206b518
// Bound 4 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
