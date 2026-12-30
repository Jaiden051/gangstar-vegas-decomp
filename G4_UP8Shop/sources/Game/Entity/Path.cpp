#include "Core/Utils/DecompTypes.h"
#include "Game/Entity/Path.h"

void Path::VerifyLayout()
{
    static_assert(sizeof(Path::Waypoint) == 0x14, "Path::Waypoint size mismatch");
    static_assert(alignof(Path::Waypoint) == 4, "Path::Waypoint align mismatch");
    static_assert(sizeof(Path) == 0x230, "Path size mismatch");
    static_assert(alignof(Path) == 4, "Path align mismatch");
    static_assert(offsetof(Path, m_localPos) == 0x1e8, "Path::m_localPos");
    static_assert(offsetof(Path, m_localRot) == 0x1f4, "Path::m_localRot");
    static_assert(offsetof(Path, m_rawWaypoints) == 0x204, "Path::m_rawWaypoints");
    static_assert(offsetof(Path, m_waypoints) == 0x210, "Path::m_waypoints");
    static_assert(offsetof(Path, m_waypointLengths) == 0x21c, "Path::m_waypointLengths");
    static_assert(offsetof(Path, m_usePathFollowOffsetZ) == 0x228, "Path::m_usePathFollowOffsetZ");
    static_assert(offsetof(Path, m_speed) == 0x22c, "Path::m_speed");
}

// Binary VA: 0x8efc30
Path::Path(const char *className)
    : RioTransformation(className)
    , m_localPos{ 0.0f, 0.0f, 0.0f }
    , m_localRot{ 0.0f, 0.0f, 0.0f, 1.0f }
    , m_rawWaypoints{ nullptr, nullptr, nullptr }
    , m_waypoints{ nullptr, nullptr, nullptr }
    , m_waypointLengths{ nullptr, nullptr, nullptr }
    , m_usePathFollowOffsetZ(true)
    , m_speed(-1.0f)
{
}

// [0] Binary VA: 0x914430
void Path::DeclareProperties()
{
    sub_914430(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [1] Binary VA: 0x930340
void Path::PostLoadProperties()
{
    sub_930340(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// [2..3] Binary VA: 0x8df1b0 (D1) / 0x8e00c0 (D0), -12 thunks (0x8df1a0 / 0x8e00b0)
Path::~Path()
{
    void *lengthsStart = m_waypointLengths.m_start;
    void *waypointsStart = m_waypoints.m_start;
    m_waypoints.m_finish = waypointsStart;
    m_waypointLengths.m_finish = lengthsStart;
    if (lengthsStart != nullptr)
    {
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(lengthsStart))); // G4_PTR32
        waypointsStart = m_waypoints.m_start;
    }
    if (waypointsStart != nullptr)
        opDelete(waypointsStart);
    if (m_rawWaypoints.m_start != nullptr)
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(m_rawWaypoints.m_start))); // G4_PTR32
}

// [4] Binary VA: 0x95e970
const void *Path::GetRttiStatic()
{
    return &dword_20D70A4;
}

const void *Path::GetRtti() const
{
    return GetRttiStatic();
}

// [54] Binary VA: 0x95e990 (softfp double)
double Path::getSpeed() const
{
    return static_cast<double>(m_speed);
}

// [86] Binary VA: 0x927e80
void Path::SnapToFloor()
{
    sub_927E80(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_20647A8, _ZTV4Path, 8); // [ZTV] 0x20647a8
G4_BIND_VTABLE(off_206491C, _ZTV4Path, 380); // [ZTV] 0x206491c
// Bound 2 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
