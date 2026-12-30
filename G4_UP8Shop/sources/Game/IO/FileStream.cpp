#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "GlitchIoLegacyDecls.h"
#include "Game/IO/FileStream.h"

#include <cstdio>
#include <cstring>

namespace {
inline glf::FileStreamImpl::Self *AsGlfFile(uint8_t *storage)
{
    return reinterpret_cast<glf::FileStreamImpl::Self *>(storage);
}

inline glf::FileStreamImpl::Self *AsGlfFile(const uint8_t *storage)
{
    return reinterpret_cast<glf::FileStreamImpl::Self *>(const_cast<uint8_t *>(storage));
}

inline void SetGlfFileVptr(uint8_t *storage)
{
    *reinterpret_cast<uint32_t *>(storage) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2048D28)); // G4_PTR32
}

inline bool IsGlfWritablePath(const char *path, bool includeIrd)
{
    if (std::strstr(path, ".sav") != nullptr ||
        std::strstr(path, ".preferences") != nullptr ||
        std::strstr(path, ".lzb") != nullptr ||
        std::strstr(path, ".lzl") != nullptr ||
        std::strstr(path, ".soc") != nullptr)
    {
        return true;
    }
    return includeIrd && std::strstr(path, ".ird") != nullptr;
}
} // namespace

void FileStream::VerifyLayout()
{
    static_assert(sizeof(FileStream) == 64, "FileStream size mismatch");
    static_assert(offsetof(FileStream, m_glfFile) == 8, "FileStream::m_glfFile offset mismatch");
    static_assert(offsetof(FileStream, m_readFile) == 60, "FileStream::m_readFile offset mismatch");
}

void FileStream::ReleaseReadFile()
{
    volatile int32_t *ptr = m_readFile;
    if (ptr != nullptr)
    {
        m_readFile = nullptr;
        if (__sync_fetch_and_add(ptr + 1, -1) == 1)
        {
            G4_VCALL<void>(ptr, 8);
            G4_VCALL<void>(ptr, 4);
        }
    }
}

// Binary VA: 0xc220f0
FileStream::FileStream()
    : Stream()
    , m_readFile(nullptr)
{
    glf::FileStreamImpl::Construct(AsGlfFile(m_glfFile));
    SetGlfFileVptr(m_glfFile);
}

// Binary VA: 0xc223c0
FileStream::FileStream(const char *path, int mode)
    : Stream()
    , m_readFile(nullptr)
{
    glf::FileStreamImpl::Construct(AsGlfFile(m_glfFile));
    SetGlfFileVptr(m_glfFile);
    Open(path, mode);
}

// Binary VA: 0xc21f30 (D1) / 0xc22010 (D0)
FileStream::~FileStream()
{
    FileStream::Close();
    ReleaseReadFile();
    SetGlfFileVptr(m_glfFile);
    glf::FileStreamImpl::Destroy(AsGlfFile(m_glfFile));
}

// Binary VA: 0xc21eb0
void FileStream::Close()
{
    if (m_isOpen)
        ReleaseReadFile();
    glf::FileStreamImpl::Close(AsGlfFile(m_glfFile));
    m_isOpen = false;
}

// Binary VA: 0xc21e40
int FileStream::Read(void *buf, int size)
{
    if (m_readFile != nullptr)
        return G4_VCALL<int>(m_readFile, 12, buf, static_cast<unsigned int>(size));
    return glf::FileStreamImpl::Read(AsGlfFile(m_glfFile), buf, static_cast<unsigned int>(size));
}

// Binary VA: 0xc21df0
int FileStream::Write(const void *buf, int size)
{
    if (m_readFile != nullptr)
        return 0;
    return glf::FileStreamImpl::Write(AsGlfFile(m_glfFile), const_cast<void *>(buf), static_cast<unsigned int>(size));
}

// Binary VA: 0xc21d60
int FileStream::Seek(int offset, int origin)
{
    int glfSeek = 0;
    if (origin == 1)
        glfSeek = 1;
    else if (origin == 2)
        glfSeek = 2;

    if (m_readFile != nullptr)
        return G4_VCALL<int>(m_readFile, 24, offset, 0);
    return glf::FileStreamImpl::Seek(
        static_cast<int>(reinterpret_cast<uintptr_t>(m_glfFile)), // G4_PTR32
        offset,
        glfSeek);
}

// Binary VA: 0xc21d10
int FileStream::Tell() const
{
    if (m_readFile != nullptr)
        return G4_VCALL<int>(m_readFile, 36);
    return glf::FileStreamImpl::Tell(AsGlfFile(m_glfFile));
}

// Binary VA: 0xc21cc0
int FileStream::Size()
{
    if (m_readFile != nullptr)
        return G4_VCALL<int>(m_readFile, 32);
    return glf::FileStreamImpl::GetSize(AsGlfFile(m_glfFile));
}

// Binary VA: 0xc22150
bool FileStream::IsValid() const
{
    if (m_readFile != nullptr)
        return m_readFile[3] != 0;
    return glf::Stream::IsOpened(reinterpret_cast<glf::Stream::Self *>(const_cast<uint8_t *>(m_glfFile))) != 0;
}

// Binary VA: 0xc221a0
bool FileStream::Open(const char *path, int mode)
{
    uint32_t glfFlags = static_cast<uint32_t>(mode & 1);
    if ((mode & 2) != 0)
        glfFlags |= 2u;
    if ((mode & 8) != 0)
        glfFlags |= 4u;
    if ((mode & 0x10) != 0)
        glfFlags |= 8u;
    if ((mode & 0x20) != 0)
        glfFlags |= 0x12u;
    if ((mode & 0x80) != 0)
        glfFlags |= 0x1000u;

    if (IsGlfWritablePath(path, true))
    {
        glf::FileStreamImpl::Open(
            static_cast<int>(reinterpret_cast<uintptr_t>(m_glfFile)), // G4_PTR32
            const_cast<char *>(path),
            static_cast<int>(glfFlags));
        m_isOpen = glf::Stream::IsOpened(reinterpret_cast<glf::Stream::Self *>(m_glfFile)) != 0;
        ReleaseReadFile();
        return m_isOpen;
    }

    auto *rf = reinterpret_cast<glitch::io::CGlfReadFile::Self *>(
        static_cast<uintptr_t>(sub_4EBBF0(0x18u, 1)));
    glitch::io::CGlfReadFile::Construct(rf, const_cast<char *>(path));
    AssignReadFile(&m_readFile, reinterpret_cast<volatile int32_t *>(rf));
    m_isOpen = (*(reinterpret_cast<const uint32_t *>(rf) + 3) != 0);
    return m_isOpen;
}

// Binary VA: 0xc22380
bool FileStream::Create(const char *path)
{
    if (!Open(path, 32))
        return false;
    Close();
    return true;
}

// Binary VA: 0xc22440
bool FileStream::Exist(const char *path)
{
    FileStream file;
    if (!file.Open(path, 1))
        return false;
    file.Close();
    return true;
}

// Binary VA: 0xc225f0
bool FileStream::Delete(const char *path, int mode)
{
    FileStream file;
    file.Open(path, mode);
    char filename[512] = {};
    if (IsGlfWritablePath(path, false))
    {
        glf::FileStreamImpl::CopyPath(
            reinterpret_cast<char **>(file.m_glfFile),
            reinterpret_cast<glf::Self *>(filename),
            reinterpret_cast<char *>(static_cast<uintptr_t>(sizeof(filename))));
    }
    while (std::remove(filename) == 0)
        ;
    return true;
}

// Binary VA: 0xc227c0
volatile int32_t **FileStream::AssignReadFile(volatile int32_t **slot, volatile int32_t *ptr)
{
    if (ptr != nullptr)
        __sync_add_and_fetch(ptr + 1, 1u);
    volatile int32_t *old = *slot;
    *slot = ptr;
    if (old != nullptr && __sync_fetch_and_add(old + 1, -1) == 1)
    {
        G4_VCALL<void>(old, 8);
        G4_VCALL<void>(old, 4);
    }
    return slot;
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_206B7A8, _ZTV10FileStream, 8); // [ZTV] 0x206b7a8
// Bound 1 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
