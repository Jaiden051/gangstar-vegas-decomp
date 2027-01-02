#include "Core/Utils/DecompTypes.h"
#include "vox_VoxFilter.h"

#include <cmath>
#include <cstddef>
#include <cstdint>

namespace {

// Verified layout of vox::VoxFilter (biquad filter coefficients and delay state).
struct VoxFilterLayout {
    float    b0;        // +0x00 (normalized b0 / a0)
    float    b1;        // +0x04 (normalized b1 / a0)
    float    b2;        // +0x08 (normalized b2 / a0)
    float    negA1;     // +0x0c (normalized -a1 / a0)
    float    negA2;     // +0x10 (normalized -a2 / a0)
    float    state[4];  // +0x14..+0x23
    uint32_t mode;      // +0x24
};
static_assert(offsetof(VoxFilterLayout, b0) == 0x00, "VoxFilterLayout::b0 offset");
static_assert(offsetof(VoxFilterLayout, b1) == 0x04, "VoxFilterLayout::b1 offset");
static_assert(offsetof(VoxFilterLayout, b2) == 0x08, "VoxFilterLayout::b2 offset");
static_assert(offsetof(VoxFilterLayout, negA1) == 0x0c, "VoxFilterLayout::negA1 offset");
static_assert(offsetof(VoxFilterLayout, negA2) == 0x10, "VoxFilterLayout::negA2 offset");
static_assert(offsetof(VoxFilterLayout, mode) == 0x24, "VoxFilterLayout::mode offset");

constexpr float  kTwoPiF         = 6.2831855f;
constexpr double kHalfLn2        = 0.34657359027997264;
constexpr double kInvSqrt2       = 0.7071067811865476;

// High-shelf gain constants for -8 dB attenuation: A = 10^(-8 / 40).
constexpr double kShelfGainA          = 0.3981071710586548;
constexpr double kShelfAPlusOne       = 1.3981071710586548;
constexpr double kShelfAMinusOne      = -0.6018928289413452;
constexpr double kShelfOneMinusA      = 0.6018928289413452;
constexpr double kShelfTwoSqrtA       = 1.2619146897610072;
constexpr double kShelfNegTwoA        = -0.7962143421173096;

inline void SetBypassCoefficients(VoxFilterLayout *filter)
{
    filter->b0    = 1.0f;
    filter->b1    = 0.0f;
    filter->b2    = 0.0f;
    filter->negA1 = 0.0f;
    filter->negA2 = 0.0f;
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::VoxFilter::VoxFilter  (binary VA: 0x1005f90)
// Original: vox::VoxFilter::VoxFilter
// ----------------------------------------------------------------------------
struct vox::VoxFilter::Self *vox::VoxFilter::VoxFilter(vox::VoxFilter::Self *self)
{
    auto *filter = reinterpret_cast<VoxFilterLayout *>(self);
    SetBypassCoefficients(filter);
    filter->mode = 0;
    return self;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxFilter::setDistanceShelf  (binary VA: 0x1006530)
// Original: vox::VoxFilter::setDistanceShelf
// ----------------------------------------------------------------------------
void vox::VoxFilter::setDistanceShelf(vox::VoxFilter::Self *self, float distanceGain, float sampleRate)
{
    auto *filter = reinterpret_cast<VoxFilterLayout *>(self);

    float cutoffHz;
    if (distanceGain < 0.1f)
    {
        cutoffHz = 6000.0f;
    }
    else
    {
        const float norm = (distanceGain - 0.1f) * 1.1111112f;
        const float ease = (2.0f - norm) * norm;
        cutoffHz = (1.0f - ease) * 6000.0f + ease * 25000.0f;
    }

    if (cutoffHz >= 0.49f * sampleRate)
    {
        SetBypassCoefficients(filter);
        return;
    }

    const double omega    = static_cast<float>((cutoffHz * kTwoPiF) / sampleRate);
    const double sinOmega = std::sin(omega);
    const double cosOmega = std::cos(omega);

    const float  alpha       = static_cast<float>(sinOmega * kInvSqrt2);
    const double twoSqrtAAlp = static_cast<double>(alpha) * kShelfTwoSqrtA;

    const float a0     = static_cast<float>(cosOmega * kShelfOneMinusA + kShelfAPlusOne + twoSqrtAAlp);
    const float a2     = static_cast<float>(cosOmega * kShelfOneMinusA + kShelfAPlusOne - twoSqrtAAlp);
    const float b0     = static_cast<float>((cosOmega * kShelfAMinusOne + kShelfAPlusOne + twoSqrtAAlp) * kShelfGainA);
    const float b2     = static_cast<float>((cosOmega * kShelfAMinusOne + kShelfAPlusOne - twoSqrtAAlp) * kShelfGainA);
    const float b1     = static_cast<float>((cosOmega * kShelfAPlusOne + kShelfAMinusOne) * kShelfNegTwoA);
    const float a1     = static_cast<float>((kShelfAMinusOne - cosOmega * kShelfAPlusOne) * 2.0);
    const float invA0  = 1.0f / a0;
    const float negInv = -invA0;

    filter->b0    = b0 * invA0;
    filter->b2    = b2 * invA0;
    filter->b1    = b1 * invA0;
    filter->negA1 = a1 * negInv;
    filter->negA2 = a2 * negInv;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxFilter::setDistanceBandpass  (binary VA: 0x1006730)
// Original: vox::VoxFilter::setDistanceBandpass
// ----------------------------------------------------------------------------
void vox::VoxFilter::setDistanceBandpass(
    vox::VoxFilter::Self *self, float bandwidthOctaves, float centerFreqHz, float sampleRate)
{
    auto *filter = reinterpret_cast<VoxFilterLayout *>(self);

    if (centerFreqHz >= 0.48f * sampleRate)
    {
        SetBypassCoefficients(filter);
        return;
    }

    const double omega    = static_cast<float>((fmaxf(centerFreqHz, 0.1f) * kTwoPiF) / sampleRate);
    const double sinOmega = std::sin(omega);
    const double clampedBw = static_cast<double>(fmaxf(fminf(bandwidthOctaves, 30.0f), 0.01f));
    const double sinhTerm = std::sinh(clampedBw * kHalfLn2 * omega / sinOmega);

    filter->b1 = 0.0f;

    const float alpha     = static_cast<float>(sinhTerm * sinOmega);
    const float negTwoCos = static_cast<float>(std::cos(omega) * -2.0);
    const float invA0     = 1.0f / (alpha + 1.0f);
    const float negInvA0  = -invA0;

    filter->b0    = invA0 * alpha;
    filter->b2    = (-alpha) * invA0;
    filter->negA1 = negTwoCos * negInvA0;
    filter->negA2 = (1.0f - alpha) * negInvA0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxFilter::setNotch  (binary VA: 0x10068d0)
// Original: vox::VoxFilter::setNotch
// ----------------------------------------------------------------------------
void vox::VoxFilter::setNotch(
    vox::VoxFilter::Self *self, float centerFreqHz, float gainDb, float bandwidthOctaves, float sampleRate)
{
    auto *filter = reinterpret_cast<VoxFilterLayout *>(self);

    if (gainDb > 0.0f || centerFreqHz >= 0.48f * sampleRate)
    {
        SetBypassCoefficients(filter);
        return;
    }

    const float  ampA      = static_cast<float>(std::pow(10.0, static_cast<double>(fmaxf(gainDb, -160.0f) * 0.025f)));
    const double omega     = static_cast<float>((fmaxf(centerFreqHz, 0.1f) * kTwoPiF) / sampleRate);
    const double sinOmega  = std::sin(omega);
    const double clampedBw = static_cast<double>(fmaxf(fminf(bandwidthOctaves, 30.0f), 0.0001f));
    const float  alpha     = static_cast<float>(std::sinh(clampedBw * omega * kHalfLn2 / sinOmega) * sinOmega);
    const float  negTwoCos = static_cast<float>(std::cos(omega) * -2.0);
    const float  invA0     = 1.0f / ((alpha / ampA) + 1.0f);
    const float  negInvA0  = -invA0;

    filter->b0    = ((ampA * alpha) + 1.0f) * invA0;
    filter->b1    = invA0 * negTwoCos;
    filter->b2    = (1.0f - (ampA * alpha)) * invA0;
    filter->negA1 = negTwoCos * negInvA0;
    filter->negA2 = (1.0f - (alpha / ampA)) * negInvA0;
}
