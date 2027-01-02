#pragma once

#include <cstdint>

// Gamepad / virtual-button menu navigation controller (singleton dword_20DE680, 96 B; TU23).
class MenuVirtualButtonController {
public:
    static MenuVirtualButtonController *GetInstance(); // 0xbf6360
};
