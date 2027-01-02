#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_vs.h"

#include <cstring>

namespace {

constexpr const char *kVsCommonSourcePath =
    "F:/G4/G4_UP8Shop/lib/vox/Plugins/VehicleSounds/vehicle_sounds_common.cpp";
constexpr const char *kVoxMemoryHeaderPath = "../../../../../lib/vox/include/vox_memory.h";
constexpr int32_t kVsFileMagic = 0x73766856; // "Vhvs"

struct VSStreamParamsInput {
  const char *filePath; // +0x00
  int32_t openMode;     // +0x04 (0 = read, 1/2 = write)
};

struct VSStreamLayout {
  void *vtable;             // +0x00
  uint32_t field04;         // +0x04
  void *fileHandle;         // +0x08 (vox::FileInterface*)
  uint8_t isValid;          // +0x0C
  uint8_t pad0D[3];         // +0x0D..+0x0F
  int32_t openMode;         // +0x10 (0 = read, 1/2 = write)
  int32_t headerBufferSize; // +0x14
  int32_t cursorPos;        // +0x18
  uint8_t *headerBuffer;    // +0x1C
  char versionStr[8];       // +0x20..+0x27
  int32_t extensionField;   // +0x28
  int32_t dataStartPos;     // +0x2C
  uint32_t mutex;           // +0x30
};

struct VSStreamCursorLayout {
  void *vtable;             // +0x00
  VSStreamLayout *stream;   // +0x04
  int32_t currentOffset;    // +0x08
  int32_t baseFileOffset;   // +0x0C
  int32_t cursorSize;       // +0x10
};

struct VSFileStreamCursorLayout : VSStreamCursorLayout {
  vox::Mutex::Self *streamMutex; // +0x14
};

struct VSBufferStreamCursorLayout : VSFileStreamCursorLayout {
  uint8_t *bufferData;      // +0x18
  int32_t bufferId;         // +0x1C
};

struct VSBufferMapNode {
  uint32_t color;           // +0x00
  VSBufferMapNode *parent;  // +0x04
  VSBufferMapNode *left;    // +0x08
  VSBufferMapNode *right;   // +0x0C
  int32_t key;              // +0x10
  void *bufferData;         // +0x14
  uint32_t refCount;        // +0x18
};

struct VSBufferMapHeader {
  uint32_t compPad;           // +0x00
  uint32_t color;             // +0x04 (sentinel header node starts here)
  VSBufferMapNode *root;      // +0x08
  VSBufferMapNode *leftmost;  // +0x0C
  VSBufferMapNode *rightmost; // +0x10
  uint32_t nodeCount;         // +0x14
};

struct VSBufferPoolLayout {
  VSBufferMapHeader *bufferMap; // +0x00
  uint32_t mutex;               // +0x04
};

static_assert(offsetof(VSStreamLayout, isValid) == 0x0C, "VSStream::isValid offset mismatch");
static_assert(offsetof(VSStreamLayout, headerBuffer) == 0x1C, "VSStream::headerBuffer offset mismatch");
static_assert(offsetof(VSStreamLayout, versionStr) == 0x20, "VSStream::versionStr offset mismatch");
static_assert(offsetof(VSStreamLayout, dataStartPos) == 0x2C, "VSStream::dataStartPos offset mismatch");
static_assert(offsetof(VSStreamLayout, mutex) == 0x30, "VSStream::mutex offset mismatch");
static_assert(sizeof(VSStreamLayout) == 0x34, "VSStream size mismatch");
static_assert(sizeof(VSFileStreamCursorLayout) == 0x18, "VSFileStreamCursor size mismatch");
static_assert(sizeof(VSBufferStreamCursorLayout) == 0x20, "VSBufferStreamCursor size mismatch");
static_assert(sizeof(VSBufferMapNode) == 0x1C, "VSBufferMapNode size mismatch");
static_assert(sizeof(VSBufferMapHeader) == 0x18, "VSBufferMapHeader size mismatch");
static_assert(sizeof(VSBufferPoolLayout) == 0x08, "VSBufferPool size mismatch");

void *VoxAllocTag(std::size_t size, const char *file, const char *func, int line)
{
  return reinterpret_cast<void *>(static_cast<uintptr_t>(VoxAllocInternal(
      size,
      0,
      static_cast<int>(reinterpret_cast<uintptr_t>(file)),
      static_cast<int>(reinterpret_cast<uintptr_t>(func)),
      line)));
}

VSBufferMapNode *FindBufferNode(VSBufferMapHeader *map, int32_t bufferId)
{
  if (map == nullptr || map->root == nullptr)
    return nullptr;

  auto *header = reinterpret_cast<VSBufferMapNode *>(&map->color);
  VSBufferMapNode *lower = header;
  VSBufferMapNode *node = map->root;
  while (node != nullptr)
  {
    if (node->key >= bufferId)
    {
      lower = node;
      node = node->left;
    }
    else
    {
      node = node->right;
    }
  }
  return (lower != header && lower->key <= bufferId) ? lower : nullptr;
}

VSBufferMapNode *FindOrInsertBufferNode(VSBufferMapHeader *map, int32_t bufferId)
{
  auto *header = reinterpret_cast<VSBufferMapNode *>(&map->color);
  VSBufferMapNode *parent = header;
  VSBufferMapNode *node = map->root;
  bool insertLeft = true;

  while (node != nullptr)
  {
    if (bufferId == node->key)
      return node;
    parent = node;
    if (bufferId < node->key)
    {
      insertLeft = true;
      node = node->left;
    }
    else
    {
      insertLeft = false;
      node = node->right;
    }
  }

  auto *newNode = static_cast<VSBufferMapNode *>(
      VoxAllocTag(sizeof(VSBufferMapNode), kVoxMemoryHeaderPath, "internal_new", 181));
  newNode->key = bufferId;
  newNode->bufferData = nullptr;
  newNode->refCount = 0;

  sub_1904970(insertLeft ? 1 : 0, newNode, parent, header);
  ++map->nodeCount;
  return newNode;
}

void EraseBufferMapSubtree(VSBufferMapHeader *map, VSBufferMapNode *node)
{
  while (node != nullptr)
  {
    if (node->right != nullptr)
      g4_std::Rb_tree_int_pair_int_const_vox_v_611b06::M_erase(
          static_cast<int>(reinterpret_cast<uintptr_t>(map)),
          reinterpret_cast<uint32_t *>(node->right));
    VSBufferMapNode *left = node->left;
    VoxFreeInternal(node);
    node = left;
  }
}

int32_t ComputeSeekTarget(int32_t currentPos, int32_t totalSize, int32_t offset, int32_t origin)
{
  if (origin == 1)
    return currentPos + offset;
  if (origin == 2)
    return totalSize - offset - 1;
  return (origin == 0) ? offset : 0;
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStreamCursor::Size  (binary VA: 0xfcce90)
// Original: vox::vs::VSStreamCursor::Size
// ----------------------------------------------------------------------------
int vox::vs::VSStreamCursor::Size(vox::vs::VSStreamCursor::Self *self)
{
  return reinterpret_cast<VSStreamCursorLayout *>(self)->cursorSize;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSFileStreamCursor::Shutdown  (binary VA: 0xfccea0)
// Original: vox::vs::VSFileStreamCursor::Shutdown
// ----------------------------------------------------------------------------
void vox::vs::VSFileStreamCursor::Shutdown()
{
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSFileStreamCursor::Copy  (binary VA: 0xfcceb0)
// Original: vox::vs::VSFileStreamCursor::Copy
// ----------------------------------------------------------------------------
int vox::vs::VSFileStreamCursor::Copy(vox::vs::VSFileStreamCursor::Self *self, vox::vs::VSStreamCursor::Self *otherPtr)
{
  auto *cursor = reinterpret_cast<VSFileStreamCursorLayout *>(self);
  const auto *other = reinterpret_cast<const VSStreamCursorLayout *>(otherPtr);

  vox::Mutex::Lock(cursor->streamMutex);
  cursor->baseFileOffset = other->baseFileOffset;
  cursor->cursorSize = other->cursorSize;
  cursor->currentOffset = 0;
  return static_cast<int>(reinterpret_cast<uintptr_t>(vox::Mutex::Unlock(cursor->streamMutex)));
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::DestroyCursor  (binary VA: 0xfccf20)
// Original: vox::vs::VSStream::DestroyCursor
// ----------------------------------------------------------------------------
int vox::vs::VSStream::DestroyCursor(vox::vs::VSStream::Self *self, vox::StreamCursorInterface::Self *cursor)
{
  (void)self;
  if (cursor == nullptr)
    return 0;
  G4_VCALL<void>(cursor, 0);
  return VoxFreeInternal(cursor);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSBufferStreamCursor::EndOfStream  (binary VA: 0xfccf60)
// Original: vox::vs::VSBufferStreamCursor::EndOfStream
// ----------------------------------------------------------------------------
bool vox::vs::VSBufferStreamCursor::EndOfStream(vox::vs::VSBufferStreamCursor::Self *self)
{
  auto *cursor = reinterpret_cast<VSBufferStreamCursorLayout *>(self);
  const pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("VSBufferStreamCursor::EndOfStream", threadId);

  bool atEnd = true;
  if (cursor->bufferData != nullptr)
    atEnd = cursor->currentOffset >= (cursor->cursorSize - 1);

  sub_BA06B0("VSBufferStreamCursor::EndOfStream", threadId);
  return atEnd;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSBufferStreamCursor::Read  (binary VA: 0xfccfe0)
// Original: vox::vs::VSBufferStreamCursor::Read
// ----------------------------------------------------------------------------
size_t vox::vs::VSBufferStreamCursor::Read(vox::vs::VSBufferStreamCursor::Self *self, uint8_t *dest, signed int byteCount)
{
  auto *cursor = reinterpret_cast<VSBufferStreamCursorLayout *>(self);
  const pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("VSBufferStreamCursor::Read", threadId);

  size_t bytesRead = 0;
  if (byteCount > 0 && cursor->bufferData != nullptr)
  {
    const int32_t pos = cursor->currentOffset;
    const int32_t size = cursor->cursorSize;
    int32_t toRead = byteCount;
    if (pos + byteCount < 0 || pos + byteCount >= size)
      toRead = size - pos;
    bytesRead = static_cast<size_t>(toRead);
    std::memcpy(dest, cursor->bufferData + pos, bytesRead);
    cursor->currentOffset += toRead;
  }

  sub_BA06B0("VSBufferStreamCursor::Read", threadId);
  return bytesRead;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::Destroy  (binary VA: 0xfcd090)
// Original: vox::vs::VSStream::~VSStream
// ----------------------------------------------------------------------------
void vox::vs::VSStream::Destroy(vox::vs::VSStream::Self *self)
{
  auto *stream = reinterpret_cast<VSStreamLayout *>(self);
  stream->vtable = &off_208CA28;

  const pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("VSStream::~VSStream", threadId);

  if (stream->fileHandle != nullptr)
  {
    void *fileSystem = vox::FileSystemInterface::GetInstance();
    G4_VCALL<void>(fileSystem, 12, stream->fileHandle);
  }
  if (stream->headerBuffer != nullptr)
  {
    VoxFreeInternal(stream->headerBuffer);
    stream->headerBuffer = nullptr;
  }

  sub_BA06B0("VSStream::~VSStream", threadId);
  vox::Mutex::Destroy(reinterpret_cast<vox::Mutex::Self *>(&stream->mutex));
  stream->vtable = &off_208CBA8;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::Destroy_eafcd140  (binary VA: 0xfcd140)
// Original: vox::vs::VSStream::~VSStream
// ----------------------------------------------------------------------------
void vox::vs::VSStream::Destroy_eafcd140(vox::vs::VSStream::Self *self)
{
  vox::vs::VSStream::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSFileStreamCursor::Seek  (binary VA: 0xfcd180)
// Original: vox::vs::VSFileStreamCursor::Seek
// ----------------------------------------------------------------------------
int vox::vs::VSFileStreamCursor::Seek(vox::vs::VSFileStreamCursor::Self *self, int offset, int origin)
{
  auto *cursor = reinterpret_cast<VSFileStreamCursorLayout *>(self);
  const pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("VSFileStreamCursor::Seek", threadId);

  vox::Mutex::Lock(cursor->streamMutex);
  int result = -1;
  void *file = cursor->stream->fileHandle;
  if (file != nullptr)
  {
    const int32_t target = ComputeSeekTarget(cursor->currentOffset, cursor->cursorSize, offset, origin);
    if (target >= 0 && target <= cursor->cursorSize)
    {
      const int32_t curFilePos = G4_VCALL<int>(file, 16);
      cursor->currentOffset = target;
      result = G4_VCALL<int>(file, 12, cursor->baseFileOffset + target - curFilePos, 1);
    }
  }

  vox::Mutex::Unlock(cursor->streamMutex);
  sub_BA06B0("VSFileStreamCursor::Seek", threadId);
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSFileStreamCursor::Tell  (binary VA: 0xfcd2a0)
// Original: vox::vs::VSFileStreamCursor::Tell
// ----------------------------------------------------------------------------
int vox::vs::VSFileStreamCursor::Tell(vox::vs::VSFileStreamCursor::Self *self)
{
  auto *cursor = reinterpret_cast<VSFileStreamCursorLayout *>(self);
  const pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("VSFileStreamCursor::Tell", threadId);

  vox::Mutex::Lock(cursor->streamMutex);
  const int pos = (cursor->stream->fileHandle != nullptr) ? cursor->currentOffset : -1;
  vox::Mutex::Unlock(cursor->streamMutex);

  sub_BA06B0("VSFileStreamCursor::Tell", threadId);
  return pos;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSFileStreamCursor::Read  (binary VA: 0xfcd330)
// Original: vox::vs::VSFileStreamCursor::Read
// ----------------------------------------------------------------------------
int vox::vs::VSFileStreamCursor::Read(vox::vs::VSFileStreamCursor::Self *self, uint8_t *dest, int byteCount)
{
  auto *cursor = reinterpret_cast<VSFileStreamCursorLayout *>(self);
  const pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("VSFileStreamCursor::Read", threadId);

  vox::Mutex::Lock(cursor->streamMutex);
  int bytesRead = 0;
  void *file = cursor->stream->fileHandle;
  if (byteCount > 0 && file != nullptr)
  {
    const int32_t pos = cursor->currentOffset;
    const int32_t size = cursor->cursorSize;
    int32_t toRead = byteCount;
    if (pos + byteCount < 0 || pos + byteCount >= size)
      toRead = size - pos;

    const int32_t curFilePos = G4_VCALL<int>(file, 16);
    G4_VCALL<void>(file, 12, cursor->baseFileOffset + cursor->currentOffset - curFilePos, 1);
    bytesRead = G4_VCALL<int>(file, 8, dest, 1, toRead);
    cursor->currentOffset += bytesRead;
  }

  vox::Mutex::Unlock(cursor->streamMutex);
  sub_BA06B0("VSFileStreamCursor::Read", threadId);
  return bytesRead;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSFileStreamCursor::EndOfStream  (binary VA: 0xfcd460)
// Original: vox::vs::VSFileStreamCursor::EndOfStream
// ----------------------------------------------------------------------------
bool vox::vs::VSFileStreamCursor::EndOfStream(vox::vs::VSFileStreamCursor::Self *self)
{
  auto *cursor = reinterpret_cast<VSFileStreamCursorLayout *>(self);
  const pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("VSFileStreamCursor::EndOfStream", threadId);

  vox::Mutex::Lock(cursor->streamMutex);
  bool atEnd = true;
  if (cursor->stream->fileHandle != nullptr)
  {
    int32_t pos = cursor->currentOffset;
    if (pos < 0)
    {
      pos = G4_VCALL<int>(cursor, 24);
      cursor->currentOffset = pos;
    }
    atEnd = (cursor->cursorSize - 1) <= pos;
  }

  vox::Mutex::Unlock(cursor->streamMutex);
  sub_BA06B0("VSFileStreamCursor::EndOfStream", threadId);
  return atEnd;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSBufferStreamCursor::Seek  (binary VA: 0xfcd520)
// Original: vox::vs::VSBufferStreamCursor::Seek
// ----------------------------------------------------------------------------
int vox::vs::VSBufferStreamCursor::Seek(vox::vs::VSBufferStreamCursor::Self *self, int offset, int origin)
{
  auto *cursor = reinterpret_cast<VSBufferStreamCursorLayout *>(self);
  const pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("VSBufferStreamCursor::Seek", threadId);

  int result = -1;
  if (cursor->bufferData != nullptr)
  {
    const int32_t target = ComputeSeekTarget(cursor->currentOffset, cursor->cursorSize, offset, origin);
    if (target >= 0 && target <= cursor->cursorSize)
    {
      cursor->currentOffset = target;
      result = 0;
    }
  }

  sub_BA06B0("VSBufferStreamCursor::Seek", threadId);
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSBufferStreamCursor::Tell  (binary VA: 0xfcd5e0)
// Original: vox::vs::VSBufferStreamCursor::Tell
// ----------------------------------------------------------------------------
int vox::vs::VSBufferStreamCursor::Tell(vox::vs::VSBufferStreamCursor::Self *self)
{
  auto *cursor = reinterpret_cast<VSBufferStreamCursorLayout *>(self);
  const pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("VSBufferStreamCursor::Tell", threadId);

  const int pos = (cursor->bufferData != nullptr) ? cursor->currentOffset : -1;

  sub_BA06B0("VSBufferStreamCursor::Tell", threadId);
  return pos;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSVersions::GetVersion001Label  (binary VA: 0xfcd650)
// Original: vox::vs::VSVersions::GetVersion001Label
// ----------------------------------------------------------------------------
char * vox::vs::VSVersions::GetVersion001Label()
{
  return reinterpret_cast<char *>(vox::vs::VSVersions::k_vsValidVersions[0]);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSVersions::GetVersion002Label  (binary VA: 0xfcd670)
// Original: vox::vs::VSVersions::GetVersion002Label
// ----------------------------------------------------------------------------
char * vox::vs::VSVersions::GetVersion002Label()
{
  return reinterpret_cast<char *>(static_cast<uintptr_t>(off_20C2844[0]));
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSVersions::GetVersion003Label  (binary VA: 0xfcd690)
// Original: vox::vs::VSVersions::GetVersion003Label
// ----------------------------------------------------------------------------
char * vox::vs::VSVersions::GetVersion003Label()
{
  return reinterpret_cast<char *>(static_cast<uintptr_t>(off_20C2848[0]));
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSVersions::GetVersion004Label  (binary VA: 0xfcd6b0)
// Original: vox::vs::VSVersions::GetVersion004Label
// ----------------------------------------------------------------------------
char * vox::vs::VSVersions::GetVersion004Label()
{
  return reinterpret_cast<char *>(static_cast<uintptr_t>(off_20C284C[0]));
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSVersions::IsAtLeastVersion  (binary VA: 0xfcd6d0)
// Original: vox::vs::VSVersions::IsAtLeastVersion
// ----------------------------------------------------------------------------
int vox::vs::VSVersions::IsAtLeastVersion(vox::vs::VSVersions::Self *currentVersion, char *minVersion)
{
  const int count = static_cast<int>(vox::vs::VSVersions::k_nbValidVersions);
  bool isAtLeast = false;
  bool seenCurrent = false;

  for (int i = 0; i < count; ++i)
  {
    const auto *candidate = reinterpret_cast<const char *>(vox::vs::VSVersions::k_vsValidVersions[i]);
    if (std::strcmp(minVersion, candidate) == 0 && !seenCurrent)
      isAtLeast = true;
    if (std::strcmp(reinterpret_cast<const char *>(currentVersion), candidate) == 0)
      seenCurrent = true;
  }
  return isAtLeast ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSVersions::IsVersionValid  (binary VA: 0xfcd760)
// Original: vox::vs::VSVersions::IsVersionValid
// ----------------------------------------------------------------------------
int vox::vs::VSVersions::IsVersionValid(vox::vs::VSVersions::Self *versionStr)
{
  const int count = static_cast<int>(vox::vs::VSVersions::k_nbValidVersions);
  for (int i = 0; i < count; ++i)
  {
    const auto *candidate = reinterpret_cast<const char *>(vox::vs::VSVersions::k_vsValidVersions[i]);
    if (std::strcmp(reinterpret_cast<const char *>(versionStr), candidate) == 0)
      return 1;
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSBufferPool::GetInstance  (binary VA: 0xfcd7d0)
// Original: vox::vs::VSBufferPool::GetInstance
// ----------------------------------------------------------------------------
int vox::vs::VSBufferPool::GetInstance()
{
  const pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("VSBufferPool::GetInstance", threadId);

  const int instance = static_cast<int>(vox::vs::VSBufferPool::s_pInstance);

  sub_BA06B0("VSBufferPool::GetInstance", threadId);
  return instance;
}

// [Deduplicated EA blocks for Construct / CreateInstance kept in Plugins/VehicleSounds/vehicle_sounds_common.cpp]

// ----------------------------------------------------------------------------
// Function: vox::vs::VSBufferPool::CreateBuffer  (binary VA: 0xfcd980)
// Original: vox::vs::VSBufferPool::CreateBuffer
// ----------------------------------------------------------------------------
int vox::vs::VSBufferPool::CreateBuffer(vox::vs::VSBufferPool::Self *self, size_t byteSize)
{
  auto *pool = reinterpret_cast<VSBufferPoolLayout *>(self);
  const pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("VSBufferPool::CreateBuffer", threadId);

  auto *mutex = reinterpret_cast<vox::Mutex::Self *>(&pool->mutex);
  vox::Mutex::Lock(mutex);

  void *buffer = VoxAllocTag(byteSize, kVsCommonSourcePath, "CreateBuffer", 146);
  int32_t bufferId = -1;
  if (buffer != nullptr && pool->bufferMap != nullptr)
  {
    bufferId = static_cast<int32_t>(vox::vs::VSBufferPool::s_nextId++);
    VSBufferMapNode *node = FindOrInsertBufferNode(pool->bufferMap, bufferId);
    node->refCount = 0;
    node->bufferData = buffer;
  }

  vox::Mutex::Unlock(mutex);
  sub_BA06B0("VSBufferPool::CreateBuffer", threadId);
  return bufferId;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSBufferPool::GetBuffer  (binary VA: 0xfcdf20)
// Original: vox::vs::VSBufferPool::GetBuffer
// ----------------------------------------------------------------------------
int vox::vs::VSBufferPool::GetBuffer(vox::vs::VSBufferPool::Self *self, int bufferId)
{
  auto *pool = reinterpret_cast<VSBufferPoolLayout *>(self);
  const pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("VSBufferPool::GetBuffer", threadId);

  auto *mutex = reinterpret_cast<vox::Mutex::Self *>(&pool->mutex);
  vox::Mutex::Lock(mutex);

  void *bufferData = nullptr;
  VSBufferMapNode *node = FindBufferNode(pool->bufferMap, bufferId);
  if (node != nullptr)
  {
    ++node->refCount;
    bufferData = node->bufferData;
  }

  vox::Mutex::Unlock(mutex);
  sub_BA06B0("VSBufferPool::GetBuffer", threadId);
  return static_cast<int>(reinterpret_cast<uintptr_t>(bufferData)); // G4_PTR32
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSBufferPool::ReleaseBuffer  (binary VA: 0xfcdfe0)
// Original: vox::vs::VSBufferPool::ReleaseBuffer
// ----------------------------------------------------------------------------
int vox::vs::VSBufferPool::ReleaseBuffer(vox::vs::VSBufferPool::Self *self, int bufferId)
{
  auto *pool = reinterpret_cast<VSBufferPoolLayout *>(self);
  const pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("VSBufferPool::ReleaseBuffer", threadId);

  auto *mutex = reinterpret_cast<vox::Mutex::Self *>(&pool->mutex);
  vox::Mutex::Lock(mutex);

  VSBufferMapNode *node = FindBufferNode(pool->bufferMap, bufferId);
  if (node != nullptr && node->refCount-- == 1u)
  {
    VoxFreeInternal(node->bufferData);
    auto *header = reinterpret_cast<VSBufferMapNode *>(&pool->bufferMap->color);
    void *unlinked = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_1904AE0(node, header)));
    VoxFreeInternal(unlinked);
    --pool->bufferMap->nodeCount;
  }

  vox::Mutex::Unlock(mutex);
  sub_BA06B0("VSBufferPool::ReleaseBuffer", threadId);
  return -1;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSBufferStreamCursor::Copy  (binary VA: 0xfce0e0)
// Original: vox::vs::VSBufferStreamCursor::Copy
// ----------------------------------------------------------------------------
void vox::vs::VSBufferStreamCursor::Copy(vox::vs::VSBufferStreamCursor::Self *self, vox::vs::VSStreamCursor::Self *otherPtr)
{
  if (otherPtr == nullptr)
    return;

  auto *cursor = reinterpret_cast<VSBufferStreamCursorLayout *>(self);
  const auto *other = reinterpret_cast<const VSBufferStreamCursorLayout *>(otherPtr);

  cursor->baseFileOffset = other->baseFileOffset;
  cursor->cursorSize = other->cursorSize;
  cursor->currentOffset = 0;

  auto *pool = reinterpret_cast<vox::vs::VSBufferPool::Self *>(static_cast<uintptr_t>(vox::vs::VSBufferPool::GetInstance()));
  if (pool == nullptr)
    return;

  if (cursor->bufferId >= 0)
    cursor->bufferId = vox::vs::VSBufferPool::ReleaseBuffer(pool, cursor->bufferId);

  auto *buf = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(vox::vs::VSBufferPool::GetBuffer(pool, other->bufferId)));
  cursor->bufferData = buf;
  if (buf != nullptr)
    cursor->bufferId = other->bufferId;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSBufferStreamCursor::Shutdown  (binary VA: 0xfce170)
// Original: vox::vs::VSBufferStreamCursor::Shutdown
// ----------------------------------------------------------------------------
void vox::vs::VSBufferStreamCursor::Shutdown(vox::vs::VSBufferStreamCursor::Self *self)
{
  auto *cursor = reinterpret_cast<VSBufferStreamCursorLayout *>(self);
  const pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("VSBufferStreamCursor::Shutdown", threadId);

  auto *pool = reinterpret_cast<vox::vs::VSBufferPool::Self *>(static_cast<uintptr_t>(vox::vs::VSBufferPool::GetInstance()));
  if (pool != nullptr && cursor->bufferId >= 0)
  {
    cursor->bufferId = vox::vs::VSBufferPool::ReleaseBuffer(pool, cursor->bufferId);
    cursor->bufferData = nullptr;
  }

  sub_BA06B0("VSBufferStreamCursor::Shutdown", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSBufferStreamCursor::Init  (binary VA: 0xfce200)
// Original: vox::vs::VSBufferStreamCursor::Init
// ----------------------------------------------------------------------------
int vox::vs::VSBufferStreamCursor::Init(vox::vs::VSBufferStreamCursor::Self *self)
{
  auto *cursor = reinterpret_cast<VSBufferStreamCursorLayout *>(self);
  vox::Mutex::Lock(cursor->streamMutex);

  auto *pool = reinterpret_cast<vox::vs::VSBufferPool::Self *>(static_cast<uintptr_t>(vox::vs::VSBufferPool::GetInstance()));
  const int32_t newId = vox::vs::VSBufferPool::CreateBuffer(pool, static_cast<size_t>(cursor->cursorSize));
  if (newId >= 0)
  {
    auto *buf = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(vox::vs::VSBufferPool::GetBuffer(pool, newId)));
    cursor->bufferData = buf;
    void *file = cursor->stream->fileHandle;
    if (buf != nullptr && file != nullptr)
    {
      G4_VCALL<void>(file, 12, cursor->baseFileOffset, 0);
      const int bytesRead = G4_VCALL<int>(file, 8, cursor->bufferData, 1, cursor->cursorSize);
      if (bytesRead == cursor->cursorSize)
      {
        cursor->bufferId = newId;
      }
      else
      {
        cursor->bufferId = vox::vs::VSBufferPool::ReleaseBuffer(pool, newId);
        cursor->bufferData = nullptr;
      }
    }
  }

  return static_cast<int>(reinterpret_cast<uintptr_t>(vox::Mutex::Unlock(cursor->streamMutex)));
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::Close  (binary VA: 0xfce300)
// Original: vox::vs::VSStream::Close
// ----------------------------------------------------------------------------
void vox::vs::VSStream::Close(vox::vs::VSStream::Self *self)
{
  auto *stream = reinterpret_cast<VSStreamLayout *>(self);
  const pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("VSStream::Close", threadId);

  auto *mutex = reinterpret_cast<vox::Mutex::Self *>(&stream->mutex);
  vox::Mutex::Lock(mutex);
  if (stream->fileHandle != nullptr)
  {
    void *fileSystem = vox::FileSystemInterface::GetInstance();
    G4_VCALL<void>(fileSystem, 12, stream->fileHandle);
    stream->fileHandle = nullptr;
  }
  vox::Mutex::Unlock(mutex);
  sub_BA06B0("VSStream::Close", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::GetVersion  (binary VA: 0xfce3a0)
// Original: vox::vs::VSStream::GetVersion
// ----------------------------------------------------------------------------
char * vox::vs::VSStream::GetVersion(vox::vs::VSStream::Self *self)
{
  return reinterpret_cast<VSStreamLayout *>(self)->versionStr;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::ParseHeader  (binary VA: 0xfce3b0)
// Original: vox::vs::VSStream::ParseHeader
// ----------------------------------------------------------------------------
int vox::vs::VSStream::ParseHeader(vox::vs::VSStream::Self *self)
{
  auto *stream = reinterpret_cast<VSStreamLayout *>(self);
  const pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("VSStream::ParseExtensionHeader", threadId);

  auto *mutex = reinterpret_cast<vox::Mutex::Self *>(&stream->mutex);
  vox::Mutex::Lock(mutex);

  void *file = stream->fileHandle;
  if (G4_VCALL<int>(file, 16) != 0)
    G4_VCALL<void>(file, 12, 0, 0);

  int32_t magic = 0;
  int32_t reserved = 0;
  bool parsed = false;

  if (G4_VCALL<int>(file, 8, &magic, 4, 1) != 0
   && G4_VCALL<int>(file, 8, &reserved, 4, 1) != 0
   && magic == kVsFileMagic)
  {
    G4_VCALL<void>(file, 8, stream->versionStr, 8, 1);
    if (static_cast<uint8_t>(vox::vs::VSVersions::IsVersionValid(
            reinterpret_cast<vox::vs::VSVersions::Self *>(stream->versionStr))) != 0)
    {
      G4_VCALL<void>(file, 8, &stream->dataStartPos, 4, 1);
      G4_VCALL<void>(file, 8, &stream->extensionField, 4, 1);

      stream->headerBufferSize = stream->dataStartPos;
      auto *buf = static_cast<uint8_t *>(
          VoxAllocTag(static_cast<size_t>(stream->dataStartPos), kVsCommonSourcePath, "ParseHeader", 396));
      stream->headerBuffer = buf;
      if (buf != nullptr)
      {
        G4_VCALL<void>(file, 12, 0, 0);
        G4_VCALL<void>(file, 8, stream->headerBuffer, stream->headerBufferSize, 1);
        parsed = true;
      }
    }
  }

  vox::Mutex::Unlock(mutex);
  sub_BA06B0("VSStream::ParseExtensionHeader", threadId);
  return parsed ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::Construct  (binary VA: 0xfce5c0)
// Original: vox::vs::VSStream::VSStream
// ----------------------------------------------------------------------------
void vox::vs::VSStream::Construct(vox::vs::VSStream::Self *self, uint32_t *paramsPtr)
{
  auto *stream = reinterpret_cast<VSStreamLayout *>(self);
  const auto *params = reinterpret_cast<const VSStreamParamsInput *>(paramsPtr);

  stream->vtable = &off_208CA28;
  stream->field04 = 0;
  stream->fileHandle = nullptr;
  stream->isValid = 0;
  stream->openMode = params->openMode;
  stream->headerBufferSize = 0;
  stream->cursorPos = 0;
  stream->headerBuffer = nullptr;
  stream->extensionField = 0;
  stream->dataStartPos = 0;

  vox::Mutex::Construct(reinterpret_cast<vox::Mutex::Self *>(&stream->mutex));

  const pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("VSStream::VSStream", threadId);

  if (params->filePath != nullptr)
  {
    void *fileSystem = vox::FileSystemInterface::GetInstance();
    if (params->openMode == 0)
    {
      void *file = G4_VCALL<void *>(fileSystem, 8, params->filePath, 6);
      stream->fileHandle = file;
      if (file != nullptr)
      {
        if (static_cast<uint8_t>(vox::vs::VSStream::ParseHeader(self)) != 0)
          stream->isValid = 1;
        else
          G4_VCALL<void>(fileSystem, 12, stream->fileHandle);
      }
    }
    else if (params->openMode == 2)
    {
      stream->fileHandle = G4_VCALL<void *>(fileSystem, 8, params->filePath, 10);
    }
  }

  sub_BA06B0("VSStream::VSStream", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStreamFactory  (binary VA: 0xfce710)
// Original: vox::vs::VSStreamFactory
// ----------------------------------------------------------------------------
vox::vs::VSStream::Self * vox::vs::VSStreamFactory(vox::vs::Self *params)
{
  auto *stream = static_cast<vox::vs::VSStream::Self *>(
      VoxAllocTag(sizeof(VSStreamLayout), kVsCommonSourcePath, "VSStreamFactory", 217));
  vox::vs::VSStream::Construct(stream, reinterpret_cast<uint32_t *>(params));
  return stream;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::Read  (binary VA: 0xfce780)
// Original: vox::vs::VSStream::Read
// ----------------------------------------------------------------------------
size_t vox::vs::VSStream::Read(vox::vs::VSStream::Self *self, void *dest, size_t byteCount)
{
  auto *stream = reinterpret_cast<VSStreamLayout *>(self);
  const pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("VSStream::Read", threadId);

  size_t bytesRead = 0;
  if (stream->headerBuffer != nullptr
   && stream->openMode == 0
   && static_cast<int32_t>(stream->cursorPos + byteCount) <= stream->headerBufferSize)
  {
    std::memcpy(dest, stream->headerBuffer + stream->cursorPos, byteCount);
    stream->cursorPos += static_cast<int32_t>(byteCount);
    bytesRead = byteCount;
  }

  sub_BA06B0("VSStream::Read", threadId);
  return bytesRead;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::ReadByte  (binary VA: 0xfce830)
// Original: vox::vs::VSStream::ReadByte
// ----------------------------------------------------------------------------
int vox::vs::VSStream::ReadByte(vox::vs::VSStream::Self *self, uint8_t *outValue)
{
  auto *stream = reinterpret_cast<VSStreamLayout *>(self);
  const pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("VSStream::ReadByte", threadId);

  int ok = 0;
  if (stream->headerBuffer != nullptr && stream->openMode == 0 && stream->cursorPos < stream->headerBufferSize)
  {
    *outValue = stream->headerBuffer[stream->cursorPos++];
    ok = 1;
  }

  sub_BA06B0("VSStream::ReadByte", threadId);
  return ok;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::ReadFloat  (binary VA: 0xfce8c0)
// Original: vox::vs::VSStream::ReadFloat
// ----------------------------------------------------------------------------
int vox::vs::VSStream::ReadFloat(vox::vs::VSStream::Self *self, float *outValue)
{
  auto *stream = reinterpret_cast<VSStreamLayout *>(self);
  const pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("VSStream::ReadFloat", threadId);

  int ok = 0;
  if (stream->headerBuffer != nullptr && stream->openMode == 0 && stream->cursorPos + 3 < stream->headerBufferSize)
  {
    std::memcpy(outValue, stream->headerBuffer + stream->cursorPos, sizeof(float));
    stream->cursorPos += 4;
    ok = 1;
  }

  sub_BA06B0("VSStream::ReadFloat", threadId);
  return ok;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::ReadInt  (binary VA: 0xfce960)
// Original: vox::vs::VSStream::ReadInt
// ----------------------------------------------------------------------------
int vox::vs::VSStream::ReadInt(vox::vs::VSStream::Self *self, int *outValue)
{
  auto *stream = reinterpret_cast<VSStreamLayout *>(self);
  const pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("VSStream::ReadInt", threadId);

  int ok = 0;
  if (stream->headerBuffer != nullptr && stream->openMode == 0 && stream->cursorPos + 3 < stream->headerBufferSize)
  {
    const uint8_t *p = stream->headerBuffer + stream->cursorPos;
    *outValue = static_cast<int>(static_cast<uint32_t>(p[0])
                               | (static_cast<uint32_t>(p[1]) << 8)
                               | (static_cast<uint32_t>(p[2]) << 16)
                               | (static_cast<uint32_t>(p[3]) << 24));
    stream->cursorPos += 4;
    ok = 1;
  }

  sub_BA06B0("VSStream::ReadInt", threadId);
  return ok;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::ReadShort  (binary VA: 0xfcea20)
// Original: vox::vs::VSStream::ReadShort
// ----------------------------------------------------------------------------
int vox::vs::VSStream::ReadShort(vox::vs::VSStream::Self *self, int16_t *outValue)
{
  auto *stream = reinterpret_cast<VSStreamLayout *>(self);
  const pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("VSStream::ReadShort", threadId);

  int ok = 0;
  if (stream->headerBuffer != nullptr && stream->openMode == 0 && stream->cursorPos + 1 < stream->headerBufferSize)
  {
    const uint8_t *p = stream->headerBuffer + stream->cursorPos;
    *outValue = static_cast<int16_t>(static_cast<uint16_t>(p[0]) | (static_cast<uint16_t>(p[1]) << 8));
    stream->cursorPos += 2;
    ok = 1;
  }

  sub_BA06B0("VSStream::ReadShort", threadId);
  return ok;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::ReadUnsignedInt  (binary VA: 0xfcead0)
// Original: vox::vs::VSStream::ReadUnsignedInt
// ----------------------------------------------------------------------------
int vox::vs::VSStream::ReadUnsignedInt(vox::vs::VSStream::Self *self, unsigned int *outValue)
{
  auto *stream = reinterpret_cast<VSStreamLayout *>(self);
  const pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("VSStream::ReadUnsignedInt", threadId);

  int ok = 0;
  if (stream->headerBuffer != nullptr && stream->openMode == 0 && stream->cursorPos + 3 < stream->headerBufferSize)
  {
    const uint8_t *p = stream->headerBuffer + stream->cursorPos;
    *outValue = static_cast<uint32_t>(p[0])
              | (static_cast<uint32_t>(p[1]) << 8)
              | (static_cast<uint32_t>(p[2]) << 16)
              | (static_cast<uint32_t>(p[3]) << 24);
    stream->cursorPos += 4;
    ok = 1;
  }

  sub_BA06B0("VSStream::ReadUnsignedInt", threadId);
  return ok;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::ReadChunkHeader  (binary VA: 0xfceb90)
// Original: vox::vs::VSStream::ReadChunkHeader
// ----------------------------------------------------------------------------
int vox::vs::VSStream::ReadChunkHeader(vox::vs::VSStream::Self *self, unsigned int *outChunkHeader)
{
  if (vox::vs::VSStream::ReadUnsignedInt(self, outChunkHeader) == 0)
    return 0;
  return vox::vs::VSStream::ReadInt(self, reinterpret_cast<int *>(outChunkHeader) + 1);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::Write  (binary VA: 0xfcebf0)
// Original: vox::vs::VSStream::Write
// ----------------------------------------------------------------------------
int vox::vs::VSStream::Write(vox::vs::VSStream::Self *self, const void *src, int byteCount)
{
  auto *stream = reinterpret_cast<VSStreamLayout *>(self);
  const pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("VSStream::Write", threadId);

  int written = 0;
  if (static_cast<uint32_t>(stream->openMode - 1) <= 1u)
  {
    const int n = G4_VCALL<int>(stream->fileHandle, 20, src, 1, byteCount);
    if (n == byteCount)
    {
      stream->cursorPos += n;
      written = n;
    }
  }

  sub_BA06B0("VSStream::Write", threadId);
  return written;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::WriteByte  (binary VA: 0xfcecb0)
// Original: vox::vs::VSStream::WriteByte
// ----------------------------------------------------------------------------
int vox::vs::VSStream::WriteByte(vox::vs::VSStream::Self *self, uint8_t value)
{
  auto *stream = reinterpret_cast<VSStreamLayout *>(self);
  const pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("VSStream::WriteByte", threadId);

  int ok = 0;
  if (static_cast<uint32_t>(stream->openMode - 1) <= 1u)
  {
    if (G4_VCALL<int>(stream->fileHandle, 20, &value, 1, 1) == 1)
    {
      ++stream->cursorPos;
      ok = 1;
    }
  }

  sub_BA06B0("VSStream::WriteByte", threadId);
  return ok;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::WriteInt  (binary VA: 0xfced70)
// Original: vox::vs::VSStream::WriteInt
// ----------------------------------------------------------------------------
int vox::vs::VSStream::WriteInt(vox::vs::VSStream::Self *self, int value)
{
  auto *stream = reinterpret_cast<VSStreamLayout *>(self);
  const pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("VSStream::WriteInt", threadId);

  int ok = 0;
  if (static_cast<uint32_t>(stream->openMode - 1) <= 1u)
  {
    if (G4_VCALL<int>(stream->fileHandle, 20, &value, 4, 1) == 1)
    {
      stream->cursorPos += 4;
      ok = 1;
    }
  }

  sub_BA06B0("VSStream::WriteInt", threadId);
  return ok;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::WriteShort  (binary VA: 0xfcee30)
// Original: vox::vs::VSStream::WriteShort
// ----------------------------------------------------------------------------
int vox::vs::VSStream::WriteShort(vox::vs::VSStream::Self *self, int16_t value)
{
  auto *stream = reinterpret_cast<VSStreamLayout *>(self);
  const pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("VSStream::WriteShort", threadId);

  int ok = 0;
  if (static_cast<uint32_t>(stream->openMode - 1) <= 1u)
  {
    if (G4_VCALL<int>(stream->fileHandle, 20, &value, 2, 1) == 1)
    {
      stream->cursorPos += 2;
      ok = 1;
    }
  }

  sub_BA06B0("VSStream::WriteShort", threadId);
  return ok;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::Seek  (binary VA: 0xfceef0)
// Original: vox::vs::VSStream::Seek
// ----------------------------------------------------------------------------
int vox::vs::VSStream::Seek(int selfAddr, int offset, int origin)
{
  auto *stream = reinterpret_cast<VSStreamLayout *>(static_cast<uintptr_t>(selfAddr));
  const int32_t totalSize = stream->headerBufferSize;
  int32_t target = -1;
  if (origin == 1)
    target = offset + stream->cursorPos;
  else if (origin == 2)
    target = totalSize - offset - 1;
  else if (origin == 0)
    target = offset;

  if (target >= 0 && target < totalSize)
  {
    stream->cursorPos = target;
    return 0;
  }

  stream->cursorPos = totalSize;
  return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::GetDataStartPosition  (binary VA: 0xfcef50)
// Original: vox::vs::VSStream::GetDataStartPosition
// ----------------------------------------------------------------------------
int vox::vs::VSStream::GetDataStartPosition(vox::vs::VSStream::Self *self)
{
  return reinterpret_cast<VSStreamLayout *>(self)->dataStartPos;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::IsValid  (binary VA: 0xfcef60)
// Original: vox::vs::VSStream::IsValid
// ----------------------------------------------------------------------------
int vox::vs::VSStream::IsValid(vox::vs::VSStream::Self *self)
{
  return reinterpret_cast<VSStreamLayout *>(self)->isValid;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStreamCursor::Construct  (binary VA: 0xfcef70)
// Original: vox::vs::VSStreamCursor::VSStreamCursor
// ----------------------------------------------------------------------------
int vox::vs::VSStreamCursor::Construct(uint32_t *self, vox::vs::VSStream::Self *stream, int relativeOffset, int size)
{
  auto *cursor = reinterpret_cast<VSStreamCursorLayout *>(self);
  cursor->vtable = &off_208CA68;
  cursor->stream = reinterpret_cast<VSStreamLayout *>(stream);
  cursor->currentOffset = 0;
  cursor->cursorSize = size;
  const int baseOffset = relativeOffset + vox::vs::VSStream::GetDataStartPosition(stream);
  cursor->baseFileOffset = baseOffset;
  return baseOffset;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSFileStreamCursor::Construct  (binary VA: 0xfcefd0)
// Original: vox::vs::VSFileStreamCursor::VSFileStreamCursor
// ----------------------------------------------------------------------------
void (**vox::vs::VSFileStreamCursor::Construct(
        uint32_t *self,
        vox::vs::VSStream::Self *stream,
        int relativeOffset,
        int size))(vox::vs::VSFileStreamCursor::Self *self)
{
  vox::vs::VSStreamCursor::Construct(self, stream, relativeOffset, size);
  auto *cursor = reinterpret_cast<VSFileStreamCursorLayout *>(self);
  cursor->streamMutex = reinterpret_cast<vox::Mutex::Self *>(&reinterpret_cast<VSStreamLayout *>(stream)->mutex);
  cursor->vtable = &off_208CAA8;
  return reinterpret_cast<void (**)(vox::vs::VSFileStreamCursor::Self *)>(&off_208CAA8);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSBufferStreamCursor::Construct  (binary VA: 0xfcf040)
// Original: vox::vs::VSBufferStreamCursor::VSBufferStreamCursor
// ----------------------------------------------------------------------------
vox::vs::VSBufferStreamCursor::Self * vox::vs::VSBufferStreamCursor::Construct(
    vox::vs::VSBufferStreamCursor::Self *self,
    vox::StreamInterface::Self *stream,
    int relativeOffset,
    int size)
{
  vox::vs::VSStreamCursor::Construct(
      reinterpret_cast<uint32_t *>(self),
      reinterpret_cast<vox::vs::VSStream::Self *>(stream),
      relativeOffset,
      size);
  auto *cursor = reinterpret_cast<VSBufferStreamCursorLayout *>(self);
  cursor->streamMutex = reinterpret_cast<vox::Mutex::Self *>(&reinterpret_cast<VSStreamLayout *>(stream)->mutex);
  cursor->bufferData = nullptr;
  cursor->vtable = &off_208CAE8;
  cursor->bufferId = -1;
  return reinterpret_cast<vox::vs::VSBufferStreamCursor::Self *>(
      static_cast<uintptr_t>(vox::vs::VSBufferStreamCursor::Init(self)));
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::CreateNewCursor  (binary VA: 0xfcf0c0)
// Original: vox::vs::VSStream::CreateNewCursor
// ----------------------------------------------------------------------------
vox::vs::VSBufferStreamCursor * vox::vs::VSStream::CreateNewCursor(
    vox::vs::VSStream::Self *self,
    int relativeOffset,
    int size,
    bool buffered)
{
  auto *stream = reinterpret_cast<VSStreamLayout *>(self);
  if (stream->headerBufferSize <= 0)
    return nullptr;

  if (buffered)
  {
    auto *cursor = static_cast<vox::vs::VSBufferStreamCursor::Self *>(
        VoxAllocTag(sizeof(VSBufferStreamCursorLayout), kVsCommonSourcePath, "CreateNewCursor", 308));
    vox::vs::VSBufferStreamCursor::Construct(
        cursor, reinterpret_cast<vox::StreamInterface::Self *>(self), relativeOffset, size);
    return reinterpret_cast<vox::vs::VSBufferStreamCursor *>(cursor);
  }

  auto *cursor = static_cast<vox::vs::VSBufferStreamCursor::Self *>(
      VoxAllocTag(sizeof(VSFileStreamCursorLayout), kVsCommonSourcePath, "CreateNewCursor", 312));
  vox::vs::VSFileStreamCursor::Construct(reinterpret_cast<uint32_t *>(cursor), self, relativeOffset, size);
  return reinterpret_cast<vox::vs::VSBufferStreamCursor *>(cursor);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSBufferPool::Destroy  (binary VA: 0xfcf1b0)
// Original: vox::vs::VSBufferPool::~VSBufferPool
// ----------------------------------------------------------------------------
void vox::vs::VSBufferPool::Destroy(vox::vs::VSBufferPool::Self *self)
{
  auto *pool = reinterpret_cast<VSBufferPoolLayout *>(self);
  const pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("VSBufferPool::~VSBufferPool", threadId);

  VSBufferMapHeader *map = pool->bufferMap;
  if (map != nullptr)
  {
    auto *header = reinterpret_cast<VSBufferMapNode *>(&map->color);
    for (VSBufferMapNode *node = map->leftmost;
         node != header;
         node = reinterpret_cast<VSBufferMapNode *>(static_cast<uintptr_t>(
             sub_1904890(static_cast<int>(reinterpret_cast<uintptr_t>(node))))))
    {
      VoxFreeInternal(node->bufferData);
    }

    EraseBufferMapSubtree(map, map->root);
    map->root = nullptr;
    map->leftmost = header;
    map->rightmost = header;
    map->nodeCount = 0;

    VoxFreeInternal(map);
    pool->bufferMap = nullptr;
  }

  sub_BA06B0("VSBufferPool::~VSBufferPool", threadId);
  vox::Mutex::Destroy(reinterpret_cast<vox::Mutex::Self *>(&pool->mutex));
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSBufferPool::DestroyInstance  (binary VA: 0xfcf420)
// Original: vox::vs::VSBufferPool::DestroyInstance
// ----------------------------------------------------------------------------
void vox::vs::VSBufferPool::DestroyInstance()
{
  const pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("VSBufferPool::DestroyInstance", threadId);

  if (vox::vs::VSBufferPool::s_pInstance != 0)
  {
    auto *pool = reinterpret_cast<vox::vs::VSBufferPool::Self *>(vox::vs::VSBufferPool::s_pInstance);
    vox::vs::VSBufferPool::Destroy(pool);
    VoxFreeInternal(pool);
    vox::vs::VSBufferPool::s_pInstance = 0;
  }

  sub_BA06B0("VSBufferPool::DestroyInstance", threadId);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::CreateNewCursor  (binary VA: 0xfcf5a0)
// Original: vox::vs::VSStream::CreateNewCursor
// ----------------------------------------------------------------------------
int vox::vs::VSStream::CreateNewCursor()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStream::GetType  (binary VA: 0xfcf5b0)
// Original: vox::vs::VSStream::GetType
// ----------------------------------------------------------------------------
int vox::vs::VSStream::GetType()
{
  return -1;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStreamCursor::Destroy  (binary VA: 0xfcf5c0)
// Original: vox::vs::VSStreamCursor::~VSStreamCursor
// ----------------------------------------------------------------------------
void vox::vs::VSStreamCursor::Destroy(vox::vs::VSStreamCursor::Self *self)
{
  reinterpret_cast<VSStreamCursorLayout *>(self)->vtable = &off_208CB48;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStreamCursor::IsSeekable  (binary VA: 0xfcf5e0)
// Original: vox::vs::VSStreamCursor::IsSeekable
// ----------------------------------------------------------------------------
int vox::vs::VSStreamCursor::IsSeekable()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSFileStreamCursor::Destroy  (binary VA: 0xfcf5f0)
// Original: vox::vs::VSFileStreamCursor::~VSFileStreamCursor
// ----------------------------------------------------------------------------
void vox::vs::VSFileStreamCursor::Destroy(vox::vs::VSFileStreamCursor::Self *self)
{
  auto *cursor = reinterpret_cast<VSFileStreamCursorLayout *>(self);
  cursor->vtable = &off_208CAA8;
  reinterpret_cast<vox::vs::VSFileStreamCursor *>(self)->Shutdown();
  cursor->vtable = &off_208CB48;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSStreamCursor::Destroy_eafcf640  (binary VA: 0xfcf640)
// Original: vox::vs::VSStreamCursor::~VSStreamCursor
// ----------------------------------------------------------------------------
void vox::vs::VSStreamCursor::Destroy_eafcf640(vox::vs::VSStreamCursor::Self *self)
{
  reinterpret_cast<VSStreamCursorLayout *>(self)->vtable = &off_208CB48;
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSFileStreamCursor::Destroy_eafcf6d0  (binary VA: 0xfcf6d0)
// Original: vox::vs::VSFileStreamCursor::~VSFileStreamCursor
// ----------------------------------------------------------------------------
void vox::vs::VSFileStreamCursor::Destroy_eafcf6d0(vox::vs::VSFileStreamCursor::Self *self)
{
  auto *cursor = reinterpret_cast<VSFileStreamCursorLayout *>(self);
  cursor->vtable = &off_208CAA8;
  reinterpret_cast<vox::vs::VSFileStreamCursor *>(self)->Shutdown();
  cursor->vtable = &off_208CB48;
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSBufferStreamCursor::Destroy  (binary VA: 0xfcf720)
// Original: vox::vs::VSBufferStreamCursor::~VSBufferStreamCursor
// ----------------------------------------------------------------------------
void vox::vs::VSBufferStreamCursor::Destroy(vox::vs::VSBufferStreamCursor::Self *self)
{
  auto *cursor = reinterpret_cast<VSBufferStreamCursorLayout *>(self);
  cursor->vtable = &off_208CAE8;
  vox::vs::VSBufferStreamCursor::Shutdown(self);
  cursor->vtable = &off_208CB48;
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSBufferStreamCursor::Destroy_eafcf770  (binary VA: 0xfcf770)
// Original: vox::vs::VSBufferStreamCursor::~VSBufferStreamCursor
// ----------------------------------------------------------------------------
void vox::vs::VSBufferStreamCursor::Destroy_eafcf770(vox::vs::VSBufferStreamCursor::Self *self)
{
  auto *cursor = reinterpret_cast<VSBufferStreamCursorLayout *>(self);
  cursor->vtable = &off_208CAE8;
  vox::vs::VSBufferStreamCursor::Shutdown(self);
  cursor->vtable = &off_208CB48;
  opDelete(self);
}
