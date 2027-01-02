#include "Core/Utils/DecompTypes.h"
#include "vox_GroupXMLDef.h"

#include <cfloat>
#include <cstddef>
#include <cstdint>

namespace {

// Layout of vox::GroupXMLDef (80 bytes), proven by XML attribute parsing in vox_engine.cpp.
struct GroupXmlDefLayout {
    char    *bus;                 // +0x00 ("bus", GNU libstdc++ COW std::string)
    char    *name;                // +0x04 ("name", GNU libstdc++ COW std::string)
    uint32_t mode3d;              // +0x08 ("mode3d": 0=off, 1='y', 2='r')
    uint32_t parentIndex;         // +0x0c ("parent")
    float    gain;                // +0x10 ("gain")
    bool     enable;              // +0x14 ("enable")
    uint8_t  pad15[3];            // +0x15..+0x17
    float    refDistance;         // +0x18 ("refdistance")
    float    maxDistance;         // +0x1c ("maxdistance")
    float    rolloff;             // +0x20 ("rolloff")
    float    baseGain;            // +0x24 ("basegain")
    float    basePitch;           // +0x28 ("basepitch")
    float    maxGainMod;          // +0x2c ("maxgainmod")
    float    maxPitchMod;         // +0x30 ("maxpitchmod")
    float    minGainMod;          // +0x34 ("mingainmod")
    float    minPitchMod;         // +0x38 ("minpitchmod")
    bool     killOnResume;        // +0x3c ("killonresume")
    uint8_t  pad3d[3];            // +0x3d..+0x3f
    float    fadeOnPlaySec;       // +0x40 ("fadeonplay")
    float    fadeOnStopSec;       // +0x44 ("fadeonstop")
    bool     randomStartPosition; // +0x48 ("randomstartposition")
    uint8_t  pad49[3];            // +0x49..+0x4b
    float    playbackDelaySec;    // +0x4c ("playbackdelay")
};

static_assert(offsetof(GroupXmlDefLayout, bus) == 0x00, "GroupXmlDefLayout::bus offset");
static_assert(offsetof(GroupXmlDefLayout, name) == 0x04, "GroupXmlDefLayout::name offset");
static_assert(offsetof(GroupXmlDefLayout, mode3d) == 0x08, "GroupXmlDefLayout::mode3d offset");
static_assert(offsetof(GroupXmlDefLayout, parentIndex) == 0x0c, "GroupXmlDefLayout::parentIndex offset");
static_assert(offsetof(GroupXmlDefLayout, gain) == 0x10, "GroupXmlDefLayout::gain offset");
static_assert(offsetof(GroupXmlDefLayout, enable) == 0x14, "GroupXmlDefLayout::enable offset");
static_assert(offsetof(GroupXmlDefLayout, refDistance) == 0x18, "GroupXmlDefLayout::refDistance offset");
static_assert(offsetof(GroupXmlDefLayout, maxDistance) == 0x1c, "GroupXmlDefLayout::maxDistance offset");
static_assert(offsetof(GroupXmlDefLayout, rolloff) == 0x20, "GroupXmlDefLayout::rolloff offset");
static_assert(offsetof(GroupXmlDefLayout, baseGain) == 0x24, "GroupXmlDefLayout::baseGain offset");
static_assert(offsetof(GroupXmlDefLayout, basePitch) == 0x28, "GroupXmlDefLayout::basePitch offset");
static_assert(offsetof(GroupXmlDefLayout, maxGainMod) == 0x2c, "GroupXmlDefLayout::maxGainMod offset");
static_assert(offsetof(GroupXmlDefLayout, maxPitchMod) == 0x30, "GroupXmlDefLayout::maxPitchMod offset");
static_assert(offsetof(GroupXmlDefLayout, minGainMod) == 0x34, "GroupXmlDefLayout::minGainMod offset");
static_assert(offsetof(GroupXmlDefLayout, minPitchMod) == 0x38, "GroupXmlDefLayout::minPitchMod offset");
static_assert(offsetof(GroupXmlDefLayout, killOnResume) == 0x3c, "GroupXmlDefLayout::killOnResume offset");
static_assert(offsetof(GroupXmlDefLayout, fadeOnPlaySec) == 0x40, "GroupXmlDefLayout::fadeOnPlaySec offset");
static_assert(offsetof(GroupXmlDefLayout, fadeOnStopSec) == 0x44, "GroupXmlDefLayout::fadeOnStopSec offset");
static_assert(offsetof(GroupXmlDefLayout, randomStartPosition) == 0x48, "GroupXmlDefLayout::randomStartPosition offset");
static_assert(offsetof(GroupXmlDefLayout, playbackDelaySec) == 0x4c, "GroupXmlDefLayout::playbackDelaySec offset");
static_assert(sizeof(GroupXmlDefLayout) == 80, "GroupXmlDefLayout size");

constexpr float kDefaultFadeOnStopSec = 0.05f;
constexpr int   kFloatOneBitPattern   = 0x3f800000;

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::GroupXMLDef::Construct  (binary VA: 0x1018b20)
// Original: vox::GroupXMLDef::GroupXMLDef
// ----------------------------------------------------------------------------
int vox::GroupXMLDef::Construct(vox::GroupXMLDef::Self *self)
{
    auto *def = reinterpret_cast<GroupXmlDefLayout *>(self);

    g4_std::string::construct_from_cstr(&def->bus, reinterpret_cast<char *>(&unk_1B15112));
    g4_std::string::construct_from_cstr(&def->name, reinterpret_cast<char *>(&unk_1B15112));

    def->mode3d              = 0;
    def->parentIndex         = 0;
    def->gain                = 1.0f;
    def->enable              = true;
    def->refDistance         = 1.0f;
    def->maxDistance         = FLT_MAX;
    def->rolloff             = 1.0f;
    def->baseGain            = 1.0f;
    def->basePitch           = 1.0f;
    def->maxGainMod          = 1.0f;
    def->maxPitchMod         = 0.0f;
    def->minGainMod          = 1.0f;
    def->minPitchMod         = 0.0f;
    def->killOnResume        = false;
    def->fadeOnPlaySec       = 0.0f;
    def->fadeOnStopSec       = kDefaultFadeOnStopSec;
    def->randomStartPosition = false;
    def->playbackDelaySec    = 0.0f;

    // Original v1.8.2f x86 ctor is void; Hex-Rays preserved residual eax = 1.0f bit pattern.
    return kFloatOneBitPattern;
}
