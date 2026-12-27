#include "Core/Utils/DecompTypes.h"
#include "vox_MpcSegmentDecoder.h"
extern "C" void g4r_ffa650(void);

// ----------------------------------------------------------------------------
// Function: vox::MpcSegmentDecoder::Destroy  (binary VA: 0xffa650)
// Original: vox::MpcSegmentDecoder::~MpcSegmentDecoder
// ----------------------------------------------------------------------------
void vox::MpcSegmentDecoder::Destroy(vox::MpcSegmentDecoder::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_ffa650)((uint32_t)(uintptr_t)self);
}


