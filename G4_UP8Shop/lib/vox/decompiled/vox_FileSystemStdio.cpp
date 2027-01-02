#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_FileSystemStdio.h"

#include <cstdint>
#include <cstring>

// ----------------------------------------------------------------------------
// Function: vox::FileSystemStdio::Destroy  (binary VA: 0x10113e0)
// Original: vox::FileSystemStdio::~FileSystemStdio
// ----------------------------------------------------------------------------
void vox::FileSystemStdio::Destroy(vox::FileSystemStdio::Self *self)
{
    *reinterpret_cast<uint32_t *>(self) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208D7A8));
    vox::FileSystemInterface::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: vox::FileSystemStdio::Destroy_ea1011410  (binary VA: 0x1011410)
// Original: vox::FileSystemStdio::~FileSystemStdio
// ----------------------------------------------------------------------------
void vox::FileSystemStdio::Destroy_ea1011410(vox::FileSystemStdio::Self *self)
{
    vox::FileSystemStdio::Destroy(self);
    opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::FileSystemStdio::Construct  (binary VA: 0x10116e0)
// Original: vox::FileSystemStdio::FileSystemStdio
// ----------------------------------------------------------------------------
vox::FileSystemStdio::Self *vox::FileSystemStdio::Construct(vox::FileSystemStdio::Self *self)
{
    vox::FileSystemInterface::Construct(self);
    *reinterpret_cast<uint32_t *>(self) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208D7A8));

    const uintptr_t openFn = reinterpret_cast<uintptr_t>(static_cast<FILE *(*)(const char *, int)>(vox::openStdIO));
    const uintptr_t closeFn = reinterpret_cast<uintptr_t>(static_cast<int (*)(FILE *)>(vox::closeStdIO));
    std::memcpy(unk_20E2070, &openFn, sizeof(openFn));
    std::memcpy(unk_20E2074, &closeFn, sizeof(closeFn));

    vox::FileSystemInterface::m_IOFunc = reinterpret_cast<uintptr_t>(vox::readStdIO);
    dword_20E2064 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vox::writeStdIO));
    dword_20E2068 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vox::seekStdIO));
    dword_20E206C = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vox::tellStdIO));
    dword_20E2078[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vox::isDir));

    return reinterpret_cast<vox::FileSystemStdio::Self *>(&vox::FileSystemInterface::m_IOFunc);
}
