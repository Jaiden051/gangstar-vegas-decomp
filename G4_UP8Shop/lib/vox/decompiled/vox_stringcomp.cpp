#include "vox_stringcomp.h"

// ----------------------------------------------------------------------------
// Function: vox::stringcomp::opCall  (binary VA: 0x1018c10)
// Original: vox::stringcomp::operator()(std::string const&, std::string const&) const
// ----------------------------------------------------------------------------
unsigned int vox::stringcomp::opCall(int self, const char **lhs, const char **rhs)
{
    (void)self;
    return strcasecmp(*lhs, *rhs) < 0 ? 1u : 0u;
}
