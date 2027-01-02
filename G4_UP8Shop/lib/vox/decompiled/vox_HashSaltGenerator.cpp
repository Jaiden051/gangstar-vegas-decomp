#include "Core/Utils/DecompTypes.h"
#include "vox_HashSaltGenerator.h"

#include <cstdint>

namespace {

struct HashSaltGeneratorLayout {
    uint8_t currentSalt;
};

static_assert(sizeof(HashSaltGeneratorLayout) == 1, "HashSaltGeneratorLayout must be 1 byte");

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::HashSaltGenerator::HashSaltGenerator  (binary VA: 0x1018a60)
// Original: vox::HashSaltGenerator::HashSaltGenerator(void)
// ----------------------------------------------------------------------------
struct vox::HashSaltGenerator::Self *vox::HashSaltGenerator::HashSaltGenerator(vox::HashSaltGenerator::Self *self)
{
    auto *generator = reinterpret_cast<HashSaltGeneratorLayout *>(self);
    generator->currentSalt = 0;
    return self;
}

// ----------------------------------------------------------------------------
// Function: vox::HashSaltGenerator::GetNextValue  (binary VA: 0x1018a70)
// Original: vox::HashSaltGenerator::GetNextValue
// ----------------------------------------------------------------------------
bool vox::HashSaltGenerator::GetNextValue(vox::HashSaltGenerator::Self *self, char *outSalt)
{
    auto *generator = reinterpret_cast<HashSaltGeneratorLayout *>(self);
    const uint8_t nextSalt = static_cast<uint8_t>(generator->currentSalt + 1u);
    generator->currentSalt = nextSalt;
    *outSalt = static_cast<char>(nextSalt);
    return nextSalt != 0;
}
