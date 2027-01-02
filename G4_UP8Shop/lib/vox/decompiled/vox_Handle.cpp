#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_Handle.h"

// ----------------------------------------------------------------------------
// Function: vox::Handle::opEq  (binary VA: 0x10246b0)
// Original: vox::Handle::operator==
// ----------------------------------------------------------------------------
bool vox::Handle::opEq(vox::Handle::Self *self, const vox::Handle::Self *other)
{
    const auto *lhs = reinterpret_cast<const vox::Handle *>(self);
    const auto *rhs = reinterpret_cast<const vox::Handle *>(other);
    return lhs->m_idLo == rhs->m_idLo && lhs->m_idHi == rhs->m_idHi;
}
