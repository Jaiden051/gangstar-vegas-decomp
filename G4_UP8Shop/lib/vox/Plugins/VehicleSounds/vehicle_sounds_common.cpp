// Reconstructed from lib/x86/libGangstar4.so via IDA Pro MCP (Hex-Rays)
// Exact embedded __FILE__ path string in .rodata (0x1bd1cd0):
//   F:/G4/G4_UP8Shop/lib/vox/Plugins/VehicleSounds/vehicle_sounds_common.cpp

#include "Core/Utils/DecompTypes.h"

namespace {

constexpr const char *kVsCommonSourcePath =
    "F:/G4/G4_UP8Shop/lib/vox/Plugins/VehicleSounds/vehicle_sounds_common.cpp";

struct VSBufferMapHeader {
  uint32_t compPad;    // +0x00
  uint32_t color;      // +0x04 (sentinel header node starts here)
  void *root;          // +0x08
  void *leftmost;      // +0x0C
  void *rightmost;     // +0x10
  uint32_t nodeCount;  // +0x14
};

struct VSBufferPoolLayout {
  VSBufferMapHeader *bufferMap; // +0x00
  uint32_t mutex;               // +0x04
};

static_assert(sizeof(VSBufferMapHeader) == 0x18, "VSBufferMapHeader size mismatch");
static_assert(offsetof(VSBufferPoolLayout, mutex) == 0x04, "VSBufferPool::mutex offset mismatch");
static_assert(sizeof(VSBufferPoolLayout) == 0x08, "VSBufferPool size mismatch");

void *VoxAllocTag(std::size_t size, const char *func, int line)
{
  return reinterpret_cast<void *>(static_cast<uintptr_t>(VoxAllocInternal(
      size,
      0,
      static_cast<int>(reinterpret_cast<uintptr_t>(kVsCommonSourcePath)),
      static_cast<int>(reinterpret_cast<uintptr_t>(func)),
      line)));
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::vs::VSBufferPool::Construct  (binary VA: 0xfcd840)
// Original: vox::vs::VSBufferPool::VSBufferPool
// ----------------------------------------------------------------------------
vox::vs::VSBufferPool::Self * vox::vs::VSBufferPool::Construct(vox::vs::VSBufferPool::Self *self)
{
  auto *pool = reinterpret_cast<VSBufferPoolLayout *>(self);
  vox::Mutex::Construct(reinterpret_cast<vox::Mutex::Self *>(&pool->mutex));

  auto *map = static_cast<VSBufferMapHeader *>(VoxAllocTag(sizeof(VSBufferMapHeader), "VSBufferPool", 114));
  void *headerSentinel = &map->color;
  map->color = 0;
  map->root = nullptr;
  map->nodeCount = 0;
  map->leftmost = headerSentinel;
  map->rightmost = headerSentinel;
  pool->bufferMap = map;
  return reinterpret_cast<vox::vs::VSBufferPool::Self *>(map);
}

// ----------------------------------------------------------------------------
// Function: vox::vs::VSBufferPool::CreateInstance  (binary VA: 0xfcd8d0)
// Original: vox::vs::VSBufferPool::CreateInstance
// ----------------------------------------------------------------------------
int vox::vs::VSBufferPool::CreateInstance()
{
  const pthread_t threadId = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("VSBufferPool::CreateInstance", threadId);

  if (vox::vs::VSBufferPool::s_pInstance == 0)
  {
    auto *pool = static_cast<vox::vs::VSBufferPool::Self *>(
        VoxAllocTag(sizeof(VSBufferPoolLayout), "CreateInstance", 92));
    vox::vs::VSBufferPool::Construct(pool);
    vox::vs::VSBufferPool::s_pInstance = reinterpret_cast<uintptr_t>(pool);
  }

  sub_BA06B0("VSBufferPool::CreateInstance", threadId);
  return 0;
}
