#include "vox_SoundXMLDef.h"

#include <cfloat>
#include <cstddef>
#include <cstdint>

namespace {

struct SoundXMLDefLayout {
    uint32_t field00;          // +0x00
    uint32_t field04;          // +0x04
    uint32_t field08;          // +0x08
    uint32_t field0C;          // +0x0C
    int8_t   field10;          // +0x10 (default -1)
    uint8_t  field11;          // +0x11
    uint8_t  field12;          // +0x12
    uint8_t  field13;          // +0x13
    uint32_t field14;          // +0x14
    uint32_t field18;          // +0x18
    float    field1C;          // +0x1C (default 1.0f)
    float    field20;          // +0x20 (default FLT_MAX)
    float    field24;          // +0x24 (default 1.0f)
    float    field28;          // +0x28 (default 1.0f)
    float    field2C;          // +0x2C (default 1.0f)
    float    field30;          // +0x30 (default 1.0f)
    uint8_t  field34;          // +0x34
    uint8_t  pad35[3];         // +0x35..+0x37
    float    field38;          // +0x38 (default 1.0f)
    uint32_t field3C;          // +0x3C
    uint32_t field40;          // +0x40
    uint8_t  field44;          // +0x44
    uint8_t  field45;          // +0x45 (default 1)
    uint8_t  pad46[2];         // +0x46..+0x47
    uint32_t field48;          // +0x48
    float    field4C;          // +0x4C (default 0.05f)
    uint8_t  field50;          // +0x50
    uint8_t  pad51[3];         // +0x51..+0x53
    uint32_t field54;          // +0x54
    uint32_t field58;          // +0x58
    uint32_t field5C;          // +0x5C
};

static_assert(sizeof(SoundXMLDefLayout) == 0x60, "SoundXMLDefLayout size mismatch");
static_assert(offsetof(SoundXMLDefLayout, field10) == 0x10, "field10 offset mismatch");
static_assert(offsetof(SoundXMLDefLayout, field1C) == 0x1C, "field1C offset mismatch");
static_assert(offsetof(SoundXMLDefLayout, field20) == 0x20, "field20 offset mismatch");
static_assert(offsetof(SoundXMLDefLayout, field34) == 0x34, "field34 offset mismatch");
static_assert(offsetof(SoundXMLDefLayout, field38) == 0x38, "field38 offset mismatch");
static_assert(offsetof(SoundXMLDefLayout, field44) == 0x44, "field44 offset mismatch");
static_assert(offsetof(SoundXMLDefLayout, field4C) == 0x4C, "field4C offset mismatch");
static_assert(offsetof(SoundXMLDefLayout, field50) == 0x50, "field50 offset mismatch");
static_assert(offsetof(SoundXMLDefLayout, field5C) == 0x5C, "field5C offset mismatch");

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::SoundXMLDef::Construct  (binary VA: 0x1018a90)
// Original: vox::SoundXMLDef::SoundXMLDef(void)
// ----------------------------------------------------------------------------
struct vox::SoundXMLDef::Self *vox::SoundXMLDef::Construct(vox::SoundXMLDef::Self *self)
{
    auto *def = reinterpret_cast<SoundXMLDefLayout *>(self);
    def->field1C = 1.0f;
    def->field24 = 1.0f;
    def->field28 = 1.0f;
    def->field2C = 1.0f;
    def->field30 = 1.0f;
    def->field38 = 1.0f;
    def->field00 = 0;
    def->field04 = 0;
    def->field08 = 0;
    def->field0C = 0;
    def->field10 = -1;
    def->field11 = 0;
    def->field12 = 0;
    def->field13 = 0;
    def->field14 = 0;
    def->field18 = 0;
    def->field20 = FLT_MAX;
    def->field34 = 0;
    def->field3C = 0;
    def->field40 = 0;
    def->field44 = 0;
    def->field45 = 1;
    def->field48 = 0;
    def->field4C = 0.05f;
    def->field50 = 0;
    def->field54 = 0;
    def->field58 = 0;
    def->field5C = 0;
    return self;
}
