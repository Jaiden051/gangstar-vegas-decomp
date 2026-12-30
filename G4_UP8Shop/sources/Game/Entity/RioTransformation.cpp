#include "Core/Utils/DecompTypes.h"
#include "Game/Entity/RioTransformation.h"

extern "C" {
uint32_t *g4r_8dd290(int32_t g4p_a1, int32_t g4p_a2);
void      g4r_8e34e0(int32_t g4p_a1, float *g4p_a2);
}

void RioTransformation::VerifyLayout()
{
    static_assert(sizeof(RioTransformation) == 0x1e8, "RioTransformation size mismatch");
    static_assert(alignof(RioTransformation) == 4, "RioTransformation align mismatch");
    static_assert(offsetof(RioTransformation, m_rioPosition) == 0x1cc, "RioTransformation::m_rioPosition offset mismatch");
    static_assert(offsetof(RioTransformation, m_rioRotation) == 0x1d8, "RioTransformation::m_rioRotation offset mismatch");
}

// Binary VA: 0x8f61f0
RioTransformation::RioTransformation(const char *className)
    : LevelObject(className)
    , m_rioPosition{ 0.0f, 0.0f, 0.0f }
    , m_rioRotation{ 0.0f, 0.0f, 0.0f, 1.0f }
{
}

// Binary VA: 0x8dd350 (D1) / 0x8df150 (D0) + -12 thunks (0x8dd340 / 0x8df140)
RioTransformation::~RioTransformation() = default;

// [0] Binary VA: 0x8dd1f0
void RioTransformation::DeclareProperties()
{
    LevelObject::DeclareProperties();
}

// [1] Binary VA: 0x8dd190
void RioTransformation::PostLoadProperties()
{
    LevelObject::PostLoadProperties();
}

// [4] Binary VA: 0x95e950
const void *RioTransformation::GetRtti() const
{
    return &dword_20D705C;
}

const void *RioTransformation::GetRttiStatic()
{
    return &dword_20D705C;
}

// [13] Binary VA: 0x8dba20 (sret)
G4Vec3f RioTransformation::GetPosition() const
{
    return m_rioPosition;
}

// [14] Binary VA: 0x8dba50
const G4Quatf &RioTransformation::GetRotation() const
{
    return m_rioRotation;
}

// [20] Binary VA: 0x8dd290 (g4r-backed)
void RioTransformation::grabSceneNode(bool load)
{
    g4r_8dd290(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), load ? 1 : 0); // G4_PTR32
}

// [21] Binary VA: 0x8dd220
void RioTransformation::dropSceneNode()
{
    LevelObject::dropSceneNode();
}

// [73] Binary VA: 0x8e3210 (sret)
G4Vec3f RioTransformation::GetRight() const
{
    const float v3 = m_rioRotation.y;
    const float v4 = -m_rioRotation.z;
    const float v5 = m_rioRotation.x;
    const float v6 = m_rioRotation.w + m_rioRotation.w;

    G4Vec3f out;
    out.x = ((v3 * v3 - m_rioRotation.z * v4) + (v3 * v3 - m_rioRotation.z * v4)) - 1.0f;
    out.y = (-(v5 * v3) - (v5 * v3)) + (v6 * v4);
    out.z = ((v5 + v5) * v4) + (v6 * v3);
    return out;
}

// [74] Binary VA: 0x8e4500 (sret)
G4Vec3f RioTransformation::GetFront() const
{
    const float v3 = m_rioRotation.y;
    const float v4 = m_rioRotation.w + m_rioRotation.w;
    const float v5 = m_rioRotation.z;
    const float v6 = -m_rioRotation.x;
    const float v7 = m_rioRotation.x * v6;

    G4Vec3f out;
    out.x = ((v3 + v3) * v6) + (v4 * v5);
    out.y = ((v5 * v5 - v7) + (v5 * v5 - v7)) - 1.0f;
    out.z = (-(v5 * v3) - (v5 * v3)) + (v4 * v6);
    return out;
}

// [77] Binary VA: 0x8db9c0
void RioTransformation::SetPosition(const G4Vec3f &pos)
{
    m_rioPosition = pos;
}

// [78] Binary VA: 0x8e34e0 (g4r-backed)
void RioTransformation::SetRotation(const G4Vec3f &euler)
{
    g4r_8e34e0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)),
               const_cast<float *>(&euler.x)); // G4_PTR32
}

// [79] Binary VA: 0x8db9f0
void RioTransformation::SetRotation(const G4Quatf &quat)
{
    m_rioRotation = quat;
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2064C68, _ZTV17RioTransformation, 8); // [ZTV] 0x2064c68
G4_BIND_VTABLE(off_2064DDC, _ZTV17RioTransformation, 380); // [ZTV] 0x2064ddc
// Bound 2 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
