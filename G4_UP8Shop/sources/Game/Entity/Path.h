#pragma once

#include "Game/Entity/RioTransformation.h"
#include "Game/HUD/HudElement.h"

#include <cstddef>
#include <cstdint>

// Waypoint path entity (original: Path.cpp / TU16 & TU03 factory sub_5EF690,
// vtables off_20647A8 [+0, 91 slots] / off_206491C [+12, 2 slots],
// RTTI dword_20D70A4 [parent: RioTransformation dword_20D705C],
// sizeof == 0x230, dsize == 0x230, align == 4).
class Path : public RioTransformation {
public:
    struct Waypoint {
        G4Vec3f  position;  // +0x00..+0x0b
        float    speed;     // +0x0c (m/s)
        uint32_t flags;     // +0x10
    };

    explicit Path(const char *className);                          // 0x8efc30

    void DeclareProperties() override;                             // [0]  +0x000 (0x914430)
    void PostLoadProperties() override;                            // [1]  +0x004 (0x930340)
    ~Path() override;                                              // [2..3] D1 (0x8df1b0), D0 (0x8e00c0), -12 (0x8df1a0/0x8e00b0)
    const void *GetRtti() const override;                          // [4]  +0x010 (0x95e970 -> &dword_20D70A4)
    double getSpeed() const override;                              // [54] +0x0d8 (0x95e990, softfp double)
    void SnapToFloor() override;                                   // [86] +0x158 (0x927e80)

    static const void *GetRttiStatic();
    static void VerifyLayout();

public:
    G4Vec3f     m_localPos;                 // +0x1e8..+0x1f3 (init 0,0,0)
    G4Quatf     m_localRot;                 // +0x1f4..+0x203 (init 0,0,0,1)
    G4VectorRaw m_rawWaypoints;             // +0x204..+0x20f (XML "waypoints", std::vector<int32_t, GameAllocator>)
    G4VectorRaw m_waypoints;                // +0x210..+0x21b (std::vector<Waypoint>, stride 0x14)
    G4VectorRaw m_waypointLengths;          // +0x21c..+0x227 (std::vector<float, GameAllocator>)
    bool        m_usePathFollowOffsetZ;     // +0x228         (XML "usePathFollowOffsetZ", ctor true, XML default false)
    float       m_speed;                    // +0x22c..+0x22f (XML "speed", ctor -1.0f, km/h -> m/s in PostLoadProperties)
};
