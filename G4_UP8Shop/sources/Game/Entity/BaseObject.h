#pragma once

#include "Game/Entity/LevelObject.h"

#include <cstddef>
#include <cstdint>

// Basic static/prop level object (original: BaseObject.cpp / TU09,
// vtables off_2059168 [+0, 91 slots] / off_20592DC [+12, 2 slots], sizeof == 0x1cc).
class BaseObject : public LevelObject {
public:
    explicit BaseObject(const char *className); // 0x733d70

    void DeclareProperties() override;          // [0]  +0x000 (0x71d6e0)
    void PostLoadProperties() override;         // [1]  +0x004 (0x714b50)
    ~BaseObject() override;                     // [2..3] D1 (0x715240), D0 (0x716220), thunks -12 (0x715230/0x716210)
    const void *GetRtti() const override;       // [4]  +0x010 (0x774240)
    void WarmUp() override;                     // [5]  +0x014 (0x733f90)
    void enable() override;                     // [25] +0x064 (0x7201f0)

    void initSceneNode();                       // 0x733dd0

    static const void *GetRttiStatic();
    static void VerifyLayout();
};
