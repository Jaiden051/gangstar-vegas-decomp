#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_ZipTableSerializer.h"

#include <cstddef>
#include <cstdint>

namespace {

constexpr int kSeekEnd = 2;
constexpr int kVtableFileRead = 8;
constexpr int kVtableFileSeek = 12;
constexpr int kVtableFileGetPath = 24;

constexpr int32_t kExtensionFooterSize = 8;
constexpr int32_t kStatusUninitialized = -1;
constexpr int32_t kStatusOk = 0;
constexpr int32_t kStatusInvalidMagic = 1;

struct ZipTableSerializerLayout {
    vox::FileInterface::Self *file;       // +0x00
    int32_t                   tableSize;  // +0x04
    uint32_t                  bytesRead;  // +0x08
    int32_t                   status;     // +0x0C
    uint32_t                  field10;    // +0x10
};

static_assert(sizeof(ZipTableSerializerLayout) == 20, "ZipTableSerializerLayout size mismatch");
static_assert(offsetof(ZipTableSerializerLayout, file) == 0x00, "file offset mismatch");
static_assert(offsetof(ZipTableSerializerLayout, tableSize) == 0x04, "tableSize offset mismatch");
static_assert(offsetof(ZipTableSerializerLayout, bytesRead) == 0x08, "bytesRead offset mismatch");
static_assert(offsetof(ZipTableSerializerLayout, status) == 0x0C, "status offset mismatch");
static_assert(offsetof(ZipTableSerializerLayout, field10) == 0x10, "field10 offset mismatch");

void TraceScopeEnter()
{
    vox::VoxThread::GetCurThreadId();
    sub_BA06A0();
}

void TraceScopeExit()
{
    sub_BA06B0();
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::ZipTableSerializer::Destroy  (binary VA: 0x100bf80)
// Original: vox::ZipTableSerializer::~ZipTableSerializer
// ----------------------------------------------------------------------------
void vox::ZipTableSerializer::Destroy()
{
    TraceScopeEnter();
    TraceScopeExit();
}

// ----------------------------------------------------------------------------
// Function: vox::ZipTableSerializer::ParseExtensionHeader  (binary VA: 0x100bfe0)
// Original: vox::ZipTableSerializer::ParseExtensionHeader
// ----------------------------------------------------------------------------
int vox::ZipTableSerializer::ParseExtensionHeader(vox::ZipTableSerializer::Self *self)
{
    auto *serializer = reinterpret_cast<ZipTableSerializerLayout *>(self);
    TraceScopeEnter();

    uint8_t isValid = 0;
    if (serializer->file != nullptr)
    {
        char magic[4] = {'x', 'x', 'x', '\0'};
        G4_VCALL<int>(serializer->file, kVtableFileSeek, -kExtensionFooterSize, kSeekEnd);
        G4_VCALL<int>(serializer->file, kVtableFileRead, magic, 1, 4);

        if (magic[0] == 'Z' && magic[1] == 'E' && magic[2] == 'T' && magic[3] == '_')
        {
            int32_t totalSize = 0;
            G4_VCALL<int>(serializer->file, kVtableFileRead, &totalSize, 4, 1);
            serializer->tableSize = totalSize - kExtensionFooterSize;
            if (serializer->tableSize > 0)
            {
                serializer->status = kStatusOk;
                isValid = 1;
            }
        }
        else
        {
            serializer->status = kStatusInvalidMagic;
            isValid = 0;
        }
    }

    TraceScopeExit();
    return isValid;
}

// ----------------------------------------------------------------------------
// Function: vox::ZipTableSerializer::Construct  (binary VA: 0x100c100)
// Original: vox::ZipTableSerializer::ZipTableSerializer
// ----------------------------------------------------------------------------
void vox::ZipTableSerializer::Construct(vox::ZipTableSerializer::Self *self, vox::FileInterface::Self *file)
{
    auto *serializer = reinterpret_cast<ZipTableSerializerLayout *>(self);
    serializer->file = nullptr;
    serializer->tableSize = 0;
    serializer->bytesRead = 0;
    serializer->status = kStatusUninitialized;
    serializer->field10 = 0;

    TraceScopeEnter();
    vox::FileSystemInterface::GetInstance();

    serializer->file = file;
    if (static_cast<uint8_t>(vox::ZipTableSerializer::ParseExtensionHeader(self)) != 0)
    {
        G4_VCALL<int>(
            serializer->file,
            kVtableFileSeek,
            -kExtensionFooterSize - serializer->tableSize,
            kSeekEnd);
    }

    TraceScopeExit();
}

// ----------------------------------------------------------------------------
// Function: vox::ZipTableSerializer::Read  (binary VA: 0x100c1c0)
// Original: vox::ZipTableSerializer::Read
// ----------------------------------------------------------------------------
unsigned int vox::ZipTableSerializer::Read(vox::ZipTableSerializer::Self *self, void *buffer, unsigned int byteCount)
{
    auto *serializer = reinterpret_cast<ZipTableSerializerLayout *>(self);
    TraceScopeEnter();

    unsigned int bytesRead = byteCount;
    if (serializer->status != kStatusOk ||
        static_cast<unsigned int>(G4_VCALL<int>(serializer->file, kVtableFileRead, buffer, 1, static_cast<int>(byteCount))) != byteCount)
    {
        bytesRead = 0;
    }
    else
    {
        serializer->bytesRead += byteCount;
    }

    TraceScopeExit();
    return bytesRead;
}

// ----------------------------------------------------------------------------
// Function: vox::ZipTableSerializer::ReadByte  (binary VA: 0x100c260)
// Original: vox::ZipTableSerializer::ReadByte
// ----------------------------------------------------------------------------
int vox::ZipTableSerializer::ReadByte(vox::ZipTableSerializer::Self *self, uint8_t *outValue)
{
    auto *serializer = reinterpret_cast<ZipTableSerializerLayout *>(self);
    TraceScopeEnter();

    int success = 0;
    if (serializer->status == kStatusOk)
    {
        if (G4_VCALL<int>(serializer->file, kVtableFileRead, outValue, 1, 1) == 1)
        {
            serializer->bytesRead += 1;
            success = 1;
        }
    }

    TraceScopeExit();
    return success;
}

// ----------------------------------------------------------------------------
// Function: vox::ZipTableSerializer::ReadInt  (binary VA: 0x100c310)
// Original: vox::ZipTableSerializer::ReadInt
// ----------------------------------------------------------------------------
int vox::ZipTableSerializer::ReadInt(vox::ZipTableSerializer::Self *self, int *outValue)
{
    auto *serializer = reinterpret_cast<ZipTableSerializerLayout *>(self);
    TraceScopeEnter();

    int success = 0;
    if (serializer->status == kStatusOk)
    {
        if (G4_VCALL<int>(serializer->file, kVtableFileRead, outValue, 4, 1) == 1)
        {
            serializer->bytesRead += 4;
            success = 1;
        }
    }

    TraceScopeExit();
    return success;
}

// ----------------------------------------------------------------------------
// Function: vox::ZipTableSerializer::ReadShort  (binary VA: 0x100c3c0)
// Original: vox::ZipTableSerializer::ReadShort
// ----------------------------------------------------------------------------
int vox::ZipTableSerializer::ReadShort(vox::ZipTableSerializer::Self *self, int16_t *outValue)
{
    auto *serializer = reinterpret_cast<ZipTableSerializerLayout *>(self);
    TraceScopeEnter();

    int success = 0;
    if (serializer->status == kStatusOk)
    {
        if (G4_VCALL<int>(serializer->file, kVtableFileRead, outValue, 2, 1) == 1)
        {
            serializer->bytesRead += 2;
            success = 1;
        }
    }

    TraceScopeExit();
    return success;
}

// ----------------------------------------------------------------------------
// Function: vox::ZipTableSerializer::GetStatus  (binary VA: 0x100c470)
// Original: vox::ZipTableSerializer::GetStatus
// ----------------------------------------------------------------------------
int vox::ZipTableSerializer::GetStatus(vox::ZipTableSerializer::Self *self)
{
    auto *serializer = reinterpret_cast<ZipTableSerializerLayout *>(self);
    TraceScopeEnter();
    const int status = serializer->status;
    TraceScopeExit();
    return status;
}

// ----------------------------------------------------------------------------
// Function: vox::ZipTableSerializer::GetFilePath  (binary VA: 0x100c4e0)
// Original: vox::ZipTableSerializer::GetFilePath
// ----------------------------------------------------------------------------
int vox::ZipTableSerializer::GetFilePath(vox::ZipTableSerializer::Self *self)
{
    auto *serializer = reinterpret_cast<ZipTableSerializerLayout *>(self);
    TraceScopeEnter();

    int filePath = 0;
    if (serializer->file != nullptr)
        filePath = G4_VCALL<int>(serializer->file, kVtableFileGetPath);

    TraceScopeExit();
    return filePath;
}
