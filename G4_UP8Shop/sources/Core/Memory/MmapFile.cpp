#include "Core/Memory/MmapFile.h"
#include "Core/Utils/DecompTypes.h"

#include <cerrno>
#include <cstdio>
#include <cstring>
#include <sys/mman.h>
#include <unistd.h>

namespace {

constexpr size_t kMmapPathBufferSize = 1024;
constexpr size_t kMmapRecordMaxStringBytes = 4096;

// Wire layout written by MmapFile::WriteRecord / ReadRecord:
// 12-byte Persistence::Block header (vtable off_2058860, m_id, reserved)
// followed by 4-byte string length and NUL-terminated string payload.
struct MmapRecordHeader {
    void    *vptr;     // +0x00 (&off_2058860)
    int32_t  id;       // +0x04
    uint32_t reserved; // +0x08
};

struct MmapRecordView {
    void    *vptr;      // +0x00
    int32_t  id;        // +0x04
    uint32_t reserved;  // +0x08
    char    *textData;  // +0x0c (GNU COW std::string data pointer)
};

size_t AlignToPageSize(uint32_t size, int32_t pageSize)
{
    if (size == 0)
        return 0;
    const uint32_t page = static_cast<uint32_t>(pageSize);
    return (size + page - 1u) & ~(page - 1u);
}

} // namespace

// Binary VA: 0x524220
Core::Memory::MmapFile::MmapFile()
    : m_writeOffset(0)
    , m_readOffset(0)
    , m_mappedBase(nullptr)
    , m_mappedSize(0)
    , m_pageSize(_page_size)
{
    // Original v1.8.2f behavior: leaves m_file (+0x14) uninitialized until OpenBackingFile().
}

// Binary VA: 0x524260
void Core::Memory::MmapFile::Close()
{
    if (m_file != nullptr)
    {
        munmap(m_mappedBase, m_mappedSize);
        std::fclose(m_file);
        m_file = nullptr;
    }
}

// Binary VA: 0x5242c0
Core::Memory::MmapFile::~MmapFile()
{
    Close();
}

// Binary VA: 0x524320
int Core::Memory::MmapFile::SyncRange(uint32_t offset, uint32_t size)
{
    const size_t alignedLen = AlignToPageSize(size, m_pageSize);
    return msync(static_cast<uint8_t *>(m_mappedBase) + offset, alignedLen, MS_SYNC);
}

// Binary VA: 0x524380
int Core::Memory::MmapFile::SyncAll()
{
    const size_t alignedLen = AlignToPageSize(m_mappedSize, m_pageSize);
    return msync(m_mappedBase, alignedLen, MS_SYNC);
}

// Binary VA: 0x5243e0
bool Core::Memory::MmapFile::OpenBackingFile(const char *relPath, int32_t length, int32_t openExisting)
{
    char fullPath[kMmapPathBufferSize];
    const char *homeDir = reinterpret_cast<const char *>(static_cast<uintptr_t>(glf::fs::GetHomeDir()));
    glf::VJoinPath(fullPath, kMmapPathBufferSize, 2, homeDir, relPath);

    if (openExisting == 1 &&
        static_cast<uint8_t>(glf::fs::DoesFileExist(reinterpret_cast<glf::fs::Self *>(fullPath))) != 0)
    {
        errno = 0;
        m_file = std::fopen(fullPath, "r+b");
    }
    else
    {
        errno = 0;
        m_file = std::fopen(fullPath, "w+b");
    }

    glf::Console::Println(
        reinterpret_cast<glf::Console::Self *>(const_cast<char *>("create mmap file in %s (errno %d)\n")),
        fullPath,
        errno);

    if (m_file == nullptr)
    {
        glf::Console::Println(
            reinterpret_cast<glf::Console::Self *>(const_cast<char *>("fail !!\n")));
        return false;
    }

    const int truncResult = ftruncate(fileno(m_file), static_cast<off_t>(length));
    glf::Console::Println(
        reinterpret_cast<glf::Console::Self *>(const_cast<char *>("truncate to %d %s!\n")),
        length,
        truncResult == 0 ? "success" : "failure");

    std::fseek(m_file, 0, SEEK_END);
    m_mappedSize = static_cast<uint32_t>(std::ftell(m_file));
    std::fseek(m_file, 0, SEEK_SET);
    return true;
}

// Binary VA: 0x524570
bool Core::Memory::MmapFile::Open(const char *relPath, int32_t length, int32_t openExisting)
{
    if (!OpenBackingFile(relPath, length, openExisting))
        return false;

    m_mappedBase = mmap(nullptr, m_mappedSize, PROT_READ | PROT_WRITE, MAP_SHARED, fileno(m_file), 0);
    std::printf("create mmap handle 0x%08x\n", m_mappedBase);
    return m_mappedBase != nullptr;
}

// Binary VA: 0x524620
bool Core::Memory::MmapFile::Write(const void *src, size_t size)
{
    if (m_writeOffset + size > m_mappedSize)
        return false;

    std::memcpy(static_cast<uint8_t *>(m_mappedBase) + m_writeOffset, src, size);
    m_writeOffset += static_cast<uint32_t>(size);
    return true;
}

// Binary VA: 0x524680
bool Core::Memory::MmapFile::WriteRecord(const void *record)
{
    const auto *view = static_cast<const MmapRecordView *>(record);
    const uint32_t textLen = static_cast<uint32_t>(reinterpret_cast<const int32_t *>(view->textData)[-3]);

    if (m_writeOffset + sizeof(MmapRecordHeader) > m_mappedSize)
        return false;

    auto *headerOut = reinterpret_cast<MmapRecordHeader *>(
        static_cast<uint8_t *>(m_mappedBase) + m_writeOffset);
    headerOut->vptr = &off_2058860;
    headerOut->id = view->id;
    headerOut->reserved = 0;
    m_writeOffset += static_cast<uint32_t>(sizeof(MmapRecordHeader));

    if (m_writeOffset + sizeof(uint32_t) > m_mappedSize)
        return false;

    std::memcpy(static_cast<uint8_t *>(m_mappedBase) + m_writeOffset, &textLen, sizeof(uint32_t));
    m_writeOffset += static_cast<uint32_t>(sizeof(uint32_t));

    const uint32_t textBytesWithNull = textLen + 1u;
    if (m_writeOffset + textBytesWithNull > m_mappedSize)
        return false;

    std::memcpy(static_cast<uint8_t *>(m_mappedBase) + m_writeOffset, view->textData, textBytesWithNull);
    m_writeOffset += textBytesWithNull;
    return true;
}

// Binary VA: 0x524750
bool Core::Memory::MmapFile::Read(void *dest, size_t size)
{
    if (m_readOffset + size > m_mappedSize)
        return false;

    std::memcpy(dest, static_cast<const uint8_t *>(m_mappedBase) + m_readOffset, size);
    m_readOffset += static_cast<uint32_t>(size);
    return true;
}

// Binary VA: 0x5247b0
bool Core::Memory::MmapFile::ReadRecord(void *record)
{
    auto *view = static_cast<MmapRecordView *>(record);

    if (m_readOffset + sizeof(MmapRecordHeader) > m_mappedSize)
        return false;

    const auto *headerIn = reinterpret_cast<const MmapRecordHeader *>(
        static_cast<const uint8_t *>(m_mappedBase) + m_readOffset);
    view->id = headerIn->id;
    m_readOffset += static_cast<uint32_t>(sizeof(MmapRecordHeader));

    if (m_readOffset + sizeof(uint32_t) > m_mappedSize)
        return false;

    uint32_t textLen = 0;
    std::memcpy(&textLen, static_cast<const uint8_t *>(m_mappedBase) + m_readOffset, sizeof(uint32_t));
    m_readOffset += static_cast<uint32_t>(sizeof(uint32_t));

    size_t copyBytes = static_cast<size_t>(textLen) + 1u;
    if (copyBytes > kMmapRecordMaxStringBytes)
        copyBytes = kMmapRecordMaxStringBytes;

    if (m_readOffset + copyBytes > m_mappedSize)
        return false;

    char textBuf[kMmapRecordMaxStringBytes];
    std::memcpy(textBuf, static_cast<const uint8_t *>(m_mappedBase) + m_readOffset, copyBytes);
    m_readOffset += static_cast<uint32_t>(copyBytes);

    uint8_t allocTag;
    uint32_t tempString[1];
    g4_std::string::construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(tempString)),
        textBuf,
        static_cast<int>(reinterpret_cast<uintptr_t>(&allocTag)));
    g4_std::string::assign_str(&view->textData, tempString);
    g4_std::string::Destroy(tempString);
    return true;
}

// Binary VA: 0x5248d0
bool Core::Memory::MmapFile::Peek(void *dest, size_t size)
{
    if (m_readOffset + size > m_mappedSize)
        return false;

    std::memcpy(dest, static_cast<const uint8_t *>(m_mappedBase) + m_readOffset, size);
    return true;
}

// Binary VA: 0x524930
Core::Memory::MmapReadOnlyFile::MmapReadOnlyFile()
    : m_mappedBase(nullptr)
    , m_mappedSize(0)
    , m_file(nullptr)
{
}

// Binary VA: 0x524950
void Core::Memory::MmapReadOnlyFile::Close()
{
    if (m_file != nullptr)
    {
        munmap(m_mappedBase, m_mappedSize);
        std::fclose(m_file);
        m_file = nullptr;
    }
}

// Binary VA: 0x5249b0
bool Core::Memory::MmapReadOnlyFile::OpenBackingFile(const char *relPath)
{
    Close();

    char fullPath[kMmapPathBufferSize];
    glf::VJoinPath(fullPath, kMmapPathBufferSize, 2, ".", relPath);

    m_file = std::fopen(fullPath, "rb");
    if (m_file == nullptr)
        return false;

    std::fseek(m_file, 0, SEEK_END);
    m_mappedSize = static_cast<uint32_t>(std::ftell(m_file));
    std::fseek(m_file, 0, SEEK_SET);
    return true;
}

// Binary VA: 0x524d30
Core::Memory::MmapReadOnlyFile::~MmapReadOnlyFile()
{
    Close();
}

// Binary VA: 0x524d90
bool Core::Memory::MmapReadOnlyFile::IsMapped() const
{
    return m_mappedBase != nullptr;
}
