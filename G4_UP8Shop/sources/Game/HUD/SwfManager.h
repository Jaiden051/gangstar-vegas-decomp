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

    G4SharedPtrRaw m_menus[5];            // +0x00..+0x27 (5x boost::shared_ptr<MenuInfo>, 40 B)
    G4VectorRaw    m_menuStack;           // +0x28..+0x33 (std::vector<boost::shared_ptr<MenuInfo>>)
    bool           m_needUnload;          // +0x34 (init false)
    bool           m_isVideoPlayerLoaded; // +0x35 (init false; dsize == 54, NO explicit pad)
};
