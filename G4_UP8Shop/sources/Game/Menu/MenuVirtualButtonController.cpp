// Gamepad / virtual-button menu navigation controller (TU23; singleton dword_20DE680, 96 B).
// Manages SWF menu focus graphs, simulated gamepad touch gestures, and map cursor navigation.

#include "Game/Menu/MenuVirtualButtonController.h"

#include "Core/Utils/DecompTypes.h"
#include "Game/CoreStates/CoreSubManagers.h"
#include "Game/HUD/SwfMinimapHud.h"
#include "GlfLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

namespace {

constexpr uint16_t kTouchEventDown        = 216;
constexpr uint16_t kTouchEventMove        = 217;
constexpr uint16_t kTouchEventUp          = 218;
constexpr uint32_t kGamepadTouchPrimary   = 4u;
constexpr uint32_t kGamepadTouchSecondary = 5u;

constexpr int kDirLeft  = 1;
constexpr int kDirUp    = 2;
constexpr int kDirRight = 3;
constexpr int kDirDown  = 4;

constexpr float kDefaultMapCursorX = 512.0f;
constexpr float kDefaultMapCursorY = 350.0f;

struct ButtonVectorRaw {
    VirtualButtonManager **m_start;
    VirtualButtonManager **m_finish;
    VirtualButtonManager **m_endOfStorage;
};

struct MenuPageVectorRaw {
    ButtonVectorRaw *m_start;
    ButtonVectorRaw *m_finish;
    ButtonVectorRaw *m_endOfStorage;
};

// Exact 96-byte (0x60) layout of MenuVirtualButtonController (dword_20DE680).
struct MenuVirtualButtonControllerState {
    uint32_t           m_currentPageIndex;      // +0x00
    uint32_t           m_currentButtonIndex;    // +0x04
    bool               m_needsHighlightRefresh; // +0x08 (+3 pad)
    G4CowStringSlot    m_currentMenuName;       // +0x0c
    bool               m_isActive;              // +0x10 (+3 pad)
    uint32_t           m_activeSwfMenuId;       // +0x14
    uint32_t           m_unknown18;             // +0x18
    uint32_t           m_unknown1C;             // +0x1c
    uint32_t           m_unknown20;             // +0x20
    uint32_t           m_unknown24;             // +0x24
    G4SwfCharHandleRaw m_mapCursorHandle;       // +0x28..+0x4b (36 B)
    bool               m_unknown4C;             // +0x4c (+3 pad)
    MenuPageVectorRaw  m_menuPages;             // +0x50..+0x5b (12 B)
    bool               m_unknown5C;             // +0x5c (+3 pad)
};

static_assert(sizeof(MenuVirtualButtonControllerState) == 0x60,
              "MenuVirtualButtonControllerState size mismatch");
static_assert(offsetof(MenuVirtualButtonControllerState, m_currentMenuName) == 0x0c,
              "m_currentMenuName offset mismatch");
static_assert(offsetof(MenuVirtualButtonControllerState, m_isActive) == 0x10,
              "m_isActive offset mismatch");
static_assert(offsetof(MenuVirtualButtonControllerState, m_activeSwfMenuId) == 0x14,
              "m_activeSwfMenuId offset mismatch");
static_assert(offsetof(MenuVirtualButtonControllerState, m_mapCursorHandle) == 0x28,
              "m_mapCursorHandle offset mismatch");
static_assert(offsetof(MenuVirtualButtonControllerState, m_menuPages) == 0x50,
              "m_menuPages offset mismatch");
static_assert(offsetof(MenuVirtualButtonControllerState, m_unknown5C) == 0x5c,
              "m_unknown5C offset mismatch");

struct SwfInlineString {
    int8_t         sizeFlag;
    char           inlineData[7];
    void          *capacity;
    gameswf::Self *heapData;
    int16_t        hashLo;
    int8_t         hashHi;
    uint8_t        flags;

    void Init(const char *text, size_t len)
    {
        sizeFlag = 1;
        inlineData[0] = '\0';
        gameswf::String::resize(reinterpret_cast<gameswf::String::Self *>(this),
                                static_cast<int>(len));
        gameswf::Self *dst = (sizeFlag == -1)
            ? heapData
            : reinterpret_cast<gameswf::Self *>(inlineData);
        gameswf::Strcpy_s(dst, reinterpret_cast<char *>(len + 1),
                          reinterpret_cast<gameswf::Self *>(const_cast<char *>(text)), nullptr);
        hashLo = -1;
        hashHi = 127;
        flags |= 1u;
    }

    void Destroy()
    {
        if (sizeFlag == -1 && (flags & 1u) != 0)
            gameswf::free_internal(heapData, capacity, 0);
    }
};

struct SwfCharacterHandleLayout {
    uint32_t       m_word00;
    uint16_t      *m_refCount;
    uint32_t       m_word08;
    int8_t         m_strFlag;
    char           m_inlineStr[3];
    uint32_t       m_strLen;
    uint32_t       m_strCap;
    gameswf::Self *m_heapStr;
    uint32_t       m_hashAndFlags;
    uint8_t        m_tailByte;
    uint8_t        m_pad[3];
};

static_assert(sizeof(SwfCharacterHandleLayout) == 36, "SwfCharacterHandleLayout size mismatch");

struct VirtualButtonSpec {
    const char *path;
    const char *selectedFrame;
    const char *unselectedFrame;
    int32_t     navLeft;
    int32_t     navUp;
    int32_t     navRight;
    int32_t     navDown;
    int32_t     swfMenuId;
    const char *highlightTextPath;
};

struct MenuPageSpec {
    size_t startIndex;
    size_t buttonCount;
    bool   clearBeforeBuild;
};

const VirtualButtonSpec kMenuButtons[] = {
    // Page 0: menu_mainmenu
    {"btn_start", "pressed_end", "released_end", 3, 4, 1, 4, 0, ""},
    {"btn_quickplay", "pressed_end", "released_end", 0, 4, 2, 4, 0, ""},
    {"btn_options", "pressed_end", "released_end", 1, 4, 3, 4, 0, ""},
    {"btn_info", "pressed_end", "released_end", 2, 4, 0, 4, 0, ""},
    {"igm_overlay.layout_tr.btn_igp", "pressed_end", "released_end", 0, 0, 0, 0, 0, ""},
    // Page 1: menu_options_game
    {"btn_customer_care", "pressed_end", "released_end", 5, 4, 5, 1, 0, ""},
    {"btn_language", "pressed_end", "released_end", 5, 0, 5, 2, 0, ""},
    {"btn_notifications", "pressed_end", "released_end", 6, 1, 6, 3, 0, ""},
    {"btn_help", "pressed_end", "released_end", 7, 2, 7, 4, 0, ""},
    {"btn_graphics", "pressed_end", "released_end", 8, 3, 8, 9, 0, ""},
    {"mc_toggle_subtitles", "pressed_end", "released_end", 0, 8, 0, 6, 0, "tf_toggle_subtitles"},
    {"mc_toggle_gps", "pressed_end", "released_end", 0, 5, 0, 7, 0, "tf_toggle_gps"},
    {"btn_facebook_log", "pressed_end", "released_end", 2, 6, 2, 8, 0, ""},
    {"btn_gplus_log", "pressed_end", "released_end", 4, 7, 4, 11, 0, ""},
    {"btn_game", "pressed_end", "released_end", 11, 4, 10, 0, 0, "btn_game.mc_label"},
    {"btn_sounds", "pressed_end", "released_end", 9, 4, 11, 0, 0, "btn_sounds.mc_label"},
    {"btn_controls", "pressed_end", "released_end", 10, 8, 9, 5, 0, "btn_controls.mc_label"},
    {"btn_back", "pressed_end", "released_end", 11, 9, 9, 0, 0, ""},
    // Page 2: menu_igm
    {"btn_shop", "pressed_end", "focus_out_end", 2, 13, 1, 3, 2, ""},
    {"btn_pawnShop", "pressed_end", "focus_out_end", 0, 8, 2, 4, 2, ""},
    {"btn_abilities", "pressed_end", "focus_out_end", 1, 9, 0, 5, 2, ""},
    {"btn_weeklyEvent", "pressed_end", "focus_out_end", 5, 0, 4, 12, 2, ""},
    {"btn_status", "pressed_end", "focus_out_end", 3, 1, 5, 6, 2, ""},
    {"btn_gamble", "pressed_end", "focus_out_end", 4, 2, 3, 7, 2, ""},
    {"btn_options", "pressed_end", "focus_out_end", 12, 4, 7, 8, 2, ""},
    {"btn_mainmenu", "pressed_end", "focus_out_end", 6, 5, 12, 8, 2, ""},
    {"btn_resume", "pressed_end", "focus_out_end", 11, 12, 13, 0, 2, ""},
    {"value_money.btn_add", "pressed_end", "focus_out_end", 13, 12, 10, 2, 2, ""},
    {"value_skills.btn_add", "pressed_end", "focus_out_end", 9, 12, 11, 2, 2, ""},
    {"value_keys.btn_add", "pressed_end", "focus_out_end", 10, 12, 8, 2, 2, ""},
    {"igm_overlay.layout_bl.btn_map", "pressed_end", "focus_out_end", 7, 3, 6, 8, 2, ""},
    {"igm_overlay.btn_like", "pressed_end", "focus_out_end", 8, 12, 9, 0, 2, ""},
    // Page 3: menu_pawn_shop
    {"item_0.hitzone", "pressed_end", "focus_out_end", 2, 10, 1, 3, 2, ""},
    {"item_1.hitzone", "pressed_end", "focus_out_end", 0, 10, 2, 4, 2, ""},
    {"item_2.hitzone", "pressed_end", "focus_out_end", 1, 10, 0, 5, 2, ""},
    {"item_3.hitzone", "pressed_end", "focus_out_end", 5, 0, 4, 6, 2, ""},
    {"item_4.hitzone", "pressed_end", "focus_out_end", 3, 1, 5, 7, 2, ""},
    {"item_5.hitzone", "pressed_end", "focus_out_end", 4, 2, 3, 8, 2, ""},
    {"item_6.hitzone", "pressed_end", "focus_out_end", 12, 3, 7, 12, 2, ""},
    {"item_7.hitzone", "pressed_end", "focus_out_end", 6, 4, 8, 10, 2, ""},
    {"item_8.hitzone", "pressed_end", "focus_out_end", 7, 5, 12, 10, 2, ""},
    {"btn_resume", "pressed_end", "focus_out_end", 11, 12, 10, 0, 2, ""},
    {"btn_reset_timer", "pressed_end", "focus_out_end", 2, 8, 11, 1, 2, ""},
    {"value_money.btn_add", "pressed_end", "focus_out_end", 9, 12, 9, 10, 2, ""},
    {"btn_back", "pressed_end", "focus_out_end", 8, 9, 6, 9, 2, ""},
    // Page 4: menu_language
    {"mc_buttons_container.btn_en", "pressed_end", "focus_out_end", 5, 12, 1, 6, 0, ""},
    {"mc_buttons_container.btn_fr", "pressed_end", "focus_out_end", 0, 7, 2, 7, 0, ""},
    {"mc_buttons_container.btn_de", "pressed_end", "focus_out_end", 1, 8, 3, 8, 0, ""},
    {"mc_buttons_container.btn_es", "pressed_end", "focus_out_end", 2, 9, 4, 9, 0, ""},
    {"mc_buttons_container.btn_it", "pressed_end", "focus_out_end", 3, 10, 5, 10, 0, ""},
    {"mc_buttons_container.btn_ja", "pressed_end", "focus_out_end", 4, 11, 0, 11, 0, ""},
    {"mc_buttons_container.btn_ko", "pressed_end", "focus_out_end", 11, 0, 7, 12, 0, ""},
    {"mc_buttons_container.btn_zh", "pressed_end", "focus_out_end", 6, 1, 8, 12, 0, ""},
    {"mc_buttons_container.btn_pt", "pressed_end", "focus_out_end", 7, 2, 9, 12, 0, ""},
    {"mc_buttons_container.btn_ru", "pressed_end", "focus_out_end", 8, 3, 10, 12, 0, ""},
    {"mc_buttons_container.btn_tr", "pressed_end", "focus_out_end", 9, 4, 11, 12, 0, ""},
    {"mc_buttons_container.btn_ar", "pressed_end", "focus_out_end", 10, 5, 6, 12, 0, ""},
    {"btn_back", "pressed_end", "focus_out_end", 12, 6, 6, 0, 0, ""},
    // Page 5: menu_help
    {"mc_sections_list.item_0", "focus_in_end", "focus_out_end", 6, 5, 7, 1, 0, ""},
    {"mc_sections_list.item_1", "focus_in_end", "focus_out_end", 6, 0, 7, 2, 0, ""},
    {"mc_sections_list.item_2", "focus_in_end", "focus_out_end", 6, 1, 7, 3, 0, ""},
    {"mc_sections_list.item_3", "focus_in_end", "focus_out_end", 6, 2, 7, 4, 0, ""},
    {"mc_sections_list.item_4", "focus_in_end", "focus_out_end", 6, 3, 7, 5, 0, ""},
    {"mc_sections_list.item_5", "focus_in_end", "focus_out_end", 6, 4, 7, 0, 0, ""},
    {"btn_prev", "focus_in_end", "focus_out_end", 6, 0, 7, 0, 0, ""},
    {"btn_next", "focus_in_end", "focus_out_end", 6, 0, 7, 0, 0, ""},
    {"btn_back", "focus_in_end", "focus_out_end", 8, 5, 8, 0, 0, ""},
    // Page 6: menu_options_sounds
    {"ctrl_vol_all.btn_handle.bounds", "focus_in_end", "focus_out_end", -1, 8, -1, 1, 0, "ctrl_vol_all_label"},
    {"ctrl_vol_music.btn_handle.bounds", "focus_in_end", "focus_out_end", -1, 0, -1, 2, 0, "ctrl_vol_music_label"},
    {"ctrl_vol_radio.btn_handle.bounds", "focus_in_end", "focus_out_end", -1, 1, -1, 3, 0, "ctrl_vol_radio_label"},
    {"ctrl_vol_vfx.btn_handle.bounds", "focus_in_end", "focus_out_end", -1, 2, -1, 4, 0, "ctrl_vol_vfx_label"},
    {"ctrl_vol_sfx.btn_handle.bounds", "focus_in_end", "focus_out_end", -1, 3, -1, 6, 0, "ctrl_vol_sfx_label"},
    {"btn_game", "focus_in_end", "focus_out_end", 7, 4, 6, 8, 0, "btn_game.mc_label"},
    {"btn_sounds", "focus_in_end", "focus_out_end", 5, 4, 7, 8, 0, "btn_sounds.mc_label"},
    {"btn_controls", "focus_in_end", "focus_out_end", 6, 4, 5, 8, 0, "btn_controls.mc_label"},
    {"btn_back", "focus_in_end", "focus_out_end", 7, 5, 5, 0, 0, ""},
    // Page 7: menu_options_controls
    {"ctrl_accel", "focus_in_end", "focus_out_end", 10, 8, 4, 1, 0, "ctrl_accel_label"},
    {"ctrl_sensitivity.btn_handle", "focus_in_end", "focus_out_end", -1, 0, -1, 2, 0, "ctrl_sensitivity_label"},
    {"ctrl_camera_sensitivity.btn_handle", "focus_in_end", "focus_out_end", -1, 1, -1, 3, 0, "ctrl_camera_sensitivity_label"},
    {"btn_moga_help", "focus_in_end", "focus_out_end", 13, 2, 4, 11, 0, ""},
    {"mc_controls_tabs.btn_tab_car.mc_hitzone", "focus_in_end", "focus_out_end", 0, 13, 5, 13, 0, ""},
    {"mc_controls_tabs.btn_tab_moto.mc_hitzone", "focus_in_end", "focus_out_end", 4, 13, 6, 13, 0, ""},
    {"mc_controls_tabs.btn_tab_helicopter.mc_hitzone", "focus_in_end", "focus_out_end", 5, 13, 7, 13, 0, ""},
    {"mc_controls_tabs.btn_tab_airplane.mc_hitzone", "focus_in_end", "focus_out_end", 6, 13, 8, 13, 0, ""},
    {"mc_controls_tabs.btn_tab_foot.mc_hitzone", "focus_in_end", "focus_out_end", 7, 13, 0, 13, 0, ""},
    {"controls_schemes_list.mc_btn_inc", "focus_in_end", "focus_out_end", 8, 8, 1, 2, 0, ""},
    {"controls_schemes_list.mc_btn_dec", "focus_in_end", "focus_out_end", 2, 8, 1, 2, 0, ""},
    {"btn_game", "focus_in_end", "focus_out_end", 13, 3, 12, 14, 0, "btn_game.mc_label"},
    {"btn_sounds", "focus_in_end", "focus_out_end", 11, 4, 13, 14, 0, "btn_sounds.mc_label"},
    {"btn_controls", "focus_in_end", "focus_out_end", 12, 4, 11, 14, 0, "btn_controls.mc_label"},
    {"btn_back", "focus_in_end", "focus_out_end", 13, 3, 11, 0, 0, ""},
    // Page 8: menu_about
    {"btn_back", "focus_in_end", "focus_out_end", 2, 0, 1, 0, 0, ""},
    {"btn_twitter", "focus_in_end", "focus_out_end", 0, 0, 2, 0, 0, ""},
    {"btn_facebook", "focus_in_end", "focus_out_end", 1, 0, 0, 0, 0, ""},
    // Page 9: menu_minigames
    {"btn_blackjack", "pressed_end", "focus_out_end", 2, 3, 1, 4, 2, ""},
    {"btn_slotmachine", "pressed_end", "focus_out_end", 0, 3, 2, 4, 2, ""},
    {"btn_videopoker", "pressed_end", "focus_out_end", 1, 3, 0, 4, 2, ""},
    {"btn_resume", "pressed_end", "focus_out_end", 2, 4, 0, 0, 2, ""},
    {"btn_back", "pressed_end", "focus_out_end", 2, 0, 0, 3, 2, ""},
    // Page 10: menu_notifications
    {"mc_notification_0.mc_switch", "focus_in_end", "focus_out_end", 3, 3, 3, 1, 0, "mc_notification_0.tf_name"},
    {"mc_notification_1.mc_switch", "focus_in_end", "focus_out_end", 3, 0, 3, 2, 0, "mc_notification_1.tf_name"},
    {"mc_notification_2.mc_switch", "focus_in_end", "focus_out_end", 3, 1, 3, 3, 0, "mc_notification_2.tf_name"},
    {"btn_back", "focus_in_end", "focus_out_end", 3, 2, 2, 0, 0, ""},
    // Page 11: menu_graphics
    {"toggle_veryhigh.mc_toggle", "focus_in_end", "focus_out_end", 5, 0, 5, 1, 0, "toggle_veryhigh.tf_name"},
    {"toggle_high.mc_toggle", "focus_in_end", "focus_out_end", 5, 0, 5, 2, 0, "toggle_high.tf_name"},
    {"toggle_mid.mc_toggle", "focus_in_end", "focus_out_end", 5, 1, 5, 3, 0, "toggle_mid.tf_name"},
    {"toggle_low.mc_toggle", "focus_in_end", "focus_out_end", 5, 2, 5, 4, 0, "toggle_low.tf_name"},
    {"toggle_lowend.mc_toggle", "focus_in_end", "focus_out_end", 5, 3, 5, 5, 0, "toggle_lowend.tf_name"},
    {"btn_back", "focus_in_end", "focus_out_end", 5, 4, 5, 0, 0, ""},
    // Page 12: menu_popup
    {"confirm_alert_prompt.btn_ok", "pressed_end", "focus_out_end", 2, 0, 2, 0, 0, ""},
    {"confirm_alert_prompt.btn_later", "pressed_end", "focus_out_end", 2, 1, 0, 1, 0, ""},
    {"confirm_alert_prompt.btn_cancel", "pressed_end", "focus_out_end", 0, 2, 0, 2, 0, ""},
    // Page 13: menu_options_game2
    {"btn_customer_care", "focus_in_end", "focus_out_end", 5, 9, 5, 1, 2, ""},
    {"btn_language", "focus_in_end", "focus_out_end", 5, 0, 5, 2, 2, ""},
    {"btn_notifications", "focus_in_end", "focus_out_end", 6, 1, 6, 3, 2, ""},
    {"btn_help", "focus_in_end", "focus_out_end", 7, 2, 7, 9, 2, ""},
    {"btn_graphics", "focus_in_end", "focus_out_end", 8, 3, 8, 9, 2, ""},
    {"mc_toggle_subtitles", "focus_in_end", "focus_out_end", 0, 8, 0, 6, 2, "tf_toggle_subtitles"},
    {"mc_toggle_gps", "focus_in_end", "focus_out_end", 0, 5, 0, 7, 2, "tf_toggle_gps"},
    {"btn_facebook_log", "focus_in_end", "focus_out_end", 2, 6, 2, 8, 2, ""},
    {"btn_gplus_log", "focus_in_end", "focus_out_end", 3, 7, 3, 11, 2, ""},
    {"btn_game", "focus_in_end", "focus_out_end", 11, 3, 10, 0, 2, "btn_game.mc_label"},
    {"btn_sounds", "focus_in_end", "focus_out_end", 9, 3, 11, 0, 2, "btn_sounds.mc_label"},
    {"btn_controls", "focus_in_end", "focus_out_end", 10, 8, 9, 5, 2, "btn_controls.mc_label"},
    {"btn_back", "focus_in_end", "focus_out_end", 11, 9, 9, 0, 2, ""},
    // Page 14: menu_iap_store
    {"value_money.btn_add", "pressed_end", "released_end", 3, 4, 1, 4, 2, "value_money.tf"},
    {"value_skills.btn_add", "pressed_end", "released_end", 0, 4, 2, 4, 2, "value_skills.tf"},
    {"value_keys.btn_add", "pressed_end", "released_end", 1, 4, 3, 4, 2, "value_keys.tf"},
    {"btn_resume", "pressed_end", "released_end", 2, 4, 0, 4, 2, ""},
    {"btn_back", "pressed_end", "released_end", 0, 3, 2, 3, 2, ""},
    // Page 15: menu_weekly_event
    {"btn_start", "focus_in_end", "focus_out_end", 1, 4, 5, 4, 2, ""},
    {"btn_rewards", "focus_in_end", "focus_out_end", 5, 2, 0, 3, 2, ""},
    {"btn_commonLeaderboard", "focus_in_end", "focus_out_end", 2, 3, 2, 5, 2, ""},
    {"btn_resume", "focus_in_end", "focus_out_end", 4, 5, 4, 2, 2, ""},
    {"value_keys.btn_add", "focus_in_end", "focus_out_end", 3, 0, 3, 0, 2, ""},
    {"btn_back", "focus_in_end", "focus_out_end", 0, 2, 1, 3, 2, ""},
    // Page 16: minigame_slotmachine
    {"mc_betMenu.btn_bet_1", "focus_in_end", "focus_out_end", 2, 4, 1, 4, 2, ""},
    {"mc_betMenu.btn_bet_max", "focus_in_end", "focus_out_end", 0, 4, 2, 4, 2, ""},
    {"mc_betMenu.btn_spin", "focus_in_end", "focus_out_end", 1, 3, 0, 3, 2, ""},
    {"value_money.btn_add", "focus_in_end", "focus_out_end", 4, 2, 4, 2, 2, ""},
    {"btn_back_top", "focus_in_end", "focus_out_end", 3, 0, 3, 0, 2, ""},
    // Page 17: minigame_videopoker
    {"mc_betMenu.btn_bet_1", "focus_in_end", "focus_out_end", 2, 4, 1, 4, 2, ""},
    {"mc_betMenu.btn_bet_max", "focus_in_end", "focus_out_end", 0, 4, 2, 4, 2, ""},
    {"mc_betMenu.btn_deal", "focus_in_end", "focus_out_end", 1, 3, 0, 3, 2, ""},
    {"value_money.btn_add", "focus_in_end", "focus_out_end", 4, 2, 4, 2, 2, ""},
    {"btn_back_top", "focus_in_end", "focus_out_end", 3, 0, 3, 0, 2, ""},
    // Page 18: minigame_blackjack
    {"mc_betMenu.btn_bet_1", "focus_in_end", "focus_out_end", 2, 4, 1, 4, 2, ""},
    {"mc_betMenu.btn_bet_max", "focus_in_end", "focus_out_end", 0, 4, 2, 4, 2, ""},
    {"mc_betMenu.btn_deal", "focus_in_end", "focus_out_end", 1, 3, 0, 3, 2, ""},
    {"value_money.btn_add", "focus_in_end", "focus_out_end", 4, 2, 4, 2, 2, ""},
    {"btn_back_top", "focus_in_end", "focus_out_end", 3, 0, 3, 0, 2, ""},
    // Page 19: menu_stock
    {"menu_stock.btn_buy", "pressed_end", "focus_out_end", 5, 6, 0, 6, 2, ""},
    {"menu_stock.btn_buy_ammos", "pressed_end", "focus_out_end", 0, 0, 0, 0, 2, ""},
    {"menu_stock.btn_equip", "pressed_end", "focus_out_end", 0, 0, 0, 0, 2, ""},
    {"menu_stock.btn_open", "pressed_end", "focus_out_end", 0, 0, 0, 0, 2, ""},
    {"menu_stock.btn_ready", "pressed_end", "focus_out_end", 0, 0, 0, 0, 2, ""},
    {"menu_stock.mc_btn_switch", "pressed_end", "focus_out_end", 9, 8, 0, 8, 2, "menu_stock.mc_btn_switch.tf_all"},
    {"value_money.btn_add", "pressed_end", "focus_out_end", 8, 0, 7, 0, 2, ""},
    {"value_keys.btn_add", "pressed_end", "focus_out_end", 6, 0, 8, 0, 2, ""},
    {"btn_resume", "pressed_end", "focus_out_end", 6, 9, 6, 9, 2, ""},
    {"btn_back", "pressed_end", "focus_out_end", 0, 8, 5, 8, 2, ""},
    // Page 20: menu_stock_tabs (Original v1.8.2f behavior: appends to Page 19 without clearing)
    {"mc_tab_0", "pressed_end", "focus_out_end", 6, 3, 7, 1, 2, ""},
    {"mc_tab_1", "pressed_end", "focus_out_end", 6, 0, 7, 2, 2, ""},
    {"mc_tab_2", "pressed_end", "focus_out_end", 6, 1, 7, 3, 2, ""},
    {"mc_tab_3", "pressed_end", "focus_out_end", 6, 2, 7, 0, 2, ""},
    // Page 21: menu_item_anim (Original v1.8.2f behavior: appends to Page 20 without clearing)
    {"btn_equip", "pressed_end", "focus_out_end", 1, 2, 1, 2, 2, ""},
    {"btn_continue", "pressed_end", "focus_out_end", 0, 2, 0, 2, 2, ""},
    {"btn_resume", "pressed_end", "focus_out_end", 2, 0, 2, 0, 2, ""},
    // Page 22: menu_connection_type_select
    {"mc_buttons_group.btn_facebook", "pressed_end", "focus_out_end", 0, 2, 1, 1, 2, ""},
    {"mc_buttons_group.btn_gplus", "pressed_end", "focus_out_end", 1, 0, 1, 3, 2, ""},
    {"btn_resume", "pressed_end", "focus_out_end", 0, 3, 0, 0, 2, ""},
    {"btn_back", "pressed_end", "focus_out_end", 3, 1, 1, 2, 2, ""},
    // Page 23: saves_conflict_prompt
    {"saves_conflict_prompt.btn_0", "pressed_end", "focus_out_end", 0, 2, 0, 1, 0, ""},
    {"saves_conflict_prompt.btn_1", "pressed_end", "focus_out_end", 1, 0, 1, 2, 0, ""},
    {"saves_conflict_prompt.btn_cancel", "pressed_end", "focus_out_end", 2, 1, 2, 0, 0, ""},
};

const MenuPageSpec kMenuPages[] = {
    {0, 5, true}, // Page 0: menu_mainmenu
    {5, 13, true}, // Page 1: menu_options_game
    {18, 14, true}, // Page 2: menu_igm
    {32, 13, true}, // Page 3: menu_pawn_shop
    {45, 13, true}, // Page 4: menu_language
    {58, 9, true}, // Page 5: menu_help
    {67, 9, true}, // Page 6: menu_options_sounds
    {76, 15, true}, // Page 7: menu_options_controls
    {91, 3, true}, // Page 8: menu_about
    {94, 5, true}, // Page 9: menu_minigames
    {99, 4, true}, // Page 10: menu_notifications
    {103, 6, true}, // Page 11: menu_graphics
    {109, 3, true}, // Page 12: menu_popup
    {112, 13, true}, // Page 13: menu_options_game2
    {125, 5, true}, // Page 14: menu_iap_store
    {130, 6, true}, // Page 15: menu_weekly_event
    {136, 5, true}, // Page 16: minigame_slotmachine
    {141, 5, true}, // Page 17: minigame_videopoker
    {146, 5, true}, // Page 18: minigame_blackjack
    {151, 10, true}, // Page 19: menu_stock
    {161, 4, false}, // Page 20: menu_stock_tabs (Original v1.8.2f behavior: appends to Page 19 without clearing)
    {165, 3, false}, // Page 21: menu_item_anim (Original v1.8.2f behavior: appends to Page 20 without clearing)
    {168, 4, true}, // Page 22: menu_connection_type_select
    {172, 3, true}, // Page 23: saves_conflict_prompt
};

// Boundary helpers for uncleaned engine singletons and gameswf wrappers.
void RaiseGamepadTouch(uint16_t eventType, uint32_t fingerId, float x, float y)
{
    auto *inputMgr = reinterpret_cast<glf::InputManager::Self *>(
        static_cast<uintptr_t>(glf::GetInputMgr()));
    const int gamepad = glf::InputManager::GetGamepad(inputMgr);
    glf::Gamepad::RaiseTouchEvent(gamepad, 0u, eventType, fingerId, x, y, 1);
}

void GetScreenViewportSize(int32_t &outWidth, int32_t &outHeight)
{
    const uintptr_t app = static_cast<uintptr_t>(dword_20DDDC0);
    const uintptr_t ctx = *reinterpret_cast<const uintptr_t *>(app + 832);
    const uintptr_t sub = *reinterpret_cast<const uintptr_t *>(ctx + 8);
    const int32_t *rect = **reinterpret_cast<const int32_t *const *const *>(sub + 300);
    outWidth  = rect[7] - rect[5];
    outHeight = rect[8] - rect[6];
}

bool FindSwfCharacter(gameswf::CharacterHandle::Self *outHandle, uint32_t swfMenuId, const char *path)
{
    SwfManager::MenuInfo *menuInfo = SwfManager::GetInstance()->GetMenuInfo(swfMenuId);
    if (menuInfo == nullptr || menuInfo->m_flashFx == nullptr)
        return false;

    alignas(4) uint8_t emptyParent[36];
    gameswf::CharacterHandle::Construct(
        reinterpret_cast<gameswf::CharacterHandle::Self *>(emptyParent), nullptr);
    gameswf::RenderFX::find(
        outHandle,
        static_cast<gameswf::Root::Self **>(menuInfo->m_flashFx),
        const_cast<char *>(path),
        reinterpret_cast<gameswf::CharacterHandle::Self *>(emptyParent));
    gameswf::CharacterHandle::Destroy(
        reinterpret_cast<gameswf::CharacterHandle::Self *>(emptyParent));
    return true;
}

void GetCharacterScreenOrigin(gameswf::CharacterHandle::Self *handle, float &outX, float &outY)
{
    float screenPt[2] = {0.0f, 0.0f};
    gameswf::CharacterHandle::getWorldPosition(
        reinterpret_cast<gameswf::CharacterHandle::Self *>(screenPt), handle);
    auto *player = reinterpret_cast<gameswf::RenderFX::Self *>(
        static_cast<uintptr_t>(gameswf::CharacterHandle::getPlayer(handle)));
    auto *root = reinterpret_cast<gameswf::Root::Self *>(
        static_cast<uintptr_t>(gameswf::RenderFX::getRoot(player)));
    gameswf::Root::logicalToScreen(root, reinterpret_cast<gameswf::Point::Self *>(screenPt));
    outX = screenPt[0];
    outY = screenPt[1];
}

// gameswf::Character::getWidth() (vslot [73] +292) and getHeight() (vslot [72] +288)
// return `double` on ARM32 softfp (verified against GameSwfCharacterTypes.h).
double GetCharacterWidth(gameswf::CharacterHandle::Self *handle)
{
    const uintptr_t ch = static_cast<uintptr_t>(gameswf::CharacterHandle::getCharacter(handle));
    return G4_VCALL<double>(ch, 292);
}

double GetCharacterHeight(gameswf::CharacterHandle::Self *handle)
{
    const uintptr_t ch = static_cast<uintptr_t>(gameswf::CharacterHandle::getCharacter(handle));
    return G4_VCALL<double>(ch, 288);
}

void CopyGamepadSwfHandle(G4SwfCharHandleRaw &dst, SwfCharacterHandleLayout &src)
{
    SwfCharacterHandleLayout tmp{};
    tmp.m_word00   = src.m_word00;
    tmp.m_refCount = src.m_refCount;
    if (tmp.m_refCount != nullptr)
        ++(*tmp.m_refCount);
    tmp.m_word08 = src.m_word08;
    tmp.m_strFlag = 1;
    tmp.m_inlineStr[0] = '\0';

    const int srcLen = (src.m_strFlag == -1)
        ? static_cast<int>(src.m_strLen) - 1
        : static_cast<int>(src.m_strFlag) - 1;
    gameswf::String::resize(reinterpret_cast<gameswf::String::Self *>(&tmp.m_strFlag), srcLen);

    gameswf::Self *srcChars = (src.m_strFlag == -1)
        ? src.m_heapStr
        : reinterpret_cast<gameswf::Self *>(src.m_inlineStr);
    char *dstCap = (tmp.m_strFlag == -1)
        ? reinterpret_cast<char *>(static_cast<uintptr_t>(tmp.m_strLen))
        : reinterpret_cast<char *>(static_cast<uintptr_t>(static_cast<int>(tmp.m_strFlag)));
    gameswf::Self *dstChars = (tmp.m_strFlag == -1)
        ? tmp.m_heapStr
        : reinterpret_cast<gameswf::Self *>(tmp.m_inlineStr);
    gameswf::Strcpy_s(dstChars, dstCap, srcChars, nullptr);

    uint32_t hashVal = src.m_hashAndFlags;
    if ((hashVal & 0x7FFFFFu) == 0x7FFFFFu)
    {
        const uint8_t *chars = (src.m_strFlag == -1)
            ? reinterpret_cast<const uint8_t *>(src.m_heapStr)
            : reinterpret_cast<const uint8_t *>(src.m_inlineStr);
        int remaining = srcLen;
        int32_t hash = 5381;
        while (remaining > 0)
        {
            --remaining;
            uint8_t c = chars[remaining];
            uint32_t lower = (static_cast<uint8_t>(c - 'A') <= 25u) ? (c + 32u) : c;
            hash = (33 * hash) ^ static_cast<int32_t>(lower);
        }
        hashVal = (static_cast<uint32_t>(hash) & 0x7FFFFFu) | (hashVal & 0xFF800000u);
        src.m_hashAndFlags = hashVal;
    }

    const uint32_t combined = (hashVal & 0x7FFFFFu) | (tmp.m_hashAndFlags & 0xFF800000u);
    tmp.m_hashAndFlags = (combined & 0x007FFFFFu) | ((combined & 0xFF000000u) | 0x01000000u);
    tmp.m_tailByte = src.m_tailByte;

    gameswf::CharacterHandle::opAssign(
        reinterpret_cast<gameswf::CharacterHandle::Self *>(&dst),
        reinterpret_cast<gameswf::CharacterHandle::Self *>(&tmp));
    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&tmp));
}

// Queries MenusStack.getMenuOnTopOfStack().name on the given SWF menu slot.
const char *QueryTopMenuNameFromSwf(uint32_t swfMenuId, G4CowStringSlot &outName)
{
    SwfManager::MenuInfo *menuInfo = SwfManager::GetInstance()->GetMenuInfo(swfMenuId);
    if (menuInfo == nullptr || menuInfo->m_flashFx == nullptr)
        return nullptr;

    SwfInlineString memberName{};
    memberName.Init("name", 4);
    SwfInlineString methodName{};
    methodName.Init("getMenuOnTopOfStack", 19);
    SwfInlineString className{};
    className.Init("MenusStack", 10);
    SwfInlineString pkgName{};
    pkgName.Init("gluic.components.menus", 22);

    alignas(4) gameswf::Self *classHandle[4] = {};
    alignas(4) uint8_t topMenuVal[12] = {};
    alignas(4) uint32_t nameVal[4] = {};

    gameswf::RenderFX::findClass(
        reinterpret_cast<gameswf::RenderFX::Self *>(classHandle),
        static_cast<const gameswf::String::Self *>(menuInfo->m_flashFx),
        reinterpret_cast<const gameswf::String::Self *>(&pkgName),
        reinterpret_cast<gameswf::String::Self *>(&className));
    gameswf::ASClassHandle::invokeStaticMethod(
        reinterpret_cast<gameswf::ASClassHandle::Self *>(topMenuVal),
        reinterpret_cast<const gameswf::String::Self *>(classHandle),
        reinterpret_cast<const gameswf::ASValue::Self *>(&methodName),
        nullptr,
        0);

    gameswf::ASValue::getMember(
        reinterpret_cast<gameswf::ASValue::Self *>(topMenuVal),
        reinterpret_cast<gameswf::Self **>(&memberName),
        reinterpret_cast<gameswf::ASValue::Self *>(nameVal));

    const char *rawName = "";
    const uint8_t valType = static_cast<uint8_t>(nameVal[0] & 0xFFu);
    if (valType == 3 || valType == 4)
    {
        const char *strObj = reinterpret_cast<const char *>(static_cast<uintptr_t>(nameVal[1]));
        rawName = (*strObj == -1) ? *reinterpret_cast<const char *const *>(strObj + 12) : (strObj + 1);
    }

    const size_t nameLen = std::strlen(rawName);
    g4_std_compat::string_assign(&outName, rawName, nameLen);

    gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(nameVal));
    gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(topMenuVal));
    if (classHandle[0] != nullptr)
    {
        auto *refCnt = reinterpret_cast<uint16_t *>(classHandle[0]);
        if ((*refCnt)-- == 1)
            gameswf::free_internal(classHandle[0], nullptr, 0);
    }

    pkgName.Destroy();
    className.Destroy();
    methodName.Destroy();
    memberName.Destroy();

    return (g4_std::string::compare(&outName, "") != 0) ? outName.data : nullptr;
}

void CopyButtonVector(ButtonVectorRaw &dst, const ButtonVectorRaw &src)
{
    const size_t count = static_cast<size_t>(src.m_finish - src.m_start);
    dst.m_start = nullptr;
    dst.m_finish = nullptr;
    dst.m_endOfStorage = nullptr;
    if (count == 0)
        return;
    if (count > 0x3FFFFFFFu)
        sub_18FFEE0();

    const size_t bytes = count * sizeof(VirtualButtonManager *);
    auto *buf = reinterpret_cast<VirtualButtonManager **>(static_cast<uintptr_t>(opNew(bytes)));
    std::memmove(buf, src.m_start, bytes);
    dst.m_start = buf;
    dst.m_finish = buf + count;
    dst.m_endOfStorage = buf + count;
}

void AssignButtonVector(ButtonVectorRaw &dst, const ButtonVectorRaw &src)
{
    if (&dst == &src)
        return;

    const size_t srcCount = static_cast<size_t>(src.m_finish - src.m_start);
    const size_t dstCap   = static_cast<size_t>(dst.m_endOfStorage - dst.m_start);
    if (srcCount > dstCap)
    {
        VirtualButtonManager **newBuf = nullptr;
        if (srcCount != 0)
        {
            if (srcCount > 0x3FFFFFFFu)
                sub_18FFEE0();
            newBuf = reinterpret_cast<VirtualButtonManager **>(static_cast<uintptr_t>(opNew(srcCount * sizeof(VirtualButtonManager *))));
            std::memmove(newBuf, src.m_start, srcCount * sizeof(VirtualButtonManager *));
        }
        if (dst.m_start != nullptr)
            opDelete(dst.m_start);
        dst.m_start = newBuf;
        dst.m_finish = newBuf + srcCount;
        dst.m_endOfStorage = newBuf + srcCount;
    }
    else
    {
        if (srcCount != 0)
            std::memmove(dst.m_start, src.m_start, srcCount * sizeof(VirtualButtonManager *));
        dst.m_finish = dst.m_start + srcCount;
    }
}

// Binary VA: 0xbe07f0
VirtualButtonManager **PushBackButton(ButtonVectorRaw &vec, VirtualButtonManager *button)
{
    if (vec.m_finish != vec.m_endOfStorage)
    {
        if (vec.m_finish != nullptr)
            *vec.m_finish = button;
        ++vec.m_finish;
        return vec.m_finish;
    }

    const size_t oldSize = static_cast<size_t>(vec.m_finish - vec.m_start);
    const size_t newCap = (oldSize == 0)
        ? 1u
        : ((oldSize <= 2u * oldSize && 2u * oldSize <= 0x3FFFFFFFu) ? (2u * oldSize) : 0x3FFFFFFFu);
    auto *newBuf = reinterpret_cast<VirtualButtonManager **>(static_cast<uintptr_t>(opNew(newCap * sizeof(VirtualButtonManager *))));
    if (oldSize != 0)
        std::memmove(newBuf, vec.m_start, oldSize * sizeof(VirtualButtonManager *));
    newBuf[oldSize] = button;
    if (vec.m_start != nullptr)
        opDelete(vec.m_start);
    vec.m_start = newBuf;
    vec.m_finish = newBuf + oldSize + 1;
    vec.m_endOfStorage = newBuf + newCap;
    return newBuf;
}

// Binary VA: 0xbe0950 (TRUE 3-arg regparm _M_insert_aux; replaces TU23's broken 4-arg lift)
void InsertButtonPageAux(MenuPageVectorRaw &vec, ButtonVectorRaw *pos, const ButtonVectorRaw &value)
{
    if (vec.m_finish != vec.m_endOfStorage)
    {
        if (vec.m_finish != nullptr)
            CopyButtonVector(*vec.m_finish, *(vec.m_finish - 1));
        ++vec.m_finish;

        ButtonVectorRaw valueCopy{nullptr, nullptr, nullptr};
        CopyButtonVector(valueCopy, value);

        for (ButtonVectorRaw *it = vec.m_finish - 2; it > pos; --it)
            AssignButtonVector(*it, *(it - 1));

        AssignButtonVector(*pos, valueCopy);
        if (valueCopy.m_start != nullptr)
            opDelete(valueCopy.m_start);
        return;
    }

    const size_t oldSize = static_cast<size_t>(vec.m_finish - vec.m_start);
    const size_t insertIdx = static_cast<size_t>(pos - vec.m_start);
    const size_t newCap = (oldSize == 0)
        ? 1u
        : ((oldSize <= 2u * oldSize && 2u * oldSize <= 0x15555555u) ? (2u * oldSize) : 0x15555555u);

    auto *newBuf = reinterpret_cast<ButtonVectorRaw *>(static_cast<uintptr_t>(opNew(newCap * sizeof(ButtonVectorRaw))));
    CopyButtonVector(newBuf[insertIdx], value);

    for (size_t i = 0; i < insertIdx; ++i)
        CopyButtonVector(newBuf[i], vec.m_start[i]);
    for (size_t i = insertIdx; i < oldSize; ++i)
        CopyButtonVector(newBuf[i + 1], vec.m_start[i]);

    for (ButtonVectorRaw *it = vec.m_start; it != vec.m_finish; ++it)
    {
        if (it->m_start != nullptr)
            opDelete(it->m_start);
    }
    if (vec.m_start != nullptr)
        opDelete(vec.m_start);

    vec.m_start = newBuf;
    vec.m_finish = newBuf + oldSize + 1;
    vec.m_endOfStorage = newBuf + newCap;
}

void PushBackButtonPage(MenuPageVectorRaw &pages, const ButtonVectorRaw &page)
{
    if (pages.m_finish != pages.m_endOfStorage)
    {
        CopyButtonVector(*pages.m_finish, page);
        ++pages.m_finish;
    }
    else
    {
        InsertButtonPageAux(pages, pages.m_finish, page);
    }
}

// Binary VA: 0xbe0350
bool IsSwfElementVisibleByCowStr(const G4CowStringSlot *path, uint32_t swfMenuId)
{
    alignas(4) uint8_t handle[36];
    if (!FindSwfCharacter(reinterpret_cast<gameswf::CharacterHandle::Self *>(handle),
                          swfMenuId, path->data))
    {
        return false;
    }
    const bool visible = static_cast<uint8_t>(gameswf::CharacterHandle::isVisible(
                             reinterpret_cast<gameswf::CharacterHandle::Self *>(handle))) != 0;
    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(handle));
    return visible;
}

// Binary VA: 0xbe0440 (regparm clone) & 0xbe7650 (public entry)
void SendSimulatedTouchToButton(
    MenuVirtualButtonControllerState &ctrl,
    const char *const *buttonPathSlot,
    uint32_t swfMenuId,
    bool isDown)
{
    alignas(4) uint8_t handle[36];
    auto *handleSelf = reinterpret_cast<gameswf::CharacterHandle::Self *>(handle);
    if (!FindSwfCharacter(handleSelf, swfMenuId, *buttonPathSlot))
        return;

    if (static_cast<uint8_t>(gameswf::CharacterHandle::isValid(handleSelf)) != 0)
    {
        float originX = 0.0f;
        float originY = 0.0f;
        GetCharacterScreenOrigin(handleSelf, originX, originY);

        const float width  = static_cast<float>(GetCharacterWidth(handleSelf));
        const float height = static_cast<float>(GetCharacterHeight(handleSelf));
        const float centerX = originX + 0.5f * width;
        const float centerY = originY + 0.5f * height;

        float xBias = 0.0f;
        if (g4_std::string::compare(&ctrl.m_currentMenuName, "menu_pawn_shop") == 0)
            xBias = static_cast<float>(GetCharacterWidth(handleSelf)) * 0.5f;

        const char *path = *buttonPathSlot;
        if (std::strcmp(path, "mc_items_list.mc_btn_dec") == 0)
            xBias = static_cast<float>(GetCharacterWidth(handleSelf)) * 0.7f;
        if (std::strcmp(path, "mc_pages_navigator.btn_prev") == 0)
            xBias = static_cast<float>(GetCharacterWidth(handleSelf)) * 0.7f;
        if (std::strcmp(path, "controls_schemes_list.mc_btn_dec") == 0)
            xBias = static_cast<float>(GetCharacterWidth(handleSelf));

        const uint16_t eventType = isDown ? kTouchEventDown : kTouchEventUp;
        RaiseGamepadTouch(
            eventType,
            kGamepadTouchPrimary,
            static_cast<float>(static_cast<int>(centerX) - static_cast<int>(xBias)),
            static_cast<float>(static_cast<int>(centerY)));
    }

    gameswf::CharacterHandle::Destroy(handleSelf);
}

// Binary VA: 0xbe12a0
int HideMapCursor(MenuVirtualButtonControllerState &ctrl)
{
    uint8_t *gamepadMgr = sub_5BC940();
    if (gamepadMgr != nullptr)
    {
        auto *mgrHandle = reinterpret_cast<gameswf::CharacterHandle::Self *>(gamepadMgr + 156);
        if (gameswf::CharacterHandle::getPlayer(mgrHandle) != 0 &&
            static_cast<uint8_t>(gameswf::CharacterHandle::isValid(mgrHandle)) != 0)
        {
            CopyGamepadSwfHandle(
                ctrl.m_mapCursorHandle,
                *reinterpret_cast<SwfCharacterHandleLayout *>(gamepadMgr + 156));
        }
    }

    auto *cursor = reinterpret_cast<gameswf::CharacterHandle::Self *>(&ctrl.m_mapCursorHandle);
    const int valid = gameswf::CharacterHandle::isValid(cursor);
    if (static_cast<uint8_t>(valid) != 0)
        return gameswf::CharacterHandle::gotoAndStop(cursor, "invis");
    return valid;
}

// Binary VA: 0xbe1510
uint32_t SetInGameSwfMenuContext(MenuVirtualButtonControllerState &ctrl, bool isInGame)
{
    const uint32_t swfMenuId = isInGame ? 2u : 0u;
    ctrl.m_activeSwfMenuId = swfMenuId;

    static constexpr size_t kSwfIdUpdatePages[] = {4, 5, 6, 7, 10, 12, 21, 19};
    uint32_t lastCount = 0;

    for (size_t pageIdx : kSwfIdUpdatePages)
    {
        const size_t pageCount = static_cast<size_t>(ctrl.m_menuPages.m_finish - ctrl.m_menuPages.m_start);
        if (pageIdx >= pageCount)
            sub_1900210("vector::_M_range_check");

        ButtonVectorRaw &page = ctrl.m_menuPages.m_start[pageIdx];
        const size_t btnCount = static_cast<size_t>(page.m_finish - page.m_start);
        lastCount = static_cast<uint32_t>(btnCount);
        for (size_t i = 0; i < btnCount; ++i)
        {
            page.m_start[i]->m_navIdx[4] = static_cast<int32_t>(ctrl.m_activeSwfMenuId);
            const size_t curPageCount =
                static_cast<size_t>(ctrl.m_menuPages.m_finish - ctrl.m_menuPages.m_start);
            if (pageIdx >= curPageCount)
                sub_1900210("vector::_M_range_check");
        }
    }
    return lastCount;
}

// Binary VA: 0xbe1840
int DestroyController(MenuVirtualButtonControllerState &ctrl)
{
    for (ButtonVectorRaw *it = ctrl.m_menuPages.m_start; it != ctrl.m_menuPages.m_finish; ++it)
    {
        if (it->m_start != nullptr)
            opDelete(it->m_start);
    }
    if (ctrl.m_menuPages.m_start != nullptr)
        opDelete(ctrl.m_menuPages.m_start);

    gameswf::CharacterHandle::Destroy(
        reinterpret_cast<gameswf::CharacterHandle::Self *>(&ctrl.m_mapCursorHandle));
    g4_std::string::Destroy(&ctrl.m_currentMenuName);
    return 0;
}

// Binary VA: 0xbe18b0
int SwipeStatusScreen(int direction)
{
    if (direction != kDirLeft && direction != kDirRight)
        return direction;

    int32_t screenW = 0;
    int32_t screenH = 0;
    GetScreenViewportSize(screenW, screenH);

    const float startX = static_cast<float>(static_cast<double>(screenW) * 0.5);
    const float centerY = static_cast<float>(static_cast<int>(static_cast<double>(screenH) * 0.5));
    const float endX = static_cast<float>(
        static_cast<int>(direction == kDirLeft ? (startX - 80.0f) : (startX + 80.0f)));

    RaiseGamepadTouch(kTouchEventDown, kGamepadTouchPrimary, static_cast<float>(static_cast<int>(startX)), centerY);
    RaiseGamepadTouch(kTouchEventMove, kGamepadTouchPrimary, endX, centerY);
    RaiseGamepadTouch(kTouchEventUp,   kGamepadTouchPrimary, endX, centerY);
    return 0;
}

// Binary VA: 0xbe1b20
void NavigateShopOrStoreList(bool isDown, int direction)
{
    if (direction < kDirLeft || direction > kDirDown)
        return;

    const char *targetName = (direction == kDirLeft || direction == kDirRight)
        ? "big_image"
        : "selection_border";

    alignas(4) uint8_t handle[36];
    auto *handleSelf = reinterpret_cast<gameswf::CharacterHandle::Self *>(handle);
    if (!FindSwfCharacter(handleSelf, 2u, targetName))
        return;

    if (static_cast<uint8_t>(gameswf::CharacterHandle::isValid(handleSelf)) != 0)
    {
        float originX = 0.0f;
        float originY = 0.0f;
        GetCharacterScreenOrigin(handleSelf, originX, originY);
        const double width = GetCharacterWidth(handleSelf);

        if (direction == kDirLeft || direction == kDirRight)
        {
            if (!isDown)
            {
                const float touchY = static_cast<float>(static_cast<int>(originY));
                const float dragDelta = static_cast<float>(width) * 0.4f;
                const float endX = static_cast<float>(static_cast<int>(
                    direction == kDirLeft ? (originX + dragDelta) : (originX - dragDelta)));
                RaiseGamepadTouch(kTouchEventDown, kGamepadTouchPrimary, static_cast<float>(static_cast<int>(originX)), touchY);
                RaiseGamepadTouch(kTouchEventMove, kGamepadTouchPrimary, endX, touchY);
                RaiseGamepadTouch(kTouchEventUp,   kGamepadTouchPrimary, endX, touchY);
            }
        }
        else
        {
            const float height = static_cast<float>(GetCharacterHeight(handleSelf));
            if (!isDown)
            {
                const float tapX = (direction == kDirUp)
                    ? static_cast<float>(static_cast<int>(originX + 0.5f * static_cast<float>(width)))
                    : static_cast<float>(static_cast<int>(originX + 0.25f * static_cast<float>(width)));
                const float tapY = (direction == kDirUp)
                    ? static_cast<float>(static_cast<int>(originY - height * 0.5f))
                    : static_cast<float>(static_cast<int>(originY + height * 2.3f));
                RaiseGamepadTouch(kTouchEventDown, kGamepadTouchPrimary, tapX, tapY);
                RaiseGamepadTouch(kTouchEventUp,   kGamepadTouchPrimary, tapX, tapY);
            }
        }
    }

    gameswf::CharacterHandle::Destroy(handleSelf);
}

// Binary VA: 0xbe2300
void NavigateMissionList(MenuVirtualButtonControllerState &ctrl, bool isDown, int direction)
{
    if (direction < kDirLeft || direction > kDirDown)
        return;

    const char *targetName = (direction == kDirLeft || direction == kDirRight)
        ? "mc_mission_image"
        : "mc_sections_list_selected";

    alignas(4) uint8_t handle[36];
    auto *handleSelf = reinterpret_cast<gameswf::CharacterHandle::Self *>(handle);
    if (!FindSwfCharacter(handleSelf, ctrl.m_activeSwfMenuId, targetName))
        return;

    if (static_cast<uint8_t>(gameswf::CharacterHandle::isValid(handleSelf)) != 0)
    {
        float originX = 0.0f;
        float originY = 0.0f;
        GetCharacterScreenOrigin(handleSelf, originX, originY);
        const float width = static_cast<float>(GetCharacterWidth(handleSelf));

        if (direction == kDirLeft || direction == kDirRight)
        {
            const float touchY = static_cast<float>(static_cast<int>(originY));
            const float endX = static_cast<float>(static_cast<int>(
                direction == kDirLeft ? (originX + width * 0.3f) : (originX - width * 0.3f)));
            RaiseGamepadTouch(kTouchEventDown, kGamepadTouchPrimary, static_cast<float>(static_cast<int>(originX)), touchY);
            RaiseGamepadTouch(kTouchEventMove, kGamepadTouchPrimary, endX, touchY);
            RaiseGamepadTouch(kTouchEventUp,   kGamepadTouchPrimary, endX, touchY);
        }
        else
        {
            const float height = static_cast<float>(GetCharacterHeight(handleSelf));
            if (!isDown)
            {
                const float tapX = static_cast<float>(static_cast<int>(originX + width * 0.25f));
                const float tapY = (direction == kDirUp)
                    ? static_cast<float>(static_cast<int>(originY - height * 0.5f))
                    : static_cast<float>(static_cast<int>(originY + 2.0f * height));
                RaiseGamepadTouch(kTouchEventDown, kGamepadTouchPrimary, tapX, tapY);
                RaiseGamepadTouch(kTouchEventUp,   kGamepadTouchPrimary, tapX, tapY);
            }
        }
    }

    gameswf::CharacterHandle::Destroy(handleSelf);
}

// Binary VA: 0xbe29e0
int ZoomMapWithPinch(int direction)
{
    if (direction != kDirLeft && direction != kDirRight)
        return direction;

    int32_t screenW = 0;
    int32_t screenH = 0;
    GetScreenViewportSize(screenW, screenH);

    const float halfW = static_cast<float>(screenW / 2);
    const float centerX = static_cast<float>(static_cast<int>(halfW));
    const float centerY = static_cast<float>(static_cast<int>(static_cast<float>(screenH / 2)));
    const float plusX   = static_cast<float>(static_cast<int>(halfW + 5.0f));
    const float minusX  = static_cast<float>(static_cast<int>(halfW - 5.0f));

    if (direction == kDirLeft)
    {
        // Pinch inward (zoom out)
        RaiseGamepadTouch(kTouchEventDown, kGamepadTouchPrimary,   plusX,   centerY);
        RaiseGamepadTouch(kTouchEventDown, kGamepadTouchSecondary, minusX,  centerY);
        RaiseGamepadTouch(kTouchEventMove, kGamepadTouchPrimary,   centerX, centerY);
        RaiseGamepadTouch(kTouchEventMove, kGamepadTouchSecondary, centerX, centerY);
        RaiseGamepadTouch(kTouchEventUp,   kGamepadTouchPrimary,   centerX, centerY);
        RaiseGamepadTouch(kTouchEventUp,   kGamepadTouchSecondary, centerX, centerY);
    }
    else
    {
        // Pinch outward (zoom in)
        RaiseGamepadTouch(kTouchEventDown, kGamepadTouchPrimary,   centerX, centerY);
        RaiseGamepadTouch(kTouchEventDown, kGamepadTouchSecondary, centerX, centerY);
        RaiseGamepadTouch(kTouchEventMove, kGamepadTouchPrimary,   plusX,   centerY);
        RaiseGamepadTouch(kTouchEventMove, kGamepadTouchSecondary, minusX,  centerY);
        RaiseGamepadTouch(kTouchEventUp,   kGamepadTouchPrimary,   plusX,   centerY);
        RaiseGamepadTouch(kTouchEventUp,   kGamepadTouchSecondary, minusX,  centerY);
    }
    return 0;
}

// Binary VA: 0xbe2ed0
void PanMapWithCursor(bool isDown, int direction)
{
    alignas(4) uint8_t cursorHandle[36];
    auto *cursorSelf = reinterpret_cast<gameswf::CharacterHandle::Self *>(cursorHandle);
    if (FindSwfCharacter(cursorSelf, 2u, "map_cursor"))
    {
        if (static_cast<uint8_t>(gameswf::CharacterHandle::isValid(cursorSelf)) != 0)
        {
            float unusedX = 0.0f;
            float unusedY = 0.0f;
            GetCharacterScreenOrigin(cursorSelf, unusedX, unusedY);
            (void)GetCharacterWidth(cursorSelf);

            int32_t screenW = 0;
            int32_t screenH = 0;
            GetScreenViewportSize(screenW, screenH);

            const float cursorWidth = static_cast<float>(GetCharacterWidth(cursorSelf));
            float newPos[2];
            newPos[0] = static_cast<float>(static_cast<double>(screenW / 2) - cursorWidth * 3.5);
            newPos[1] = static_cast<float>(screenH / 2);
            gameswf::CharacterHandle::setPosition(
                cursorSelf, reinterpret_cast<const gameswf::Point::Self *>(newPos));
            gameswf::CharacterHandle::gotoAndStop(cursorSelf, "vis");
        }
        gameswf::CharacterHandle::Destroy(cursorSelf);
    }

    if (direction < kDirLeft || direction > kDirDown)
        return;

    int32_t screenW = 0;
    int32_t screenH = 0;
    GetScreenViewportSize(screenW, screenH);

    if (!isDown)
    {
        RaiseGamepadTouch(kTouchEventUp, kGamepadTouchPrimary,
                          static_cast<float>(screenW - 5), static_cast<float>(screenH - 5));
        return;
    }

    const float baseX = static_cast<float>(static_cast<double>(screenW) * 0.2);
    const float baseY = static_cast<float>(static_cast<double>(screenH) * 0.5);
    float targetX = baseX;
    float targetY = baseY;
    if (direction == kDirLeft)
        targetX = baseX - 100.0f;
    else if (direction == kDirRight)
        targetX = baseX + 100.0f;
    else if (direction == kDirUp)
        targetY = baseY - 100.0f;
    else if (direction == kDirDown)
        targetY = baseY + 100.0f;

    RaiseGamepadTouch(kTouchEventDown, kGamepadTouchPrimary,
                      static_cast<float>(static_cast<int>(baseX)),
                      static_cast<float>(static_cast<int>(baseY)));
    RaiseGamepadTouch(kTouchEventMove, kGamepadTouchPrimary,
                      static_cast<float>(static_cast<int>(targetX)),
                      static_cast<float>(static_cast<int>(targetY)));
}

// Binary VA: 0xbe3560
bool IsMapMenuActive(const MenuVirtualButtonControllerState &ctrl)
{
    return g4_std::string::compare(&ctrl.m_currentMenuName, "menu_map") == 0;
}

// Binary VA: 0xbe35a0
int HandleDirectionalShortcut(MenuVirtualButtonControllerState &ctrl, bool isDown, int direction)
{
    if (g4_std::string::compare(&ctrl.m_currentMenuName, "menu_status") == 0)
    {
        if (direction == kDirLeft || direction == kDirRight)
            SwipeStatusScreen(direction);
    }

    if (g4_std::string::compare(&ctrl.m_currentMenuName, "menu_options_controls") == 0)
    {
        if (direction == kDirLeft || direction == kDirRight)
        {
            G4CowStringSlot btnPath{reinterpret_cast<char *>(&dword_213B814)};
            const char *pathLiteral = (direction == kDirLeft)
                ? "controls_schemes_list.mc_btn_dec"
                : "controls_schemes_list.mc_btn_inc";
            g4_std::string::construct_from_cstr(&btnPath, const_cast<char *>(pathLiteral));
            SendSimulatedTouchToButton(ctrl, &btnPath.data, ctrl.m_activeSwfMenuId, isDown);
            g4_std::string::Destroy(&btnPath);
        }
    }

    int cmp = g4_std::string::compare(&ctrl.m_currentMenuName, "menu_map_2");
    if (cmp == 0 || (cmp = g4_std::string::compare(&ctrl.m_currentMenuName, "menu_map")) == 0)
    {
        if (direction == kDirLeft || direction == kDirRight)
            return ZoomMapWithPinch(direction);
    }
    return cmp;
}

// Binary VA: 0xbe37b0
void OnTopMenuDetected(MenuVirtualButtonControllerState &ctrl, const char *topMenuName)
{
    const uint32_t swfMenuId = ctrl.m_activeSwfMenuId;
    if (std::strcmp(topMenuName, "menu_options") == 0)
    {
        alignas(4) uint8_t gameTab[36];
        auto *gameSelf = reinterpret_cast<gameswf::CharacterHandle::Self *>(gameTab);
        if (!FindSwfCharacter(gameSelf, swfMenuId, "btn_game.bg_on"))
            return;

        if (static_cast<uint8_t>(gameswf::CharacterHandle::isVisible(gameSelf)) != 0)
        {
            sub_B9EE40();
            gameswf::CharacterHandle::Destroy(gameSelf);
            return;
        }

        alignas(4) uint8_t soundsTab[36];
        auto *soundsSelf = reinterpret_cast<gameswf::CharacterHandle::Self *>(soundsTab);
        if (FindSwfCharacter(soundsSelf, swfMenuId, "btn_sounds.bg_on"))
        {
            const bool soundsVisible =
                static_cast<uint8_t>(gameswf::CharacterHandle::isVisible(soundsSelf)) != 0;
            if (!soundsVisible)
            {
                alignas(4) uint8_t controlsTab[36];
                auto *controlsSelf = reinterpret_cast<gameswf::CharacterHandle::Self *>(controlsTab);
                if (FindSwfCharacter(controlsSelf, swfMenuId, "btn_controls.bg_on"))
                {
                    (void)gameswf::CharacterHandle::isVisible(controlsSelf);
                    gameswf::CharacterHandle::Destroy(controlsSelf);
                }
            }
            gameswf::CharacterHandle::Destroy(soundsSelf);
        }
        gameswf::CharacterHandle::Destroy(gameSelf);
    }
    else
    {
        alignas(4) uint8_t promptHandle[36];
        auto *promptSelf = reinterpret_cast<gameswf::CharacterHandle::Self *>(promptHandle);
        if (FindSwfCharacter(promptSelf, swfMenuId, "confirm_alert_prompt"))
        {
            if (static_cast<uint8_t>(gameswf::CharacterHandle::isVisible(promptSelf)) != 0)
                (void)g4_std::string::compare(&ctrl.m_currentMenuName, "menu_quickplay");
            gameswf::CharacterHandle::Destroy(promptSelf);
        }
    }
}

// Binary VA: 0xbe4940
int SyncPageIndexFromMenuName(MenuVirtualButtonControllerState &ctrl)
{
    struct MenuPageEntry {
        const char *name;
        uint32_t    pageIndex;
    };
    static constexpr MenuPageEntry kMenuNameMap[] = {
        {"menu_mainmenu",               0},
        {"menu_options_game",           1},
        {"menu_options_game2",          13},
        {"menu_options_sounds",         6},
        {"menu_options_controls",       7},
        {"menu_about",                  8},
        {"menu_igm",                    2},
        {"menu_stock",                  19},
        {"menu_pawn_shop",              3},
        {"menu_language",               4},
        {"menu_help",                   5},
        {"menu_minigames",              9},
        {"menu_connection_type_select", 22},
        {"menu_notifications",          10},
        {"menu_graphics",               11},
        {"menu_popup",                  12},
        {"menu_iap_store",              14},
        {"menu_weekly_event",           15},
        {"minigame_slotmachine",        16},
        {"minigame_videopoker",         17},
        {"menu_item_anim",              21},
    };

    int lastCmp = 0;
    for (const auto &entry : kMenuNameMap)
    {
        lastCmp = g4_std::string::compare(&ctrl.m_currentMenuName, entry.name);
        if (lastCmp == 0)
            ctrl.m_currentPageIndex = entry.pageIndex;
    }
    return lastCmp;
}

// Binary VA: 0xbe4bb0
bool IsConfirmAlertPromptVisible(const MenuVirtualButtonControllerState &ctrl)
{
    alignas(4) uint8_t promptHandle[36];
    auto *promptSelf = reinterpret_cast<gameswf::CharacterHandle::Self *>(promptHandle);
    if (!FindSwfCharacter(promptSelf, ctrl.m_activeSwfMenuId, "confirm_alert_prompt"))
        return false;

    const bool visible =
        static_cast<uint8_t>(gameswf::CharacterHandle::isVisible(promptSelf)) != 0 &&
        g4_std::string::compare(&ctrl.m_currentMenuName, "menu_quickplay") != 0;
    gameswf::CharacterHandle::Destroy(promptSelf);
    return visible;
}

// Binary VA: 0xbe4cb0
int RefreshCurrentMenu(MenuVirtualButtonControllerState &ctrl)
{
    if (!ctrl.m_isActive)
        return 0;

    G4CowStringSlot topMenuName{reinterpret_cast<char *>(&dword_213B814)};
    const char *detectedName = nullptr;

    for (uint32_t swfMenuId = 0; swfMenuId <= 2u; ++swfMenuId)
    {
        detectedName = QueryTopMenuNameFromSwf(swfMenuId, topMenuName);
        if (detectedName != nullptr)
            break;
    }

    int foundMenu = 0;
    if (detectedName != nullptr)
    {
        OnTopMenuDetected(ctrl, detectedName);

        const uint32_t curLen = reinterpret_cast<const uint32_t *>(ctrl.m_currentMenuName.data)[-3];
        const uint32_t newLen = reinterpret_cast<const uint32_t *>(topMenuName.data)[-3];
        const uint32_t minLen = (newLen < curLen) ? newLen : curLen;
        if (std::memcmp(ctrl.m_currentMenuName.data, topMenuName.data, minLen) != 0 || curLen != newLen)
        {
            ctrl.m_currentButtonIndex = 0;
            g4_std::string::assign_str(&ctrl.m_currentMenuName, &topMenuName);
            SyncPageIndexFromMenuName(ctrl);
            ctrl.m_needsHighlightRefresh = true;
            ctrl.m_currentButtonIndex = 0;
        }
        foundMenu = 1;
    }

    g4_std::string::Destroy(&topMenuName);
    return foundMenu;
}

// Binary VA: 0xbe5c70
void AdjustOptionsSlider(
    MenuVirtualButtonControllerState &ctrl,
    const char *const *sliderPathSlot,
    bool isDown,
    int direction)
{
    if (direction != kDirLeft && direction != kDirRight)
        return;

    alignas(4) uint8_t handle[36];
    auto *handleSelf = reinterpret_cast<gameswf::CharacterHandle::Self *>(handle);
    if (!FindSwfCharacter(handleSelf, ctrl.m_activeSwfMenuId, *sliderPathSlot))
        return;

    if (static_cast<uint8_t>(gameswf::CharacterHandle::isValid(handleSelf)) != 0)
    {
        float originX = 0.0f;
        float originY = 0.0f;
        GetCharacterScreenOrigin(handleSelf, originX, originY);

        int stepPixels = 0;
        if (g4_std::string::compare(&ctrl.m_currentMenuName, "menu_options_controls") == 0)
            stepPixels = static_cast<int>(static_cast<float>(GetCharacterWidth(handleSelf)) * 0.2);
        if (g4_std::string::compare(&ctrl.m_currentMenuName, "menu_options_sounds") == 0)
            stepPixels = static_cast<int>(static_cast<float>(GetCharacterWidth(handleSelf)) * 0.5f);

        const int baseX = static_cast<int>(originX);
        const float touchY = static_cast<float>(static_cast<int>(originY));
        const float shiftedX = static_cast<float>(direction == kDirLeft ? (baseX - stepPixels) : (baseX + stepPixels));

        if (isDown)
        {
            RaiseGamepadTouch(kTouchEventDown, kGamepadTouchPrimary, static_cast<float>(baseX), touchY);
            RaiseGamepadTouch(kTouchEventMove, kGamepadTouchPrimary, shiftedX, touchY);
        }
        else
        {
            RaiseGamepadTouch(kTouchEventUp, kGamepadTouchPrimary, shiftedX, touchY);
        }
    }

    gameswf::CharacterHandle::Destroy(handleSelf);
}

// Binary VA: 0xbe6540
void ActivateCurrentButton(MenuVirtualButtonControllerState &ctrl, bool isDown)
{
    G4CowStringSlot targetPath{reinterpret_cast<char *>(&dword_213B814)};
    uint32_t targetMenuId = 0;

    if (g4_std::string::compare(&ctrl.m_currentMenuName, "") == 0)
    {
        RefreshCurrentMenu(ctrl);
        alignas(4) uint8_t cursorTmp[36];
        auto *cursorTmpSelf = reinterpret_cast<gameswf::CharacterHandle::Self *>(cursorTmp);
        if (FindSwfCharacter(cursorTmpSelf, ctrl.m_activeSwfMenuId, "map_cursor"))
        {
            gameswf::CharacterHandle::opAssign(
                reinterpret_cast<gameswf::CharacterHandle::Self *>(&ctrl.m_mapCursorHandle),
                cursorTmpSelf);
            gameswf::CharacterHandle::Destroy(cursorTmpSelf);
        }
        float initPos[2] = {kDefaultMapCursorX, kDefaultMapCursorY};
        gameswf::CharacterHandle::setPosition(
            reinterpret_cast<gameswf::CharacterHandle::Self *>(&ctrl.m_mapCursorHandle),
            reinterpret_cast<const gameswf::Point::Self *>(initPos));
    }

    auto isElementVisible = [](uint32_t menuId, const char *path) -> bool {
        G4CowStringSlot pathStr{reinterpret_cast<char *>(&dword_213B814)};
        g4_std::string::construct_from_cstr(&pathStr, const_cast<char *>(path));
        const bool vis = IsSwfElementVisibleByCowStr(&pathStr, menuId);
        g4_std::string::Destroy(&pathStr);
        return vis;
    };

    bool dispatchedDirect = false;
    if (g4_std::string::compare(&ctrl.m_currentMenuName, "menu_stock") == 0 &&
        isElementVisible(ctrl.m_activeSwfMenuId, "btn_ready"))
    {
        G4CowStringSlot readyPath{reinterpret_cast<char *>(&dword_213B814)};
        g4_std::string::construct_from_cstr(&readyPath, const_cast<char *>("btn_ready"));
        targetMenuId = ctrl.m_activeSwfMenuId;
        SendSimulatedTouchToButton(ctrl, &readyPath.data, targetMenuId, isDown);
        g4_std::string::Destroy(&readyPath);
        dispatchedDirect = true;
    }
    else if (isElementVisible(0u, "dialog_enter_zone"))
    {
        G4CowStringSlot okPath{reinterpret_cast<char *>(&dword_213B814)};
        g4_std::string::construct_from_cstr(&okPath, const_cast<char *>("dialog_enter_zone.btn_ok"));
        SendSimulatedTouchToButton(ctrl, &okPath.data, 1u, isDown);
        g4_std::string::Destroy(&okPath);
        dispatchedDirect = true;
    }
    else if (isElementVisible(2u, "mc_popup_buyitems"))
    {
        g4_std_compat::string_assign(&targetPath, "mc_popup_buyitems.btn_confirm", 29u);
        targetMenuId = 2u;
    }
    else if (isElementVisible(2u, "mc_craft_popup"))
    {
        g4_std_compat::string_assign(&targetPath, "mc_craft_popup.btn_confirm", 26u);
        targetMenuId = 2u;
    }
    else if (isElementVisible(2u, "prompt_iap"))
    {
        g4_std_compat::string_assign(&targetPath, "prompt_iap.btn_ok", 17u);
        targetMenuId = 2u;
    }
    else if (g4_std::string::compare(&ctrl.m_currentMenuName, "menu_abilities") == 0)
    {
        g4_std_compat::string_assign(&targetPath, "btn_buy", 7u);
        targetMenuId = 2u;
    }
    else if (g4_std::string::compare(&ctrl.m_currentMenuName, "menu_rewards") == 0)
    {
        g4_std_compat::string_assign(&targetPath, "mc_switch.mc_btn_switch", 23u);
        targetMenuId = 2u;
    }
    else if (g4_std::string::compare(&ctrl.m_currentMenuName, "menu_quickplay") == 0)
    {
        g4_std_compat::string_assign(&targetPath, "btn_launch", 10u);
        targetMenuId = 0u;
    }
    else if (g4_std::string::compare(&ctrl.m_currentMenuName, "menu_map") == 0 ||
             g4_std::string::compare(&ctrl.m_currentMenuName, "menu_iap_store") == 0 ||
             g4_std::string::compare(&ctrl.m_currentMenuName, "minigame_blackjack") == 0 ||
             g4_std::string::compare(&ctrl.m_currentMenuName, "minigame_videopoker") == 0)
    {
        uint8_t *gamepadMgr = sub_5BC940();
        if (gamepadMgr != nullptr)
        {
            CopyGamepadSwfHandle(
                ctrl.m_mapCursorHandle,
                *reinterpret_cast<SwfCharacterHandleLayout *>(gamepadMgr + 156));
        }

        auto *cursorSelf = reinterpret_cast<gameswf::CharacterHandle::Self *>(&ctrl.m_mapCursorHandle);
        if (static_cast<uint8_t>(gameswf::CharacterHandle::isValid(cursorSelf)) != 0)
        {
            float cursorX = 0.0f;
            float cursorY = 0.0f;
            GetCharacterScreenOrigin(cursorSelf, cursorX, cursorY);
            if (!isDown)
            {
                gameswf::CharacterHandle::gotoAndStop(cursorSelf, "invis");
                const float tapX = static_cast<float>(static_cast<int>(cursorX));
                const float tapY = static_cast<float>(static_cast<int>(cursorY));
                RaiseGamepadTouch(kTouchEventDown, kGamepadTouchPrimary, tapX, tapY);
                RaiseGamepadTouch(kTouchEventMove, kGamepadTouchPrimary, tapX, tapY);
                RaiseGamepadTouch(kTouchEventUp,   kGamepadTouchPrimary, tapX, tapY);
                gameswf::CharacterHandle::gotoAndStop(cursorSelf, "vis");
            }
        }
        dispatchedDirect = true;
    }
    else
    {
        const size_t pageCount = static_cast<size_t>(ctrl.m_menuPages.m_finish - ctrl.m_menuPages.m_start);
        if (ctrl.m_currentPageIndex >= pageCount)
            sub_1900210("vector::_M_range_check");
        const ButtonVectorRaw &page = ctrl.m_menuPages.m_start[ctrl.m_currentPageIndex];
        const size_t btnCount = static_cast<size_t>(page.m_finish - page.m_start);
        if (ctrl.m_currentButtonIndex >= btnCount)
            sub_1900210("vector::_M_range_check");

        VirtualButtonManager *btn = page.m_start[ctrl.m_currentButtonIndex];
        targetMenuId = static_cast<uint32_t>(btn->m_navIdx[4]);
        g4_std::string::assign_str(&targetPath, &btn->m_str00);
    }

    if (!dispatchedDirect)
    {
        alignas(4) uint8_t targetHandle[36];
        auto *targetSelf = reinterpret_cast<gameswf::CharacterHandle::Self *>(targetHandle);
        if (FindSwfCharacter(targetSelf, targetMenuId, targetPath.data))
        {
            if (static_cast<uint8_t>(gameswf::CharacterHandle::isValid(targetSelf)) != 0)
            {
                float originX = 0.0f;
                float originY = 0.0f;
                GetCharacterScreenOrigin(targetSelf, originX, originY);
                const float width  = static_cast<float>(GetCharacterWidth(targetSelf));
                const float height = static_cast<float>(GetCharacterHeight(targetSelf));

                const size_t pageCount =
                    static_cast<size_t>(ctrl.m_menuPages.m_finish - ctrl.m_menuPages.m_start);
                if (ctrl.m_currentPageIndex >= pageCount)
                    sub_1900210("vector::_M_range_check");
                const ButtonVectorRaw &page = ctrl.m_menuPages.m_start[ctrl.m_currentPageIndex];
                const size_t btnCount = static_cast<size_t>(page.m_finish - page.m_start);
                if (ctrl.m_currentButtonIndex >= btnCount)
                    sub_1900210("vector::_M_range_check");

                const float centerX = originX + width * 0.5f;
                const float centerY = originY + height * 0.5f;
                const uint16_t eventType = isDown ? kTouchEventDown : kTouchEventUp;

                const char *curBtnPath = page.m_start[ctrl.m_currentButtonIndex]->m_str00.data;
                if (std::strcmp("igm_overlay.layout_bl.btn_map", curBtnPath) == 0)
                {
                    const float mapBtnWidth = static_cast<float>(GetCharacterWidth(targetSelf));
                    RaiseGamepadTouch(eventType, kGamepadTouchPrimary,
                                      static_cast<float>(static_cast<int>(centerX)) - mapBtnWidth,
                                      static_cast<float>(static_cast<int>(centerY)));
                }
                else
                {
                    RaiseGamepadTouch(eventType, kGamepadTouchPrimary,
                                      static_cast<float>(static_cast<int>(centerX)),
                                      static_cast<float>(static_cast<int>(centerY)));
                }
            }
            gameswf::CharacterHandle::Destroy(targetSelf);
        }
    }

    g4_std::string::Destroy(&targetPath);
}

// Binary VA: 0xbe7480
int IsSwfElementVisible(const G4CowStringSlot *path, uint32_t swfMenuId)
{
    return IsSwfElementVisibleByCowStr(path, swfMenuId) ? 1 : 0;
}

// Binary VA: 0xbe7560
int GetSwfElementCurrentFrame(const MenuVirtualButtonControllerState &ctrl, const G4CowStringSlot *path)
{
    alignas(4) uint8_t handle[36];
    auto *handleSelf = reinterpret_cast<gameswf::CharacterHandle::Self *>(handle);
    if (!FindSwfCharacter(handleSelf, ctrl.m_activeSwfMenuId, path->data))
        return -1;

    int frame = -1;
    if (static_cast<uint8_t>(gameswf::CharacterHandle::isValid(handleSelf)) != 0)
        frame = gameswf::CharacterHandle::getCurrentFrame(handleSelf) + 1;
    gameswf::CharacterHandle::Destroy(handleSelf);
    return frame;
}

// Binary VA: 0xbe7a00
int ScrollVerticalList(int direction)
{
    if (direction != kDirUp && direction != kDirDown)
        return direction;

    int32_t screenW = 0;
    int32_t screenH = 0;
    GetScreenViewportSize(screenW, screenH);

    const float centerX = static_cast<float>(static_cast<int>(static_cast<double>(screenW) * 0.5));
    const float startY  = static_cast<float>(static_cast<double>(screenH) * 0.5);
    const float endY    = static_cast<float>(
        static_cast<int>(direction == kDirUp ? (startY - 50.0f) : (startY + 50.0f)));

    RaiseGamepadTouch(kTouchEventDown, kGamepadTouchPrimary, centerX, static_cast<float>(static_cast<int>(startY)));
    RaiseGamepadTouch(kTouchEventMove, kGamepadTouchPrimary, centerX, endY);
    RaiseGamepadTouch(kTouchEventUp,   kGamepadTouchPrimary, centerX, endY);
    return 0;
}

// Binary VA: 0xbe7c70
void BuildMenuButtonTables(MenuVirtualButtonControllerState &ctrl)
{
    for (ButtonVectorRaw *it = ctrl.m_menuPages.m_start; it != ctrl.m_menuPages.m_finish; ++it)
    {
        if (it->m_start != nullptr)
            opDelete(it->m_start);
    }
    ctrl.m_menuPages.m_finish = ctrl.m_menuPages.m_start;

    ButtonVectorRaw curPage{nullptr, nullptr, nullptr};
    for (const MenuPageSpec &pageSpec : kMenuPages)
    {
        if (pageSpec.clearBeforeBuild)
            curPage.m_finish = curPage.m_start;

        for (size_t i = 0; i < pageSpec.buttonCount; ++i)
        {
            const VirtualButtonSpec &spec = kMenuButtons[pageSpec.startIndex + i];

            G4CowStringSlot pathStr{reinterpret_cast<char *>(&dword_213B814)};
            G4CowStringSlot selStr{reinterpret_cast<char *>(&dword_213B814)};
            G4CowStringSlot unselStr{reinterpret_cast<char *>(&dword_213B814)};
            G4CowStringSlot textStr{reinterpret_cast<char *>(&dword_213B814)};

            g4_std::string::construct_from_cstr(&pathStr,  const_cast<char *>(spec.path));
            g4_std::string::construct_from_cstr(&selStr,   const_cast<char *>(spec.selectedFrame));
            g4_std::string::construct_from_cstr(&unselStr, const_cast<char *>(spec.unselectedFrame));
            g4_std::string::construct_from_cstr(&textStr,  const_cast<char *>(spec.highlightTextPath));

            auto *button = new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(VirtualButtonManager))))) VirtualButtonManager(
                &pathStr, &selStr, &unselStr,
                spec.navLeft, spec.navUp, spec.navRight, spec.navDown, spec.swfMenuId,
                &textStr);

            g4_std::string::Destroy(&textStr);
            g4_std::string::Destroy(&unselStr);
            g4_std::string::Destroy(&selStr);
            g4_std::string::Destroy(&pathStr);

            PushBackButton(curPage, button);
        }

        PushBackButtonPage(ctrl.m_menuPages, curPage);
    }

    if (curPage.m_start != nullptr)
        opDelete(curPage.m_start);
}

// Binary VA: 0xbf62b0
void InitController(MenuVirtualButtonControllerState &ctrl)
{
    ctrl.m_currentMenuName.data = reinterpret_cast<char *>(&dword_213B814);
    gameswf::CharacterHandle::Construct(
        reinterpret_cast<gameswf::CharacterHandle::Self *>(&ctrl.m_mapCursorHandle), nullptr);
    ctrl.m_menuPages.m_start = nullptr;
    ctrl.m_menuPages.m_finish = nullptr;
    ctrl.m_menuPages.m_endOfStorage = nullptr;
    ctrl.m_currentButtonIndex = 0;
    ctrl.m_currentPageIndex = 0;
    ctrl.m_needsHighlightRefresh = true;
    BuildMenuButtonTables(ctrl);
    g4_std_compat::string_assign(&ctrl.m_currentMenuName, "", 0u);
    ctrl.m_isActive = false;
    ctrl.m_activeSwfMenuId = 2u;
    ctrl.m_unknown4C = false;
    ctrl.m_unknown20 = 0;
    ctrl.m_unknown24 = 0;
    ctrl.m_unknown5C = false;
}

} // namespace

// ============================================================================
// MenuVirtualButtonController public API
// ============================================================================

// Binary VA: 0xbf6360
MenuVirtualButtonController *MenuVirtualButtonController::GetInstance()
{
    if (dword_20DE680 == 0)
    {
        auto *state = reinterpret_cast<MenuVirtualButtonControllerState *>(static_cast<uintptr_t>(opNew(sizeof(MenuVirtualButtonControllerState))));
        InitController(*state);
        dword_20DE680 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(state));
    }
    return reinterpret_cast<MenuVirtualButtonController *>(static_cast<uintptr_t>(dword_20DE680));
}

// ============================================================================
// Legacy STL bounds-checked accessors declared in DecompForwardDecls.h
// ============================================================================

// Binary VA: 0xbf9e30
unsigned int g4_std::vector_vector_VirtualButtonMana_50d193::at(
    std::vector<std::vector<VirtualButtonManager *>> *self, unsigned int index)
{
    auto *vec = reinterpret_cast<MenuPageVectorRaw *>(self);
    const size_t count = static_cast<size_t>(vec->m_finish - vec->m_start);
    if (index >= count)
        sub_1900210("vector::_M_range_check");
    return static_cast<unsigned int>(reinterpret_cast<uintptr_t>(vec->m_start + index));
}

// Binary VA: 0xbf9e80
unsigned int g4_std::vector_VirtualButtonManager_5a7cee::at(
    std::vector<VirtualButtonManager *> *self, unsigned int index)
{
    auto *vec = reinterpret_cast<ButtonVectorRaw *>(self);
    const size_t count = static_cast<size_t>(vec->m_finish - vec->m_start);
    if (index >= count)
        sub_1900210("vector::_M_range_check");
    return static_cast<unsigned int>(reinterpret_cast<uintptr_t>(vec->m_start + index));
}

// ============================================================================
// Stage 1 temporary ABI bridges for external C++ and unmigrated Recovered/*.c
// ============================================================================

// Stage 1 temporary ABI bridge for PlatformMisc.cpp (remove once migrated).
// Binary VA: 0xbe1500
void sub_BE1500()
{
}

// Stage 1 temporary ABI bridge for TU10_DistrictInboxAndVIPMenus.cpp (remove once migrated).
// Binary VA: 0xbe1510
unsigned int sub_BE1510(uint32_t *self, int isInGame)
{
    return SetInGameSwfMenuContext(
        *reinterpret_cast<MenuVirtualButtonControllerState *>(self), isInGame != 0);
}

// Stage 1 temporary ABI bridge for PlatformMisc.cpp (remove once migrated).
// Binary VA: 0xbe4cb0
int sub_BE4CB0(int self)
{
    return RefreshCurrentMenu(
        *reinterpret_cast<MenuVirtualButtonControllerState *>(static_cast<uintptr_t>(self)));
}

// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c callers (g4r_5c6b50).
// Binary VA: 0xbe7480
int sub_BE7480(int /*self*/, int pathSlot, unsigned int swfMenuId)
{
    return IsSwfElementVisible(
        reinterpret_cast<const G4CowStringSlot *>(static_cast<uintptr_t>(pathSlot)), swfMenuId);
}

// Stage 1 temporary ABI bridge for TU20 and unmigrated sources/Recovered/*.c callers (g4r_5c6b50).
// Binary VA: 0xbe7650
void sub_BE7650(int self, const char **buttonPathSlot, unsigned int swfMenuId, char isDown)
{
    SendSimulatedTouchToButton(
        *reinterpret_cast<MenuVirtualButtonControllerState *>(static_cast<uintptr_t>(self)),
        buttonPathSlot,
        swfMenuId,
        isDown != 0);
}

// Stage 1 temporary ABI bridge for PlatformMisc, GSMain, TU10, TU20, and Recovered/*.c (remove once migrated).
// Binary VA: 0xbf6360
uint8_t *sub_BF6360()
{
    return reinterpret_cast<uint8_t *>(MenuVirtualButtonController::GetInstance());
}
