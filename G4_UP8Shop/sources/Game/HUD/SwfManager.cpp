#include "Game/HUD/SwfManager.h"

#include "Core/Utils/DecompTypes.h"
#include "Game/HUD/SwfHud.h"
#include "GlfLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"

#include <cstdint>
#include <cstring>
#include <new>

// Exported static guard and intrusive_ptr globals in NativeRwData_3C1/3C2.cpp.
extern "C" {
extern uint8_t  byte_20D62C0;  // guard for s_postProcessTexture
extern uint32_t dword_20D62D0; // intrusive_ptr<glitch::video::ITexture> s_postProcessTexture
extern uint8_t  byte_20D62D8;  // guard for s_postProcessRenderTarget
extern uint32_t dword_20D62E0; // intrusive_ptr<glitch::video::IRenderTarget> s_postProcessRenderTarget
}

namespace {

constexpr uint32_t kMaxSwfMenuId = 4;
constexpr uint32_t kSwfMenuSlotCount = 5;
constexpr uint32_t kHudMenuId = 1;
constexpr uint32_t kVideoPlayerMenuId = 4;
constexpr int32_t  kSmallScreenWidthThreshold = 999;
constexpr int32_t  kHighResViewportWidthThreshold = 1280;
constexpr float    kInverseAtlasSize = 1.0f / 1024.0f;
constexpr float    kWideAspectRatioCircleFix = 1.8550725f;
constexpr double   kWideAspectCircleScaleX = 0.78;

template <typename Base>
struct TailProbe : public Base {
    uint8_t m_probe;
};

struct BoostSpCountedBaseRaw {
    void    *vtable;     // +0x00 (slot +8 = dispose(), slot +12 = destroy())
    int32_t  useCount;   // +0x04
    int32_t  weakCount;  // +0x08
    void    *managedPtr; // +0x0c (sp_counted_impl_p::px_)
};

struct alignas(4) SwfASValueRaw {
    uint8_t type;       // +0x00 (0 = undefined, 1 = bool, 2 = number)
    uint8_t flags;      // +0x01
    uint8_t pad[2];     // +0x02
    uint8_t payload[8]; // +0x04 (unaligned double payload)
};

struct GlitchTextureDescRaw {
    uint32_t type;         // +0x00
    uint32_t format;       // +0x04
    uint32_t field08;      // +0x08
    uint32_t field0C;      // +0x0c
    int32_t  width;        // +0x10
    int32_t  height;       // +0x14
    int32_t  depth;        // +0x18
    uint8_t  mipmaps;      // +0x1c
    uint8_t  renderTarget; // +0x1d
    uint8_t  field1E;      // +0x1e
    uint8_t  pad;          // +0x1f
};

struct AddTextureResultRaw {
    int     texturePtr; // +0x00 (glitch::video::ITexture *)
    uint8_t created;    // +0x04
    uint8_t pad[3];     // +0x05
};

struct SwfInitParamsRaw {
    int      videoDriver;      // +0x00
    int      renderTarget;     // +0x04
    int      postProcessTex;   // +0x08 (intrusive_ptr<ITexture>)
    int      field0C;          // +0x0c
    int      field10;          // +0x10
    int      field14;          // +0x14
    int      auxTexture;       // +0x18 (intrusive_ptr<ITexture>)
    int      field1C;          // +0x1c
    int      field20;          // +0x20
    uint32_t hostInterface;    // +0x24 (&dword_20D6250)
    int32_t  atlasWidth;       // +0x28
    int32_t  atlasHeight;      // +0x2c
    int32_t  field30;          // +0x30
    int32_t  field34;          // +0x34
    float    widthScale;       // +0x38
};

inline void RetainBoostRefCount(void *refCount)
{
    if (refCount != nullptr)
        ++static_cast<BoostSpCountedBaseRaw *>(refCount)->useCount;
}

inline void ReleaseBoostRefCount(void *refCount)
{
    auto *rc = static_cast<BoostSpCountedBaseRaw *>(refCount);
    if (rc != nullptr && rc->useCount-- == 1)
    {
        G4_VCALL<void>(rc, 8);
        if (rc->weakCount-- == 1)
            G4_VCALL<void>(rc, 12);
    }
}

inline void AssignSharedPtr(G4SharedPtrRaw &dst, const G4SharedPtrRaw &src)
{
    RetainBoostRefCount(src.m_refCount);
    void *oldRefCount = dst.m_refCount;
    dst.m_ptr = src.m_ptr;
    dst.m_refCount = src.m_refCount;
    ReleaseBoostRefCount(oldRefCount);
}

inline void ResetSharedPtr(G4SharedPtrRaw &sp)
{
    void *oldRefCount = sp.m_refCount;
    sp.m_ptr = nullptr;
    sp.m_refCount = nullptr;
    ReleaseBoostRefCount(oldRefCount);
}

inline void AssignIntrusiveTexture(int &dst, int src)
{
    int temp = src;
    if (src != 0)
        __sync_add_and_fetch(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(src) + 4), 1);
    int old = dst;
    dst = temp;
    temp = old;
    sub_5ED480(&temp);
}

inline void ReleaseIntrusiveRenderTarget(uint32_t rtPtr)
{
    if (rtPtr == 0)
        return;
    auto *rt = reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(rtPtr));
    if (__sync_fetch_and_add(rt + 1, -1) == 1)
    {
        G4_VCALL<void>(rtPtr, 8);
        G4_VCALL<void>(rtPtr, 4);
    }
}

inline int *GetHudManagerSingleton()
{
    if (byte_20D4980 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980)) != 0)
    {
        sub_82DAB0(&dword_20D49A0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_835490), &dword_20D49A0, &unk_20D1280);
    }
    return (byte_20D49A8 == 0) ? reinterpret_cast<int *>(&dword_20D49A0) : nullptr;
}

inline uint32_t *GetSwfListenerManagerSingleton()
{
    if (byte_20D3530 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3530)) != 0)
    {
        sub_ACCC60(&unk_20D3540);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3530));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_ACDC20), &unk_20D3540, &unk_20D1280);
    }
    return (byte_20D3544 == 0) ? reinterpret_cast<uint32_t *>(&unk_20D3540) : nullptr;
}

inline int32_t GetDriverScreenWidth()
{
    uintptr_t driver = static_cast<uintptr_t>(sub_B97E20());
    uintptr_t screenInfo = *reinterpret_cast<uint32_t *>(driver + 304);
    return *reinterpret_cast<int32_t *>(screenInfo + 12) + *reinterpret_cast<int32_t *>(screenInfo + 48);
}

inline int32_t GetDriverScreenHeight()
{
    uintptr_t driver = static_cast<uintptr_t>(sub_B97E20());
    uintptr_t screenInfo = *reinterpret_cast<uint32_t *>(driver + 304);
    return *reinterpret_cast<int32_t *>(screenInfo + 16) + *reinterpret_cast<int32_t *>(screenInfo + 52);
}

inline int32_t GetDriverViewportWidth()
{
    uintptr_t driver = static_cast<uintptr_t>(sub_B97E20());
    auto *vp = **reinterpret_cast<int32_t ***>(driver + 300);
    return vp[7] - vp[5];
}

inline int32_t GetDriverViewportHeight()
{
    uintptr_t driver = static_cast<uintptr_t>(sub_B97E20());
    auto *vp = **reinterpret_cast<int32_t ***>(driver + 300);
    return vp[8] - vp[6];
}

inline uintptr_t GetActiveDeviceProfile()
{
    return static_cast<uintptr_t>(dword_20D90F0) + 540u * static_cast<uintptr_t>(dword_20BAD70);
}

} // namespace

// ============================================================================
// SwfManager
// ============================================================================

void SwfManager::VerifyLayout()
{
    static_assert(sizeof(G4SharedPtrRaw) == 0x08, "G4SharedPtrRaw size mismatch");
    static_assert(alignof(G4SharedPtrRaw) == 4, "G4SharedPtrRaw align mismatch");
    static_assert(sizeof(SwfManager) == 0x38, "SwfManager size mismatch");
    static_assert(alignof(SwfManager) == 4, "SwfManager align mismatch");
    static_assert(offsetof(SwfManager, m_menus) == 0x00, "SwfManager::m_menus");
    static_assert(offsetof(SwfManager, m_menuStack) == 0x28, "SwfManager::m_menuStack");
    static_assert(offsetof(SwfManager, m_needUnload) == 0x34, "SwfManager::m_needUnload");
    static_assert(offsetof(SwfManager, m_isVideoPlayerLoaded) == 0x35, "SwfManager::m_isVideoPlayerLoaded");
    static_assert(offsetof(TailProbe<SwfManager>, m_probe) == 0x36, "SwfManager dsize must be 54");
}

// Binary VA: 0x732ce0
SwfManager *SwfManager::GetInstance()
{
    return reinterpret_cast<SwfManager *>(
        static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(dword_20DDDC0 + 912)));
}

// Binary VA: 0x732d00
SwfManager::SwfManager()
    : m_menus{{nullptr, nullptr}, {nullptr, nullptr}, {nullptr, nullptr}, {nullptr, nullptr}, {nullptr, nullptr}}
    , m_menuStack{nullptr, nullptr, nullptr}
    , m_needUnload(false)
    , m_isVideoPlayerLoaded(false)
{
}

// Binary VA: 0x732e40 (migrated from g4r_732e40)
SwfManager::~SwfManager()
{
    sub_AA35A0(GetSwfListenerManagerSingleton());

    auto *stackCur = static_cast<G4SharedPtrRaw *>(m_menuStack.m_start);
    auto *stackEnd = static_cast<G4SharedPtrRaw *>(m_menuStack.m_finish);
    for (; stackCur != stackEnd; ++stackCur)
    {
        auto *info = static_cast<MenuInfo *>(stackCur->m_ptr);
        if (info->m_menuId <= kMaxSwfMenuId)
        {
            auto *slotInfo = static_cast<MenuInfo *>(m_menus[info->m_menuId].m_ptr);
            if (slotInfo != nullptr && slotInfo->m_flashFx != nullptr)
            {
                slotInfo->m_pendingUnload = true;
                m_needUnload = true;
                stackEnd = static_cast<G4SharedPtrRaw *>(m_menuStack.m_finish);
            }
        }
    }

    if (m_needUnload)
        UnloadPendingMenus();

    gameswf::finalize();

    // Tear down m_menuStack storage (std::vector<boost::shared_ptr<MenuInfo>>).
    auto *begin = static_cast<G4SharedPtrRaw *>(m_menuStack.m_start);
    auto *end = static_cast<G4SharedPtrRaw *>(m_menuStack.m_finish);
    for (auto *it = begin; it != end; ++it)
        ReleaseBoostRefCount(it->m_refCount);
    if (begin != nullptr)
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(begin)));

    // Tear down fixed m_menus[5] array in reverse construction order.
    for (int32_t i = static_cast<int32_t>(kSwfMenuSlotCount) - 1; i >= 0; --i)
        ReleaseBoostRefCount(m_menus[i].m_refCount);
}

// Binary VA: 0x71ba70
void SwfManager::UnloadPendingMenus()
{
    auto *it = static_cast<G4SharedPtrRaw *>(m_menuStack.m_start);
    auto *end = static_cast<G4SharedPtrRaw *>(m_menuStack.m_finish);

    while (it != end)
    {
        auto *info = static_cast<MenuInfo *>(it->m_ptr);
        if (info == nullptr || !info->m_pendingUnload)
        {
            ++it;
            continue;
        }

        if (info->m_flashFx != nullptr)
        {
            if (info->m_menuId == kHudMenuId)
                sub_8355A0(static_cast<int>(reinterpret_cast<uintptr_t>(GetHudManagerSingleton())));
            G4_VCALL<void>(info->m_flashFx, 12);
            G4_VCALL<void>(info->m_flashFx, 4);
            end = static_cast<G4SharedPtrRaw *>(m_menuStack.m_finish);
        }

        const uint32_t menuId = info->m_menuId;

        // Erase `it` from m_menuStack by shifting subsequent shared_ptrs left.
        for (auto *dst = it; dst + 1 < end; ++dst)
            AssignSharedPtr(*dst, *(dst + 1));

        auto *newEnd = end - 1;
        m_menuStack.m_finish = newEnd;
        ReleaseBoostRefCount(newEnd->m_refCount);

        ResetSharedPtr(m_menus[menuId]);
        end = static_cast<G4SharedPtrRaw *>(m_menuStack.m_finish);
    }

    m_needUnload = false;
}

// Binary VA: 0x733020 (migrated from g4r_733020)
// Note: Ground-truth x86 initializes gameswf and allocates the SwfPostProcess
// render target; kept under SwfManager::DrawMenus per locked SwfManager.h.
void SwfManager::InitializeGameSwf()
{
    SwfInitParamsRaw initParams{};
    initParams.videoDriver = sub_B97E20();
    initParams.renderTarget = 0;
    initParams.postProcessTex = 0;
    initParams.field0C = 1;
    initParams.field10 = 1;
    initParams.field14 = 0;
    initParams.auxTexture = 0;
    initParams.field1C = 1;
    initParams.field20 = 1;
    initParams.hostInterface = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&dword_20D6250));
    initParams.atlasWidth = 1024;
    initParams.atlasHeight = 1024;
    initParams.field30 = 0;
    initParams.field34 = 0;

    const int32_t screenWidth = GetDriverScreenWidth();
    if (screenWidth <= kSmallScreenWidthThreshold)
        initParams.atlasWidth /= 2;
    initParams.widthScale = static_cast<float>(screenWidth) * kInverseAtlasSize;

    GlitchTextureDescRaw texDesc{};
    texDesc.type = 1;
    texDesc.format = 15;
    texDesc.depth = 1;
    texDesc.mipmaps = 0;
    texDesc.renderTarget = 1;
    texDesc.field1E = 0;

    const uintptr_t profile = GetActiveDeviceProfile();
    int32_t rtWidth = *reinterpret_cast<int32_t *>(profile + 304);
    int32_t rtHeight = *reinterpret_cast<int32_t *>(profile + 308);
    if (GetDriverViewportWidth() > kHighResViewportWidthThreshold ||
        std::strstr(GetPhoneModelPointer(), "BNTV400") != nullptr)
    {
        rtWidth *= 2;
        rtHeight *= 2;
    }
    texDesc.width = rtWidth;
    texDesc.height = rtHeight;

    uintptr_t app = static_cast<uintptr_t>(dword_20DDDC0);
    uintptr_t renderSubsystem = *reinterpret_cast<uint32_t *>(app + 832);
    uintptr_t videoDriver = *reinterpret_cast<uint32_t *>(renderSubsystem + 8);
    const int32_t prevFlag = *reinterpret_cast<int32_t *>(videoDriver + 240) & 1;
    G4_VCALL<void>(videoDriver, 156, 1, 0);

    int localPostProcessTex = 0;
    AddTextureResultRaw addResult{};
    char *texManager = *reinterpret_cast<char **>(videoDriver + 456);
    glitch::video::CTextureManager::addTexture(
        reinterpret_cast<int *>(&addResult),
        texManager,
        const_cast<char *>("SwfPostProcess"),
        static_cast<int>(reinterpret_cast<uintptr_t>(&texDesc)),
        1);

    AssignIntrusiveTexture(localPostProcessTex, addResult.texturePtr);
    sub_5ED480(&addResult.texturePtr);
    G4_VCALL<void>(videoDriver, 156, 1, prevFlag);

    if (byte_20D62C0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D62C0)) != 0)
    {
        dword_20D62D0 = 0;
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D62C0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(static_cast<int (*)(int *)>(&sub_5ED480)), &dword_20D62D0, &unk_20D1280);
    }

    int &staticPostTex = *reinterpret_cast<int *>(&dword_20D62D0);
    AssignIntrusiveTexture(staticPostTex, localPostProcessTex);

    glitch::video::ITexture::setMinFilter(staticPostTex, 1);
    glitch::video::ITexture::setMagFilter(staticPostTex, 1);
    auto *texSelf = reinterpret_cast<glitch::video::ITexture::Self *>(static_cast<uintptr_t>(staticPostTex));
    glitch::video::ITexture::setWrap(texSelf, 0, 2);
    glitch::video::ITexture::setWrap(texSelf, 1, 2);
    glitch::video::ITexture::setWrap(texSelf, 2, 2);

    if (byte_20D62D8 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D62D8)) != 0)
    {
        dword_20D62E0 = 0;
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D62D8));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_775D10), &dword_20D62E0, &unk_20D1280);
    }

    uint32_t newRenderTarget[4] = {};
    glitch::video::IVideoDriver::createRenderTarget(
        static_cast<int>(reinterpret_cast<uintptr_t>(newRenderTarget)),
        static_cast<int>(videoDriver),
        static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D62D0)),
        0,
        6);

    const uint32_t createdRt = newRenderTarget[0];
    if (createdRt != 0)
        __sync_add_and_fetch(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(createdRt) + 4), 1);
    const uint32_t oldRt = dword_20D62E0;
    dword_20D62E0 = createdRt;
    ReleaseIntrusiveRenderTarget(oldRt);
    ReleaseIntrusiveRenderTarget(createdRt);

    AssignIntrusiveTexture(initParams.postProcessTex, staticPostTex);
    initParams.renderTarget = static_cast<int32_t>(dword_20D62E0);
    initParams.field0C = 2;
    initParams.field10 = 1;

    if (*reinterpret_cast<uint8_t *>(profile + 301) == 0)
    {
        gameswf::setFilterEnabled(1, 0);
        gameswf::setFilterEnabled(6, 0);
        gameswf::setFilterEnabled(8, 0);
    }

    sub_5ED480(&localPostProcessTex);

    const float vpWidth = static_cast<float>(GetDriverViewportWidth());
    const float vpHeight = static_cast<float>(GetDriverViewportHeight());
    if ((vpWidth / vpHeight) == kWideAspectRatioCircleFix)
        byte_20D6254 = 1;

    gameswf::initialize(static_cast<int>(reinterpret_cast<uintptr_t>(&initParams)));

    sub_5ED480(&initParams.auxTexture);
    sub_5ED480(&initParams.postProcessTex);
}

// Binary VA: 0x733680 (phantom leading long double removed)
void SwfManager::Update(int32_t deltaMs)
{
    if (m_needUnload)
        UnloadPendingMenus();

    MenuInfo *topMenu = GetTopMenuInfo();
    if (topMenu == nullptr || topMenu->m_flashFx == nullptr)
        return;

    if (byte_20D6254 != 0 && topMenu->m_menuId == kHudMenuId)
    {
        alignas(4) uint8_t emptyHandle[36];
        alignas(4) uint8_t circleHandle[36];
        gameswf::CharacterHandle::Construct(reinterpret_cast<gameswf::CharacterHandle::Self *>(emptyHandle), nullptr);
        gameswf::RenderFX::find(
            reinterpret_cast<gameswf::CharacterHandle::Self *>(circleHandle),
            reinterpret_cast<gameswf::Root::Self **>(topMenu->m_flashFx),
            const_cast<char *>("Circle_mc"),
            reinterpret_cast<gameswf::CharacterHandle::Self *>(emptyHandle));
        gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(emptyHandle));

        if (gameswf::CharacterHandle::isValid(reinterpret_cast<gameswf::CharacterHandle::Self *>(circleHandle)))
        {
            alignas(4) uint8_t propName[20];
            SwfASValueRaw currentScale{};
            sub_776320(reinterpret_cast<gameswf::String::Self *>(propName),
                       reinterpret_cast<gameswf::Self *>(const_cast<char *>("scaleX")));
            gameswf::CharacterHandle::getMember(
                reinterpret_cast<gameswf::CharacterHandle::Self *>(&currentScale),
                reinterpret_cast<const gameswf::String::Self *>(circleHandle),
                reinterpret_cast<gameswf::String::Self *>(propName));
            sub_59CE50(static_cast<int>(reinterpret_cast<uintptr_t>(propName)));

            const float scaleFloat = static_cast<float>(
                gameswf::ASValue::toNumber(reinterpret_cast<gameswf::ASValue::Self *>(&currentScale)));
            if (static_cast<double>(scaleFloat) != kWideAspectCircleScaleX)
            {
                SwfASValueRaw newScale{};
                newScale.type = 2;
                newScale.flags = 0;
                const double targetScale = kWideAspectCircleScaleX;
                std::memcpy(newScale.payload, &targetScale, sizeof(targetScale));

                alignas(4) uint8_t setPropName[20];
                sub_776320(reinterpret_cast<gameswf::String::Self *>(setPropName),
                           reinterpret_cast<gameswf::Self *>(const_cast<char *>("scaleX")));
                gameswf::CharacterHandle::setMember(
                    reinterpret_cast<gameswf::CharacterHandle::Self *>(circleHandle),
                    reinterpret_cast<const gameswf::String::Self *>(setPropName),
                    reinterpret_cast<const gameswf::ASValue::Self *>(&newScale));
                sub_59CE50(static_cast<int>(reinterpret_cast<uintptr_t>(setPropName)));
                gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&newScale));
            }
            gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&currentScale));
        }
        gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(circleHandle));
    }

    G4_VCALL<void>(topMenu->m_flashFx, 16, deltaMs, 0);
}

// Binary VA: 0x733860 (migrated from g4r_733860)
// Note: Ground-truth x86 renders the top stacked menu and swaps buffers;
// kept under SwfManager::UnloadAllMenusImmediate per locked SwfManager.h.
void SwfManager::RenderTopMenu()
{
    auto *start = static_cast<G4SharedPtrRaw *>(m_menuStack.m_start);
    auto *finish = static_cast<G4SharedPtrRaw *>(m_menuStack.m_finish);
    if (start == finish)
        return;

    auto *topMenu = static_cast<MenuInfo *>((finish - 1)->m_ptr);
    if (topMenu != nullptr && topMenu->m_flashFx != nullptr)
    {
        auto *renderFx = reinterpret_cast<gameswf::RenderFX::Self *>(topMenu->m_flashFx);
        const int32_t screenWidth = GetDriverScreenWidth();
        const int32_t screenHeight = GetDriverScreenHeight();

        if (gameswf::RenderFX::getViewportWidth(renderFx) != screenWidth ||
            gameswf::RenderFX::getViewportHeight(renderFx) != screenHeight)
        {
            gameswf::RenderFX::setViewport(
                static_cast<int>(reinterpret_cast<uintptr_t>(renderFx)),
                0,
                0u,
                reinterpret_cast<char *>(static_cast<uintptr_t>(screenWidth)),
                screenHeight,
                1);
        }

        gameswf::RenderFX::render(static_cast<int>(reinterpret_cast<uintptr_t>(renderFx)), 0);
    }

    gameswf::swapBuffers();
}

// Binary VA: 0x733930
void SwfManager::UnloadMenu(uint32_t menuId)
{
    if (menuId > kMaxSwfMenuId)
        return;

    auto *info = static_cast<MenuInfo *>(m_menus[menuId].m_ptr);
    if (info != nullptr && info->m_flashFx != nullptr)
    {
        info->m_pendingUnload = true;
        m_needUnload = true;
    }
}

// Binary VA: 0x7339a0 (migrated from g4r_7339a0)
// Syncs a RenderFX viewport to the current video driver screen dimensions.
void SwfManager::SyncViewportToDriver(void *renderFxRaw)
{
    auto *renderFx = reinterpret_cast<gameswf::RenderFX::Self *>(renderFxRaw);
    const int32_t screenWidth = GetDriverScreenWidth();
    const int32_t screenHeight = GetDriverScreenHeight();

    if (gameswf::RenderFX::getViewportWidth(renderFx) != screenWidth ||
        gameswf::RenderFX::getViewportHeight(renderFx) != screenHeight)
    {
        gameswf::RenderFX::setViewport(
            static_cast<int>(reinterpret_cast<uintptr_t>(renderFx)),
            0,
            0u,
            reinterpret_cast<char *>(static_cast<uintptr_t>(screenWidth)),
            screenHeight,
            1);
    }
}

// Binary VA: 0x733a40
bool SwfManager::IsMenuLoaded(uint32_t menuId) const
{
    if (menuId > kMaxSwfMenuId)
        return false;

    const auto *info = static_cast<const MenuInfo *>(m_menus[menuId].m_ptr);
    return (info != nullptr && info->m_flashFx != nullptr);
}

// Binary VA: 0x733a60
SwfManager::MenuInfo *SwfManager::GetMenuInfo(uint32_t menuId) const
{
    if (menuId > kMaxSwfMenuId)
        return nullptr;
    return static_cast<MenuInfo *>(m_menus[menuId].m_ptr);
}

// Binary VA: 0x733a80
SwfManager::MenuInfo *SwfManager::GetTopMenuInfo() const
{
    auto *start = static_cast<G4SharedPtrRaw *>(m_menuStack.m_start);
    auto *finish = static_cast<G4SharedPtrRaw *>(m_menuStack.m_finish);
    if (start == finish)
        return nullptr;
    return static_cast<MenuInfo *>((finish - 1)->m_ptr);
}

// Binary VA: 0x733aa0
int32_t SwfManager::GetTopMenuId() const
{
    const MenuInfo *top = GetTopMenuInfo();
    return (top != nullptr) ? static_cast<int32_t>(top->m_menuId) : -1;
}

// Binary VA: 0x733ad0
int32_t SwfManager::FindMenuIdByFlashFX(const void *flashFx) const
{
    for (uint32_t i = 0; i < kSwfMenuSlotCount; ++i)
    {
        const auto *info = static_cast<const MenuInfo *>(m_menus[i].m_ptr);
        if (info != nullptr && info->m_flashFx == flashFx)
            return static_cast<int32_t>(info->m_menuId);
    }
    return -1;
}

// Binary VA: 0x733b30
void SwfManager::SetControllersEnabled(void *renderFx, int32_t count, bool enabled)
{
    if (renderFx == nullptr || count <= 0)
        return;

    auto *fx = reinterpret_cast<gameswf::RenderFX::Self *>(renderFx);
    for (int32_t controllerId = 1; controllerId <= count; ++controllerId)
        gameswf::RenderFX::setControllerEnabled(fx, controllerId, enabled);
}

// Binary VA: 0x733ba0
void SwfManager::NotifyHudOfMenuState(MenuInfo *menuInfo)
{
    if (menuInfo == nullptr || menuInfo->m_flashFx == nullptr)
        return;

    if (menuInfo->m_menuId == kHudMenuId)
        sub_8355A0(static_cast<int>(reinterpret_cast<uintptr_t>(GetHudManagerSingleton())));

    G4_VCALL<void>(menuInfo->m_flashFx, 12);
    G4_VCALL<void>(menuInfo->m_flashFx, 4);
}

// Binary VA: 0x733c70
void SwfManager::ResetAllMenuRoots()
{
    for (uint32_t i = 0; i < kSwfMenuSlotCount; ++i)
    {
        auto *info = static_cast<MenuInfo *>(m_menus[i].m_ptr);
        if (info == nullptr || info->m_flashFx == nullptr)
            continue;

        auto *root = reinterpret_cast<uint32_t *>(
            gameswf::RenderFX::getRoot(reinterpret_cast<gameswf::RenderFX::Self *>(info->m_flashFx)));
        const uint32_t savedField = root[62];
        root[59] = 0;
        root[63] = savedField;
    }
}

// Binary VA: 0x767e40
void *SwfManager::LoadMenu(uint32_t menuId, bool unloadOthers, int32_t controllerCount)
{
    if (unloadOthers)
    {
        auto *stackCur = static_cast<G4SharedPtrRaw *>(m_menuStack.m_start);
        auto *stackEnd = static_cast<G4SharedPtrRaw *>(m_menuStack.m_finish);
        for (; stackCur != stackEnd; ++stackCur)
        {
            auto *stackEntry = static_cast<MenuInfo *>(stackCur->m_ptr);
            UnloadMenu(stackEntry->m_menuId);
            stackEnd = static_cast<G4SharedPtrRaw *>(m_menuStack.m_finish);
        }
    }

    if (menuId > kMaxSwfMenuId)
        return nullptr;

    gameswf::FlashFX::Self *flashFx = nullptr;
    if (menuId == kHudMenuId)
    {
        auto *swfHudMem = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(Game::SwfHud), 1)));
        sub_8020E0(swfHudMem);
        if (swfHudMem != nullptr)
        {
            flashFx = reinterpret_cast<gameswf::FlashFX::Self *>(
                static_cast<Game::MenuFlashBase *>(reinterpret_cast<Game::SwfHud *>(swfHudMem)));
        }
    }
    else
    {
        flashFx = reinterpret_cast<gameswf::FlashFX::Self *>(
            static_cast<uintptr_t>(sub_4EBBF0(sizeof(Game::MenuFlashBase), 1)));
        gameswf::FlashFX::Construct(flashFx);
        *reinterpret_cast<uint32_t *>(flashFx) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205A2E8));
        *(reinterpret_cast<uint32_t *>(flashFx) + 85) =
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205A340));
    }

    char *swfPath = reinterpret_cast<char *>(static_cast<uintptr_t>(off_20309B0[menuId]));
    G4_VCALL<void>(flashFx, 8, swfPath, 0u);
    G4_VCALL<void>(flashFx, 16, 0, 0);
    gameswf::RenderFX::setTextBufferingEnabled(flashFx, false);
    SetControllersEnabled(flashFx, controllerCount, true);

    auto *menuInfo = reinterpret_cast<MenuInfo *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(MenuInfo), 1)));
    menuInfo->m_flashFx = flashFx;
    menuInfo->m_menuId = menuId;
    menuInfo->m_pendingUnload = false;

    auto *refCount = reinterpret_cast<BoostSpCountedBaseRaw *>(static_cast<uintptr_t>(opNew(0x10u)));
    refCount->vtable = &off_2059EE8;
    refCount->useCount = 1;
    refCount->weakCount = 1;
    refCount->managedPtr = menuInfo;

    G4SharedPtrRaw &menuSlot = m_menus[menuId];
    void *oldRefCount = menuSlot.m_refCount;
    menuSlot.m_ptr = menuInfo;
    menuSlot.m_refCount = refCount;
    ReleaseBoostRefCount(oldRefCount);

    auto *stackFinish = static_cast<G4SharedPtrRaw *>(m_menuStack.m_finish);
    if (stackFinish == static_cast<G4SharedPtrRaw *>(m_menuStack.m_endOfStorage))
    {
        g4_std::vector_shared_ptr_SwfManager_Me_f22c20::M_insert_aux(
            reinterpret_cast<size_t **>(&m_menuStack),
            static_cast<size_t *>(m_menuStack.m_finish),
            reinterpret_cast<size_t *>(&menuSlot));
    }
    else
    {
        if (stackFinish != nullptr)
        {
            stackFinish->m_ptr = menuSlot.m_ptr;
            stackFinish->m_refCount = menuSlot.m_refCount;
            RetainBoostRefCount(menuSlot.m_refCount);
            stackFinish = static_cast<G4SharedPtrRaw *>(m_menuStack.m_finish);
        }
        m_menuStack.m_finish = stackFinish + 1;
    }

    if (menuId == kHudMenuId)
    {
        int *hudMgr = GetHudManagerSingleton();
        sub_8313C0(
            static_cast<int>(reinterpret_cast<uintptr_t>(hudMgr)),
            static_cast<int>(reinterpret_cast<uintptr_t>(reinterpret_cast<char *>(flashFx) - 4)));
    }

    if (menuId == kVideoPlayerMenuId)
        m_isVideoPlayerLoaded = true;

    return flashFx;
}

// Binary VA: 0x7776f0
// std::vector<boost::shared_ptr<SwfManager::MenuInfo>, GameAllocator<...>>::_M_insert_aux
int g4_std::vector_shared_ptr_SwfManager_Me_f22c20::M_insert_aux(size_t **vecRaw, size_t *posRaw, size_t *valRaw)
{
    auto *vec = reinterpret_cast<G4VectorRaw *>(vecRaw);
    auto *pos = reinterpret_cast<G4SharedPtrRaw *>(posRaw);
    const auto *val = reinterpret_cast<const G4SharedPtrRaw *>(valRaw);

    auto *start = static_cast<G4SharedPtrRaw *>(vec->m_start);
    auto *finish = static_cast<G4SharedPtrRaw *>(vec->m_finish);
    auto *endOfStorage = static_cast<G4SharedPtrRaw *>(vec->m_endOfStorage);

    if (finish != endOfStorage)
    {
        if (finish != nullptr)
        {
            *finish = *(finish - 1);
            RetainBoostRefCount(finish->m_refCount);
            finish = static_cast<G4SharedPtrRaw *>(vec->m_finish);
        }
        vec->m_finish = finish + 1;

        G4SharedPtrRaw valCopy = *val;
        RetainBoostRefCount(valCopy.m_refCount);

        auto *curEnd = static_cast<G4SharedPtrRaw *>(vec->m_finish);
        for (auto *dst = curEnd - 2; dst > pos; --dst)
            AssignSharedPtr(*dst, *(dst - 1));

        AssignSharedPtr(*pos, valCopy);
        ReleaseBoostRefCount(valCopy.m_refCount);
        return static_cast<int>(reinterpret_cast<uintptr_t>(valCopy.m_refCount));
    }

    const size_t oldSize = static_cast<size_t>(finish - start);
    const size_t insertIndex = static_cast<size_t>(pos - start);
    size_t newCapacity = (oldSize != 0) ? (2u * oldSize) : 1u;
    if (newCapacity < oldSize || newCapacity > 0x1FFFFFFFu)
        newCapacity = 0x1FFFFFFFu;

    auto *newStart = (newCapacity != 0)
        ? reinterpret_cast<G4SharedPtrRaw *>(static_cast<uintptr_t>(sub_4EB830(newCapacity * sizeof(G4SharedPtrRaw))))
        : nullptr;

    G4SharedPtrRaw *newFinish = newStart;
    if (newStart != nullptr)
    {
        newStart[insertIndex] = *val;
        RetainBoostRefCount(val->m_refCount);
    }

    for (auto *src = start; src != pos; ++src, ++newFinish)
    {
        if (newFinish != nullptr)
        {
            *newFinish = *src;
            RetainBoostRefCount(src->m_refCount);
        }
    }
    ++newFinish;

    for (auto *src = pos; src != finish; ++src, ++newFinish)
    {
        if (newFinish != nullptr)
        {
            *newFinish = *src;
            RetainBoostRefCount(src->m_refCount);
        }
    }

    for (auto *it = start; it != finish; ++it)
        ReleaseBoostRefCount(it->m_refCount);

    if (start != nullptr)
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(start)));

    vec->m_start = newStart;
    vec->m_finish = newFinish;
    vec->m_endOfStorage = newStart + newCapacity;
    return static_cast<int>(reinterpret_cast<uintptr_t>(vec->m_endOfStorage));
}

// ============================================================================
// Stage 1 temporary ABI bridges for unmigrated external & Recovered/*.c callers
// ============================================================================

// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
int sub_71BA70(int self)
{
    reinterpret_cast<SwfManager *>(static_cast<uintptr_t>(self))->UnloadPendingMenus();
    return self;
}

// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
uint8_t *sub_732CE0()
{
    return reinterpret_cast<uint8_t *>(SwfManager::GetInstance());
}

// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
int sub_732D00(int self)
{
    new (reinterpret_cast<void *>(static_cast<uintptr_t>(self))) SwfManager();
    return self;
}

// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
int sub_732E40(int self)
{
    reinterpret_cast<SwfManager *>(static_cast<uintptr_t>(self))->~SwfManager();
    return self;
}

// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
int sub_733020(int self)
{
    reinterpret_cast<SwfManager *>(static_cast<uintptr_t>(self))->InitializeGameSwf();
    return 0;
}

// Stage 1 temporary ABI bridge for unmigrated callers (remove once g4pad_733680 is retired).
int *sub_733680(long double unusedPhantom, int self, int deltaMs)
{
    (void)unusedPhantom;
    reinterpret_cast<SwfManager *>(static_cast<uintptr_t>(self))->Update(deltaMs);
    return nullptr;
}

// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
unsigned int sub_733860(int self)
{
    reinterpret_cast<SwfManager *>(static_cast<uintptr_t>(self))->RenderTopMenu();
    return 0u;
}

// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
unsigned int sub_733930(void *self, unsigned int menuId)
{
    static_cast<SwfManager *>(self)->UnloadMenu(menuId);
    return menuId;
}

// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
bool sub_733A40(void *self, unsigned int menuId)
{
    return static_cast<SwfManager *>(self)->IsMenuLoaded(menuId);
}

// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
int sub_733A60(void *self, unsigned int menuId)
{
    return static_cast<int>(reinterpret_cast<uintptr_t>(static_cast<SwfManager *>(self)->GetMenuInfo(menuId)));
}

// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
int sub_733A80(int self)
{
    return static_cast<int>(
        reinterpret_cast<uintptr_t>(reinterpret_cast<SwfManager *>(static_cast<uintptr_t>(self))->GetTopMenuInfo()));
}

// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
int sub_733AA0(int self)
{
    return reinterpret_cast<SwfManager *>(static_cast<uintptr_t>(self))->GetTopMenuId();
}

// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
int sub_733AD0(int self, int flashFx)
{
    return reinterpret_cast<SwfManager *>(static_cast<uintptr_t>(self))->FindMenuIdByFlashFX(
        reinterpret_cast<const void *>(static_cast<uintptr_t>(flashFx)));
}

// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
gameswf::RenderFX::Self *sub_733C70(void *self)
{
    static_cast<SwfManager *>(self)->ResetAllMenuRoots();
    return nullptr;
}

// Stage 1 temporary ABI bridge for unmigrated callers (remove once migrated).
gameswf::FlashFX::Self *sub_767E40(void *self, unsigned int menuId, char unloadOthers, int controllerCount)
{
    return reinterpret_cast<gameswf::FlashFX::Self *>(
        static_cast<SwfManager *>(self)->LoadMenu(menuId, unloadOthers != 0, controllerCount));
}
