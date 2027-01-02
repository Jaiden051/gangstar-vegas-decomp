#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdio>

namespace Core {
namespace Memory {

// Read/write memory-mapped file helper (reconstructed from 0x524220..0x5248d0).
struct MmapFile {
    uint32_t m_writeOffset; // +0x00
    uint32_t m_readOffset;  // +0x04
    void    *m_mappedBase;  // +0x08
    uint32_t m_mappedSize;  // +0x0c
    int32_t  m_pageSize;    // +0x10 (initialized to _page_size)
    FILE    *m_file;        // +0x14

    MmapFile();                                                                 // 0x524220
    ~MmapFile();                                                                // 0x5242c0

    void Close();                                                               // 0x524260
    int SyncRange(uint32_t offset, uint32_t size);                              // 0x524320
    int SyncAll();                                                              // 0x524380
    bool OpenBackingFile(const char *relPath, int32_t length, int32_t openExisting); // 0x5243e0
    bool Open(const char *relPath, int32_t length, int32_t openExisting);       // 0x524570
    bool Write(const void *src, size_t size);                                   // 0x524620
    bool WriteRecord(const void *record);                                       // 0x524680
    bool Read(void *dest, size_t size);                                         // 0x524750
    bool ReadRecord(void *record);                                              // 0x5247b0
    bool Peek(void *dest, size_t size);                                         // 0x5248d0

    static void VerifyLayout() {
        static_assert(sizeof(MmapFile) == 0x18, "MmapFile size mismatch");
        static_assert(alignof(MmapFile) == 4, "MmapFile align mismatch");
        static_assert(offsetof(MmapFile, m_writeOffset) == 0x00, "MmapFile::m_writeOffset");
        static_assert(offsetof(MmapFile, m_readOffset) == 0x04, "MmapFile::m_readOffset");
        static_assert(offsetof(MmapFile, m_mappedBase) == 0x08, "MmapFile::m_mappedBase");
        static_assert(offsetof(MmapFile, m_mappedSize) == 0x0c, "MmapFile::m_mappedSize");
        static_assert(offsetof(MmapFile, m_pageSize) == 0x10, "MmapFile::m_pageSize");
        static_assert(offsetof(MmapFile, m_file) == 0x14, "MmapFile::m_file");
    }
};

// Read-only memory-mapped file helper (reconstructed from 0x524930..0x524d90).
struct MmapReadOnlyFile {
    void    *m_mappedBase;  // +0x00
    uint32_t m_mappedSize;  // +0x04
    FILE    *m_file;        // +0x08

    MmapReadOnlyFile();                                                         // 0x524930
    ~MmapReadOnlyFile();                                                        // 0x524d30

    void Close();                                                               // 0x524950
    bool OpenBackingFile(const char *relPath);                                  // 0x5249b0
    bool IsMapped() const;                                                      // 0x524d90

    static void VerifyLayout() {
        static_assert(sizeof(MmapReadOnlyFile) == 0x0c, "MmapReadOnlyFile size mismatch");
        static_assert(alignof(MmapReadOnlyFile) == 4, "MmapReadOnlyFile align mismatch");
        static_assert(offsetof(MmapReadOnlyFile, m_mappedBase) == 0x00, "MmapReadOnlyFile::m_mappedBase");
        static_assert(offsetof(MmapReadOnlyFile, m_mappedSize) == 0x04, "MmapReadOnlyFile::m_mappedSize");
        static_assert(offsetof(MmapReadOnlyFile, m_file) == 0x08, "MmapReadOnlyFile::m_file");
    }
};

} // namespace Memory
} // namespace Core
