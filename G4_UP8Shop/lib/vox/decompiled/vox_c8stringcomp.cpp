#include "vox_c8stringcomp.h"

// ----------------------------------------------------------------------------
// Function: vox::c8stringcomp::opCall  (binary VA: 0x1018be0)
// Original: vox::c8stringcomp::operator()(char const*, char const*) const
// ----------------------------------------------------------------------------
unsigned int vox::c8stringcomp::opCall(int self, char *lhs, char *rhs)
{
    (void)self;
    return strcasecmp(lhs, rhs) < 0 ? 1u : 0u;
}
