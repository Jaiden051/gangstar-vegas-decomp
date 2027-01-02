#include "Game/Audio/SoundEmitter.h"

#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"

#include <cfloat>
#include <cmath>
#include <cstddef>

namespace {

struct IntVec3 {
    int32_t x;
    int32_t y;
    int32_t z;
};
static_assert(sizeof(IntVec3) == 12, "IntVec3 size mismatch");

void DestroyEmitterHandle(G4VoxEmitterHandleFull &handle)
{
    vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(&handle));
}

void CopyEmitterHandle(G4VoxEmitterHandleFull &dst, const G4VoxEmitterHandleFull &src)
{
    vox::EmitterHandle::Construct(
        reinterpret_cast<vox::EmitterHandle::Self *>(&dst),
        reinterpret_cast<const vox::EmitterHandle::Self *>(&src));
}

void AppendSegmentPoint(SplineSoundEmitter::RawVector &vec, const G4Vec3f &pt)
{
    if (vec.m_finish == vec.m_endOfStorage)
    {
        g4_std::vector_vector3d_float_GameAlloc_035aac::M_insert_aux(
            reinterpret_cast<int *>(&vec),
            static_cast<char *>(vec.m_finish),
            reinterpret_cast<int *>(const_cast<G4Vec3f *>(&pt)));
        return;
    }

    auto *slot = static_cast<G4Vec3f *>(vec.m_finish);
    if (slot != nullptr)
        *slot = pt;
    vec.m_finish = slot + 1;
}

} // namespace

// ============================================================================
// SoundEmitter
// ============================================================================

void SoundEmitter::VerifyLayout()
{
    static_assert(sizeof(G4VoxEmitterHandleFull) == 32, "G4VoxEmitterHandleFull size mismatch");
    static_assert(alignof(G4VoxEmitterHandleFull) == 4, "G4VoxEmitterHandleFull align mismatch");
    static_assert(sizeof(SoundEmitter) == 0xbc, "SoundEmitter size mismatch");
    static_assert(alignof(SoundEmitter) == 4, "SoundEmitter align mismatch");
    static_assert(offsetof(SoundEmitter, m_name) == 0x3c, "SoundEmitter::m_name");
    static_assert(offsetof(SoundEmitter, m_label) == 0x40, "SoundEmitter::m_label");
    static_assert(offsetof(SoundEmitter, m_position) == 0x44, "SoundEmitter::m_position");
    static_assert(offsetof(SoundEmitter, m_priority) == 0x50, "SoundEmitter::m_priority");
    static_assert(offsetof(SoundEmitter, m_isAmbience) == 0x54, "SoundEmitter::m_isAmbience");
    static_assert(offsetof(SoundEmitter, m_requiresLOS) == 0x55, "SoundEmitter::m_requiresLOS");
    static_assert(offsetof(SoundEmitter, m_crossfadeRadius) == 0x58, "SoundEmitter::m_crossfadeRadius");
    static_assert(offsetof(SoundEmitter, m_radius) == 0x5c, "SoundEmitter::m_radius");
    static_assert(offsetof(SoundEmitter, m_idleAmbientVFX) == 0x60, "SoundEmitter::m_idleAmbientVFX");
    static_assert(offsetof(SoundEmitter, m_movingAmbientVFX) == 0x64, "SoundEmitter::m_movingAmbientVFX");
    static_assert(offsetof(SoundEmitter, m_cubemapVFX) == 0x68, "SoundEmitter::m_cubemapVFX");
    static_assert(offsetof(SoundEmitter, m_ambienceSwitchSuffix) == 0x6c, "SoundEmitter::m_ambienceSwitchSuffix");
    static_assert(offsetof(SoundEmitter, m_ambienceSwitchStart) == 0x70, "SoundEmitter::m_ambienceSwitchStart");
    static_assert(offsetof(SoundEmitter, m_ambienceSwitchEnd) == 0x74, "SoundEmitter::m_ambienceSwitchEnd");
    static_assert(offsetof(SoundEmitter, m_minDistance) == 0x78, "SoundEmitter::m_minDistance");
    static_assert(offsetof(SoundEmitter, m_maxDistance) == 0x7c, "SoundEmitter::m_maxDistance");
    static_assert(offsetof(SoundEmitter, m_distance) == 0x80, "SoundEmitter::m_distance");
    static_assert(offsetof(SoundEmitter, m_isLoaded) == 0x84, "SoundEmitter::m_isLoaded");
    static_assert(offsetof(SoundEmitter, m_emitter) == 0x88, "SoundEmitter::m_emitter");
    static_assert(offsetof(SoundEmitter, m_dayNightState) == 0xa8, "SoundEmitter::m_dayNightState");
    static_assert(offsetof(SoundEmitter, m_rotation) == 0xac, "SoundEmitter::m_rotation");
}

// Binary VA: 0x5bc060
SoundEmitter::SoundEmitter(const char *className)
    : GameObjectInterface(className)
    , m_name{reinterpret_cast<char *>(&dword_213B814)}
    , m_label{reinterpret_cast<char *>(&dword_213B814)}
    , m_position{
          *reinterpret_cast<const float *>(&dword_20D56A8),
          *reinterpret_cast<const float *>(&dword_20D56AC),
          *reinterpret_cast<const float *>(&dword_20D56B0)}
    , m_priority(0)
    , m_isAmbience(0)
    , m_requiresLOS(0)
    , m_pad56{0, 0}
    , m_crossfadeRadius(0.0f)
    , m_radius(0.0f)
    , m_idleAmbientVFX(-1)
    , m_movingAmbientVFX(-1)
    , m_cubemapVFX{reinterpret_cast<char *>(&dword_213B814)}
    , m_ambienceSwitchSuffix{reinterpret_cast<char *>(&dword_213B814)}
    , m_ambienceSwitchStart(0.0f)
    , m_ambienceSwitchEnd(0.0f)
    , m_minDistance(0.0f)
    , m_maxDistance(0.0f)
    , m_distance(FLT_MAX)
    , m_isLoaded(0)
    , m_pad85{0, 0, 0}
    , m_emitter{&off_208D8A8, -1, -1, {0, 0, 0, 0, 0}}
    , m_dayNightState(0)
    , m_rotation{0.0f, 0.0f, 0.0f, 1.0f}
{
}

// Binary VA: 0x5c1b80 (non-circular forwarder to TU03)
void SoundEmitter::DeclareProperties()
{
    sub_5C1B80(this);
}

// Binary VA: 0x5a7e40
void SoundEmitter::PostLoadProperties()
{
    SetMinMaxDistance();
    RegisterEmitter();
}

// Binary VA: 0x5a8a30 (D1) / 0x5acfc0 (D0), -12: 0x5a8a20 / 0x5acfb0
SoundEmitter::~SoundEmitter()
{
    DestroyEmitterHandle(m_emitter);
    g4_std::string::Destroy(&m_ambienceSwitchSuffix);
    g4_std::string::Destroy(&m_cubemapVFX);
    g4_std::string::Destroy(&m_label);
    g4_std::string::Destroy(&m_name);
}

// Binary VA: 0x5e68c0
const void *SoundEmitter::GetRtti() const
{
    return GetRttiStatic();
}

const void *SoundEmitter::GetRttiStatic()
{
    return &dword_20D42F0;
}

// Binary VA: 0x5e68e0
int32_t SoundEmitter::getFrameActions() const
{
    return -1;
}

// Binary VA: 0x5e68f0
G4Vec3f SoundEmitter::GetPosition() const
{
    return m_position;
}

// Binary VA: 0x5e6910
const G4Quatf &SoundEmitter::GetRotation() const
{
    return m_rotation;
}

// Binary VA: 0x5e6920
G4Vec3f SoundEmitter::GetPosition(const G4Vec3f &) const
{
    return m_position;
}

// Binary VA: 0x5e6940
double SoundEmitter::GetMaxDistance() const
{
    return static_cast<double>(m_maxDistance);
}

// Binary VA: 0x5e6950
double SoundEmitter::GetMinDistance() const
{
    return static_cast<double>(m_minDistance);
}

// Binary VA: 0x5ac3f0
double SoundEmitter::GetDistanceFromPoint(const G4Vec3f &pt)
{
    const float dx = m_position.x - pt.x;
    const float dy = m_position.y - pt.y;
    const float dz = m_position.z - pt.z;
    const float dist = std::sqrt((dy * dy + dx * dx) + dz * dz);
    m_distance = dist;
    return static_cast<double>(dist);
}

// Binary VA: 0x5e6960
double SoundEmitter::GetDistance() const
{
    return static_cast<double>(m_distance);
}

// Binary VA: 0x5e6970
void SoundEmitter::UpdateEmitter()
{
}

// Binary VA: 0x5c4a50 (non-circular forwarder to TU03)
void SoundEmitter::Load()
{
    sub_5C4A50(reinterpret_cast<uint32_t *>(this));
}

// Binary VA: 0x5c5150 (non-circular forwarder to TU03)
void SoundEmitter::Unload()
{
    sub_5C5150(reinterpret_cast<uint8_t *>(this));
}

// Binary VA: 0x5a7e60
void SoundEmitter::Reset()
{
    Unload();
}

// Binary VA: 0x5e89e0
G4VoxEmitterHandleFull SoundEmitter::GetEmitter() const
{
    G4VoxEmitterHandleFull out;
    CopyEmitterHandle(out, m_emitter);
    return out;
}

// Binary VA: 0x5e6980
bool SoundEmitter::IsLoaded() const
{
    return m_isLoaded != 0;
}

// Binary VA: 0x5e6990
const char *SoundEmitter::GetSoundName() const
{
    return m_name.data;
}

// Binary VA: 0x5e69a0
const char *SoundEmitter::GetSoundLabel() const
{
    return m_label.data;
}

// Binary VA: 0x5a7e80
void SoundEmitter::SetMinMaxDistance()
{
    m_maxDistance = m_radius;
    m_minDistance = (1.0f - m_crossfadeRadius) * m_radius;
}

// Binary VA: 0x5c3700 (non-circular forwarder to TU03)
void SoundEmitter::RegisterEmitter()
{
    sub_5C3700(this);
}

// ============================================================================
// SplineSoundEmitter
// ============================================================================

void SplineSoundEmitter::VerifyLayout()
{
    static_assert(sizeof(SplineSoundEmitter) == 0xf8, "SplineSoundEmitter size mismatch");
    static_assert(alignof(SplineSoundEmitter) == 4, "SplineSoundEmitter align mismatch");
    static_assert(offsetof(SplineSoundEmitter, m_splineName) == 0x04, "SplineSoundEmitter::m_splineName");
    static_assert(offsetof(SplineSoundEmitter, m_waypoints) == 0x08, "SplineSoundEmitter::m_waypoints");
    static_assert(offsetof(SplineSoundEmitter, m_segmentPoints) == 0x14, "SplineSoundEmitter::m_segmentPoints");
    static_assert(offsetof(SplineSoundEmitter, m_curSegment) == 0x20, "SplineSoundEmitter::m_curSegment");
    static_assert(offsetof(SplineSoundEmitter, m_unk24) == 0x24, "SplineSoundEmitter::m_unk24");
    static_assert(offsetof(SplineSoundEmitter, m_vxaDayNightState) == 0x28, "SplineSoundEmitter::m_vxaDayNightState");
    static_assert(offsetof(SplineSoundEmitter, m_vxaNightLabel) == 0x2c, "SplineSoundEmitter::m_vxaNightLabel");
    static_assert(offsetof(SplineSoundEmitter, m_vxaLabel) == 0x30, "SplineSoundEmitter::m_vxaLabel");
    static_assert(offsetof(SplineSoundEmitter, m_reverbPreset) == 0x34, "SplineSoundEmitter::m_reverbPreset");
    static_assert(offsetof(SplineSoundEmitter, m_reverbPresetAux) == 0x38, "SplineSoundEmitter::m_reverbPresetAux");
}

// Binary VA: 0x5bc460
SplineSoundEmitter::SplineSoundEmitter(const char *className)
    : SoundEmitter(className)
    , m_splineName{reinterpret_cast<char *>(&dword_213B814)}
    , m_waypoints{nullptr, nullptr, nullptr}
    , m_segmentPoints{nullptr, nullptr, nullptr}
    , m_curSegment(-1)
    , m_unk24(-1)
    , m_vxaDayNightState(0)
    , m_vxaNightLabel{reinterpret_cast<char *>(&dword_213B814)}
    , m_vxaLabel{reinterpret_cast<char *>(&dword_213B814)}
    , m_reverbPreset{reinterpret_cast<char *>(&dword_213B814)}
    , m_reverbPresetAux(0)
{
}

// Binary VA: 0x5e69c0
const void *SplineSoundEmitter::GetRtti() const
{
    return GetRttiStatic();
}

const void *SplineSoundEmitter::GetRttiStatic()
{
    return &dword_20D42E4;
}

// Binary VA: 0x5ad070 (D1) / 0x5adc00 (D0)
SplineSoundEmitter::~SplineSoundEmitter()
{
    m_segmentPoints.m_finish = m_segmentPoints.m_start;
    g4_std::string::Destroy(&m_reverbPreset);
    g4_std::string::Destroy(&m_vxaLabel);
    g4_std::string::Destroy(&m_vxaNightLabel);
    if (m_segmentPoints.m_start != nullptr)
        opDelete(m_segmentPoints.m_start);
    if (m_waypoints.m_start != nullptr)
        opDelete(m_waypoints.m_start);
    g4_std::string::Destroy(&m_splineName);
}

// Binary VA: 0x5c21b0 (non-circular forwarder to TU03)
void SplineSoundEmitter::DeclareProperties()
{
    sub_5C21B0(reinterpret_cast<uint32_t *>(this));
}

// Binary VA: 0x5d7060
void SplineSoundEmitter::PostLoadProperties()
{
    const auto startAddr = reinterpret_cast<uintptr_t>(m_waypoints.m_start);
    const auto endAddr = reinterpret_cast<uintptr_t>(m_waypoints.m_finish);
    if (static_cast<uint32_t>(endAddr - startAddr) >= sizeof(IntVec3))
    {
        for (size_t i = 0; ; ++i)
        {
            const auto *waypoints = static_cast<const IntVec3 *>(m_waypoints.m_start);
            const IntVec3 &wp = waypoints[i];
            const G4Vec3f segmentPoint{
                static_cast<float>(wp.x),
                static_cast<float>(wp.y),
                static_cast<float>(wp.z)};
            AppendSegmentPoint(m_segmentPoints, segmentPoint);

            const auto curStart = reinterpret_cast<uintptr_t>(m_waypoints.m_start);
            const auto curEnd = reinterpret_cast<uintptr_t>(m_waypoints.m_finish);
            const size_t waypointCount = static_cast<size_t>(
                (static_cast<int32_t>(curEnd - curStart) >> 2) / 3u);
            if (i + 1 >= waypointCount)
                break;
        }
    }

    G4CowStringSlot nightLabel{};
    g4_std::string::construct_copy(&nightLabel, &m_vxaLabel);
    g4_std::string::append_str(&nightLabel, &m_ambienceSwitchSuffix);
    g4_std::string::assign_str(&m_vxaNightLabel, &nightLabel);
    g4_std::string::Destroy(&nightLabel);

    SetMinMaxDistance();
    RegisterEmitter();
}

// Binary VA: 0x5c4d10 (non-circular forwarder to TU03)
G4Vec3f SplineSoundEmitter::GetPosition(const G4Vec3f &listenerPos) const
{
    G4Vec3f out;
    sub_5C4D10(
        reinterpret_cast<uint32_t *>(&out),
        reinterpret_cast<int *>(const_cast<SplineSoundEmitter *>(this)),
        const_cast<float *>(&listenerPos.x));
    return out;
}

// Binary VA: 0x5c4b80 (non-circular forwarder to TU03)
void SplineSoundEmitter::Load()
{
    sub_5C4B80(reinterpret_cast<uint32_t *>(this));
}

// Binary VA: 0x5c3780 (non-circular forwarder to TU03)
void SplineSoundEmitter::Unload()
{
    sub_5C3780(reinterpret_cast<uint32_t *>(this));
}

// Binary VA: 0x5a7ec0
void SplineSoundEmitter::Reset()
{
    Unload();
    m_curSegment = -1;
}

// Binary VA: 0x5c5020 (non-circular forwarder to TU03)
void SplineSoundEmitter::UpdateEmitter()
{
    sub_5C5020(reinterpret_cast<uint32_t *>(this));
}

// ============================================================================
// VoxAmbienceZone
// ============================================================================

void VoxAmbienceZone::VerifyLayout()
{
    static_assert(sizeof(VoxAmbienceZone) == 0xc8, "VoxAmbienceZone size mismatch");
    static_assert(alignof(VoxAmbienceZone) == 4, "VoxAmbienceZone align mismatch");
    static_assert(offsetof(VoxAmbienceZone, m_reverbPreset) == 0x04, "VoxAmbienceZone::m_reverbPreset");
    static_assert(offsetof(VoxAmbienceZone, m_reverbPresetAux) == 0x08, "VoxAmbienceZone::m_reverbPresetAux");
}

// Binary VA: 0x5bc710
VoxAmbienceZone::VoxAmbienceZone(const char *className)
    : SoundEmitter(className)
    , m_reverbPreset{reinterpret_cast<char *>(&dword_213B814)}
    , m_reverbPresetAux(0)
{
}

// Binary VA: 0x5e69f0
const void *VoxAmbienceZone::GetRtti() const
{
    return GetRttiStatic();
}

const void *VoxAmbienceZone::GetRttiStatic()
{
    return &dword_20D42D8;
}

// Binary VA: 0x5ace20 (D1) / 0x5acf00 (D0)
VoxAmbienceZone::~VoxAmbienceZone()
{
    g4_std::string::Destroy(&m_reverbPreset);
}

// Binary VA: 0x5c2100 (non-circular forwarder to TU03)
void VoxAmbienceZone::DeclareProperties()
{
    sub_5C2100(reinterpret_cast<uint32_t *>(this));
}

// Binary VA: 0x5a7ef0
void VoxAmbienceZone::PostLoadProperties()
{
    SetMinMaxDistance();
    RegisterEmitter();
    m_isAmbience = 1;
}

// Binary VA: 0x5e6a20
G4VoxEmitterHandleFull VoxAmbienceZone::GetEmitter() const
{
    G4VoxEmitterHandleFull out{};
    out.m_vptr = &off_208D8A8;
    out.m_emitterId = -1;
    out.m_groupId = -1;
    return out;
}

// Binary VA: 0x5c3530 (non-circular forwarder to TU03)
void VoxAmbienceZone::Load()
{
    sub_5C3530(reinterpret_cast<uint32_t *>(this));
}

// Binary VA: 0x5c34b0 (non-circular forwarder to TU03)
void VoxAmbienceZone::Unload()
{
    sub_5C34B0(reinterpret_cast<uint32_t *>(this));
}

// Binary VA: 0x5a7f40
void VoxAmbienceZone::SetMinMaxDistance()
{
    m_minDistance = m_radius;
    m_maxDistance = m_radius;
}

// Binary VA: 0x5c3470 (non-circular forwarder to TU03)
void VoxAmbienceZone::RegisterEmitter()
{
    sub_5C3470(this);
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2049BA8, _ZTV12SoundEmitter, 8); // [ZTV] 0x2049ba8
G4_BIND_VTABLE(off_2049C28, _ZTV12SoundEmitter, 136); // [ZTV] 0x2049c28
G4_BIND_VTABLE(off_2049C4C, _ZTV18SplineSoundEmitter, 12); // [ZTV] 0x2049c4c
G4_BIND_VTABLE(off_2049CF0, _ZTV18SplineSoundEmitter, 176); // [ZTV] 0x2049cf0
G4_BIND_VTABLE(off_2049D70, _ZTV18SplineSoundEmitter, 304); // [ZTV] 0x2049d70
G4_BIND_VTABLE(off_2049DAC, _ZTV15VoxAmbienceZone, 12); // [ZTV] 0x2049dac
G4_BIND_VTABLE(off_2049E50, _ZTV15VoxAmbienceZone, 176); // [ZTV] 0x2049e50
G4_BIND_VTABLE(off_2049ED0, _ZTV15VoxAmbienceZone, 304); // [ZTV] 0x2049ed0
// Bound 8 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
