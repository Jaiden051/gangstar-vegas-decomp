#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_StreamMemoryBuffer.h"
extern "C" void g4r_103c230(void);
extern "C" void g4r_103ca30(void);

// ----------------------------------------------------------------------------
// Function: vox::StreamMemoryBuffer::DestroyCursor  (binary VA: 0x103c230)
// Original: vox::StreamMemoryBuffer::DestroyCursor
// ----------------------------------------------------------------------------
int vox::StreamMemoryBuffer::DestroyCursor(vox::StreamMemoryBuffer::Self *self, vox::StreamCursorInterface::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_103c230)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::StreamMemoryBuffer::CreateNewCursor  (binary VA: 0x103c270)
// Original: vox::StreamMemoryBuffer::CreateNewCursor
// ----------------------------------------------------------------------------
uint32_t * vox::StreamMemoryBuffer::CreateNewCursor(vox::StreamMemoryBuffer::Self *self)
{
  uint32_t *result;

  result = nullptr;
  if ( *((uint32_t *)self + 2) != 0 )
  {
    result = (uint32_t *)VoxAllocInternal(
                         0xCu,
                         0,
                         (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/vox/src/vox_stream_memorybuffer.cpp"),
                         (int)(uintptr_t)("CreateNewCursor"),
                         69);
    result[1] = (uint32_t)(uintptr_t)(self);
    result[2] = 0;
    *result = ((uint32_t)(uintptr_t)&off_208DA88);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::StreamMemoryBuffer::Destroy  (binary VA: 0x103c420)
// Original: vox::StreamMemoryBuffer::~StreamMemoryBuffer
// ----------------------------------------------------------------------------
void vox::StreamMemoryBuffer::Destroy(void **self)
{
  *self = (void *)(uintptr_t)(((uint32_t)(uintptr_t)&off_208DA48));
  vox::VoxThread::GetCurThreadId();
  sub_BA06A0();
  if ( *(self + 2) != nullptr && *((uint8_t *)self + 12) != 0 )
    VoxFreeInternal(*(self + 2));
  sub_BA06B0();
  *self = (void *)(uintptr_t)(((uint32_t)(uintptr_t)&off_208CBA8));
}

// ----------------------------------------------------------------------------
// Function: vox::StreamMemoryBuffer::Destroy_ea103c4b0  (binary VA: 0x103c4b0)
// Original: vox::StreamMemoryBuffer::~StreamMemoryBuffer
// ----------------------------------------------------------------------------
void vox::StreamMemoryBuffer::Destroy_ea103c4b0(void **self)
{
  vox::StreamMemoryBuffer::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::StreamMemoryBuffer::Construct  (binary VA: 0x103ca30)
// Original: vox::StreamMemoryBuffer::StreamMemoryBuffer
// ----------------------------------------------------------------------------
int vox::StreamMemoryBuffer::Construct(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_103ca30)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::StreamMemoryBuffer::GetType  (binary VA: 0x103cbd0)
// Original: vox::StreamMemoryBuffer::GetType
// ----------------------------------------------------------------------------
int vox::StreamMemoryBuffer::GetType()
{
  return 0;
}


