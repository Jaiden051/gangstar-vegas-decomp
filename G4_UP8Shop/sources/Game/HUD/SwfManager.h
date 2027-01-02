#pragma once

#include "Game/CoreStates/EngineInterfaces.h"
#include "Game/HUD/HudElement.h"

#include <cstddef>
#include <cstdint>

// Raw boost::shared_ptr<T> x86/ARM32 layout (8 bytes, align 4).
// Used in SwfManager::m_menus[5] (+0x00..+0x27).
struct G4SharedPtrRaw {
    void *m_ptr;      // +0x00 (T* px)
    void *m_refCount; // +0x04 (boost::detail::sp_counted_base* pn.pi_)
};

// SwfManager (TU09, non-virtual, owned by CApp at *(dword_20DDDC0 + 0x390))
// Heap alloc: sub_4EBBF0(0x38, 1). GetInstance: 0x732ce0.
// sizeof == 56 (0x38), dsize == 54 (0x36 -- TAIL PAD TRAP), align == 4.
// Note: SwfManager::MenuInfo nesting MUST stay exact for g4_vtable_aliases.ld:70
// (_ZTVN5boost6detail17sp_counted_impl_pIN10SwfManager8MenuInfoEEE).
class SwfManager {
public:
    struct MenuInfo {
        void    *m_flashFx;       // +0x00 (gameswf::FlashFX *)
        uint32_t m_menuId;        // +0x04 (0..4)
        bool     m_pendingUnload; // +0x08 (+3 pad)
    };

    SwfManager();  // C1: 0x732d00
    ~SwfManager(); // D1 (non-virtual): 0x732e40 -> g4r_732e40

    static SwfManager *GetInstance(); // 0x732ce0
    static void VerifyLayout();

    // Member methods extracted from TU09 (Stage 1 Wave 2A)
    void      UnloadPendingMenus();                                                // 0x71ba70 (x86 regparm(1))
    void      DrawMenus();                                                         // 0x733020 [g4r]
    void      Update(int32_t dt);                                                  // 0x733680 (phantom long double removed)
    void      UnloadAllMenusImmediate();                                           // 0x733860 [g4r]
    void      UnloadMenu(uint32_t menuId);                                         // 0x733930
    void      OnMenuLoaded(void *renderFx);                                        // 0x7339a0 [g4r]
    bool      IsMenuLoaded(uint32_t menuId) const;                                 // 0x733a40
    MenuInfo *GetMenuInfo(uint32_t menuId) const;                                  // 0x733a60
    MenuInfo *GetTopMenuInfo() const;                                              // 0x733a80
    int32_t   GetTopMenuId() const;                                                // 0x733aa0
    int32_t   FindMenuIdByFlashFX(const void *flashFx) const;                      // 0x733ad0
    void      SetControllersEnabled(void *renderFx, int32_t count, bool enabled);  // 0x733b30
    void      NotifyHudOfMenuState(MenuInfo *menuInfo);                            // 0x733ba0
    void      ResetAllMenuRoots();                                                 // 0x733c70
    void     *LoadMenu(uint32_t menuId, bool unloadOthers, int32_t controllerCount); // 0x767e40

    G4SharedPtrRaw m_menus[5];            // +0x00..+0x27 (5x boost::shared_ptr<MenuInfo>, 40 B)
    G4VectorRaw    m_menuStack;           // +0x28..+0x33 (std::vector<boost::shared_ptr<MenuInfo>>)
    bool           m_needUnload;          // +0x34 (init false)
    bool           m_isVideoPlayerLoaded; // +0x35 (init false; dsize == 54, NO explicit pad)
};
