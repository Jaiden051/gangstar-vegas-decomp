#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_VoxNativeSubDecoderIMAADPCM.h"
extern "C" void g4r_ff8270(void);
extern "C" void g4r_ff8330(void);
extern "C" void g4r_ff84e0(void);
extern "C" void g4r_ff9990(void);
extern "C" void g4r_ff9a70(void);
extern "C" void g4r_ff9b30(void);
extern "C" void g4r_ff9d90(void);
extern "C" void g4r_ffa030(void);
extern "C" void g4r_ffa0d0(void);

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_ff8820(void);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::ReleaseDecodingBuffer  (binary VA: 0xff8150)
// Original: vox::VoxNativeSubDecoderIMAADPCM::ReleaseDecodingBuffer
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderIMAADPCM::ReleaseDecodingBuffer(vox::VoxNativeSubDecoderIMAADPCM::Self *self, int a2)
{
  int result;

  result = a2;
  if ( a2 >= 0 )
  {
    *((uint32_t *)self + a2 + 100) = 0;
    *((uint32_t *)self + a2 + 94) = 0;
    *((uint32_t *)self + a2 + 97) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::SetCurrentSegmentInitialPosition  (binary VA: 0xff8180)
// Original: vox::VoxNativeSubDecoderIMAADPCM::SetCurrentSegmentInitialPosition
// ----------------------------------------------------------------------------
unsigned int vox::VoxNativeSubDecoderIMAADPCM::SetCurrentSegmentInitialPosition(vox::VoxNativeSubDecoderIMAADPCM::Self *self, unsigned int a2)
{
  unsigned int result;

  result = *((int16_t *)self + 8) * (a2 / *((uint32_t *)self + 92));
  *((uint32_t *)self + 74) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::GetDecodingBuffer  (binary VA: 0xff8210)
// Original: vox::VoxNativeSubDecoderIMAADPCM::GetDecodingBuffer
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderIMAADPCM::GetDecodingBuffer(vox::VoxNativeSubDecoderIMAADPCM::Self *self)
{
  int result;

  if ( *((uint32_t *)self + 100) != 0 )
  {
    if ( *((uint32_t *)self + 101) != 0 )
    {
      result = -1;
      if ( *((uint32_t *)self + 102) == 0 )
      {
        *((uint32_t *)self + 102) = 1;
        return 2;
      }
    }
    else
    {
      *((uint32_t *)self + 101) = 1;
      return 1;
    }
  }
  else
  {
    *((uint32_t *)self + 100) = 1;
    return 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::Reset  (binary VA: 0xff8270)
// Original: vox::VoxNativeSubDecoderIMAADPCM::Reset
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderIMAADPCM::Reset(vox::VoxNativeSubDecoderIMAADPCM::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_ff8270)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::Destroy  (binary VA: 0xff8330)
// Original: vox::VoxNativeSubDecoderIMAADPCM::~VoxNativeSubDecoderIMAADPCM
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderIMAADPCM::Destroy(vox::VoxNativeSubDecoderIMAADPCM::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_ff8330)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::Destroy_eaff8450  (binary VA: 0xff8450)
// Original: vox::VoxNativeSubDecoderIMAADPCM::~VoxNativeSubDecoderIMAADPCM
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderIMAADPCM::Destroy_eaff8450(vox::VoxNativeSubDecoderIMAADPCM::Self *self)
{
  vox::VoxNativeSubDecoderIMAADPCM::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::Construct  (binary VA: 0xff84e0)
// Original: vox::VoxNativeSubDecoderIMAADPCM::VoxNativeSubDecoderIMAADPCM
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderIMAADPCM::Construct(int a1, int a2, uint32_t *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_ff84e0)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)a9, (uint32_t)a10);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::DecodeBlock  (binary VA: 0xff8820)
// Original: vox::VoxNativeSubDecoderIMAADPCM::DecodeBlock
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderIMAADPCM::DecodeBlock(int a1, int a2, uint32_t *a3, unsigned int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, uint16_t *a15, int a16, int a17, int a18, int a19, int a20, int16_t a21, uint16_t *a22, int a23, int a24, int a25, int a26, int a27, int a28)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_ff8820)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::EmulateDecodeBlock  (binary VA: 0xff9990)
// Original: vox::VoxNativeSubDecoderIMAADPCM::EmulateDecodeBlock
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderIMAADPCM::EmulateDecodeBlock(int a1, uint32_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_ff9990)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::EmulateSetDecodingBufferToSegmentPosition  (binary VA: 0xff9a70)
// Original: vox::VoxNativeSubDecoderIMAADPCM::EmulateSetDecodingBufferToSegmentPosition
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderIMAADPCM::EmulateSetDecodingBufferToSegmentPosition(int a1, uint32_t *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_ff9a70)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::EmulateDecodeSegment  (binary VA: 0xff9b30)
// Original: vox::VoxNativeSubDecoderIMAADPCM::EmulateDecodeSegment
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderIMAADPCM::EmulateDecodeSegment(vox::VoxNativeSubDecoder::Self *a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_ff9b30)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::EmulateDecodeCurrentSegmentWithOffset  (binary VA: 0xff9d90)
// Original: vox::VoxNativeSubDecoderIMAADPCM::EmulateDecodeCurrentSegmentWithOffset
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderIMAADPCM::EmulateDecodeCurrentSegmentWithOffset(vox::VoxNativeSubDecoderIMAADPCM::Self *self, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_ff9d90)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::GetState  (binary VA: 0xffa030)
// Original: vox::VoxNativeSubDecoderIMAADPCM::GetState
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderIMAADPCM::GetState(vox::NativePlaylistsManager::Self **self, vox::NativePlaylistsManager::Self **a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_ffa030)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::SetState  (binary VA: 0xffa0d0)
// Original: vox::VoxNativeSubDecoderIMAADPCM::SetState
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderIMAADPCM::SetState(vox::NativePlaylistsManager::Self **self, vox::NativePlaylistsManager::Self **a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_ffa0d0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::Seek  (binary VA: 0xffa1a0)
// Original: vox::VoxNativeSubDecoderIMAADPCM::Seek
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderIMAADPCM::Seek()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Recovered from binary VA 0xff91d0:
// vox::VoxNativeSubDecoderIMAADPCM::Seek(int, SegmentState*)
// ----------------------------------------------------------------------------
extern "C" int g4_vox_VoxNativeSubDecoderIMAADPCM_Seek_seg(
    void *self,
    int samplePos,
    uint32_t *segState)
{
  uint8_t *s = (uint8_t *)self;
  int tid = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("VoxNativeSubDecoderIMAADPCM::Seek", tid);

  uint32_t segIdx = segState[0];
  uint32_t chIdx = segState[15]; // +0x3C
  uint8_t *segTbl = *(uint8_t **)(*(uint8_t **)(s + 0x18) + 4);
  int segSamples = *(int *)(segTbl + segIdx * 24 + 8);
  if ( samplePos < 0 )
    samplePos = (int)segState[4]; // +0x10

  int ret = -1;
  if ( samplePos <= segSamples )
  {
    uint32_t samplesPerBlock = *(uint32_t *)(s + 0x170);
    uint32_t blockIdx = (samplesPerBlock != 0) ? ((uint32_t)samplePos / samplesPerBlock) : 0;
    int blockAlign = (int)*(int16_t *)(s + 0x10);
    int byteOff = blockAlign * (int)blockIdx;
    segState[2] = (uint32_t)byteOff; // +0x08

    void *stream = *(void **)(s + 4);
    uint32_t baseOff = *(uint32_t *)(s + 0x14) + *(uint32_t *)(segTbl + segIdx * 24);
    ret = G4_VCALL<int>(stream, 0x10, (uint32_t)byteOff + baseOff, 0);
    if ( ret == 0 )
    {
      int rem = samplePos - (int)(blockIdx * samplesPerBlock);
      *(int *)(s + 0x184 + chIdx * 4) = rem;
      segState[3] = (uint32_t)samplePos; // +0x0C
      uint32_t *bufs = *(uint32_t **)(s + 0x174);
      int self_i = (int)(uintptr_t)self;
      int buf_i = (int)bufs[chIdx];
      uint32_t *seg_p = segState;
      int decoded = g4_adapt_call(vox::VoxNativeSubDecoderIMAADPCM::DecodeBlock, self_i, buf_i, seg_p);
      *(int *)(s + 0x178 + chIdx * 4) = decoded;
      if ( decoded <= 0 )
      {
        s[0x16D] = 1;
        ret = -1;
      }
    }
  }

  sub_BA06B0("VoxNativeSubDecoderIMAADPCM::Seek", tid);
  return ret;
}


