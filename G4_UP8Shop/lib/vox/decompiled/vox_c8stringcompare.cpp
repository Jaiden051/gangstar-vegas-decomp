#include "vox_c8stringcompare.h"

// ----------------------------------------------------------------------------
// Function: vox::c8stringcompare::opCall  (binary VA: 0xfcf970)
// Original: vox::c8stringcompare::operator()(char const*, char const*) const
// ----------------------------------------------------------------------------
unsigned int vox::c8stringcompare::opCall(int self, const char *lhs, const char *rhs)
{
    (void)self;
    return strcasecmp(lhs, rhs) < 0 ? 1u : 0u;
}
