#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_SourceDataGenerator.h"

#include <cstddef>
#include <cstdint>

namespace {

// Verified layout of vox::SourceDataGenerator (sizeof = 8).
struct SourceDataGeneratorLayout {
    uint32_t                               vtable; // +0x00
    vox::DriverCallbackSourceInterface::Self *parent; // +0x04
};
static_assert(offsetof(SourceDataGeneratorLayout, parent) == 0x04, "SourceDataGeneratorLayout::parent offset");
static_assert(sizeof(SourceDataGeneratorLayout) == 8, "SourceDataGeneratorLayout size");

constexpr int32_t kVtableOffsetFillBuffer = 100;

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::SourceDataGenerator::GetData  (binary VA: 0xffe6f0)
// Original: vox::SourceDataGenerator::GetData
// ----------------------------------------------------------------------------
int vox::SourceDataGenerator::GetData(vox::SourceDataGenerator::Self *self, int *outBuffer, int sampleCount)
{
    auto *generator = reinterpret_cast<SourceDataGeneratorLayout *>(self);
    if (generator->parent != nullptr)
        return G4_VCALL<int>(generator->parent, kVtableOffsetFillBuffer, outBuffer, sampleCount);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::SourceDataGenerator::setParent  (binary VA: 0xfffd40)
// Original: vox::SourceDataGenerator::setParent
// ----------------------------------------------------------------------------
vox::SourceDataGenerator::Self *vox::SourceDataGenerator::setParent(
    vox::SourceDataGenerator::Self *self, vox::DriverCallbackSourceInterface::Self *parent)
{
    auto *generator = reinterpret_cast<SourceDataGeneratorLayout *>(self);
    generator->parent = parent;
    return self;
}

// ----------------------------------------------------------------------------
// Function: vox::SourceDataGenerator::Destroy  (binary VA: 0x1008570)
// Original: vox::SourceDataGenerator::~SourceDataGenerator
// ----------------------------------------------------------------------------
void vox::SourceDataGenerator::Destroy(vox::SourceDataGenerator::Self *self)
{
    auto *generator = reinterpret_cast<SourceDataGeneratorLayout *>(self);
    generator->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_206AF10));
}

// ----------------------------------------------------------------------------
// Function: vox::SourceDataGenerator::Destroy_ea10085c0  (binary VA: 0x10085c0)
// Original: vox::SourceDataGenerator::~SourceDataGenerator
// ----------------------------------------------------------------------------
void vox::SourceDataGenerator::Destroy_ea10085c0(vox::SourceDataGenerator::Self *self)
{
    auto *generator = reinterpret_cast<SourceDataGeneratorLayout *>(self);
    generator->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_206AF10));
    opDelete(self);
}
