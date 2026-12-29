#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_VoxNativeSubDecoderMSADPCM.h"
extern "C" void g4r_ffbe80(void);
extern "C" void g4r_ffbf40(void);
extern "C" void g4r_ffc0e0(void);
extern "C" void g4r_ffc850(void);
extern "C" void g4r_ffc9d0(void);
extern "C" void g4r_ffccd0(void);
extern "C" void g4r_ffd020(void);
extern "C" void g4r_ffd0f0(void);
extern "C" void g4r_ffd1c0(void);
extern "C" void g4r_ffd420(void);
extern "C" void g4r_ffd6c0(void);
extern "C" void g4r_ffd760(void);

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
void g4r_ffc430(void);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMSADPCM::ReleaseDecodingBuffer  (binary VA: 0xffbd50)
// Original: vox::VoxNativeSubDecoderMSADPCM::ReleaseDecodingBuffer
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderMSADPCM::ReleaseDecodingBuffer(vox::VoxNativeSubDecoderMSADPCM::Self *self, int a2)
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
// Function: vox::VoxNativeSubDecoderMSADPCM::SetCurrentSegmentInitialPosition  (binary VA: 0xffbd80)
// Original: vox::VoxNativeSubDecoderMSADPCM::SetCurrentSegmentInitialPosition
// ----------------------------------------------------------------------------
unsigned int vox::VoxNativeSubDecoderMSADPCM::SetCurrentSegmentInitialPosition(vox::VoxNativeSubDecoderMSADPCM::Self *self, unsigned int a2)
{
  unsigned int result;

  result = *((int16_t *)self + 8) * (a2 / *(int16_t *)(*((uint32_t *)self + 105) + 2));
  *((uint32_t *)self + 74) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMSADPCM::GetDecodingBuffer  (binary VA: 0xffbe20)
// Original: vox::VoxNativeSubDecoderMSADPCM::GetDecodingBuffer
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderMSADPCM::GetDecodingBuffer(vox::VoxNativeSubDecoderMSADPCM::Self *self)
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
// Function: vox::VoxNativeSubDecoderMSADPCM::Reset  (binary VA: 0xffbe80)
// Original: vox::VoxNativeSubDecoderMSADPCM::Reset
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderMSADPCM::Reset(vox::VoxNativeSubDecoderMSADPCM::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_ffbe80)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMSADPCM::Destroy  (binary VA: 0xffbf40)
// Original: vox::VoxNativeSubDecoderMSADPCM::~VoxNativeSubDecoderMSADPCM
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderMSADPCM::Destroy(vox::VoxNativeSubDecoderMSADPCM::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_ffbf40)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMSADPCM::Destroy_eaffc050  (binary VA: 0xffc050)
// Original: vox::VoxNativeSubDecoderMSADPCM::~VoxNativeSubDecoderMSADPCM
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderMSADPCM::Destroy_eaffc050(vox::VoxNativeSubDecoderMSADPCM::Self *self)
{
  vox::VoxNativeSubDecoderMSADPCM::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMSADPCM::Construct  (binary VA: 0xffc0e0)
// Original: vox::VoxNativeSubDecoderMSADPCM::VoxNativeSubDecoderMSADPCM
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderMSADPCM::Construct(vox::VoxThread::Self *a1, int a2, uint32_t *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_ffc0e0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)a9, (uint32_t)a10, (uint32_t)a11);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMSADPCM::DecodeSample  (binary VA: 0xffc380)
// Original: vox::VoxNativeSubDecoderMSADPCM::DecodeSample
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderMSADPCM::DecodeSample(int a1, uint16_t *a2, int a3, int16_t *a4)
{
  int16_t v4; // di
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int result;
  int16_t v11; // si
  int v12;
  int v13;

  v4 = a2[2];
  v5 = a4[1];
  v6 = *a4 * v4;
  v7 = (int16_t)a2[3];
  a2[3] = v4;
  v8 = (uint16_t)a2[1] * (a3 << 28 >> 28) + ((v6 + v5 * v7) >> 8);
  v9 = 0x7FFF;
  if ( v8 <= 0x7FFF )
    v9 = v8;
  result = -32768;
  if ( v9 >= -32768 )
    result = v9;
  v11 = 16;
  v12 = dword_1CBEC00[a3] * (uint16_t)a2[1];
  a2[2] = result;
  v13 = v12 >> 8;
  if ( v13 >= 16 )
    v11 = v13;
  a2[1] = v11;
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMSADPCM::DecodeBlock  (binary VA: 0xffc430)
// Original: vox::VoxNativeSubDecoderMSADPCM::DecodeBlock
// ----------------------------------------------------------------------------
char * vox::VoxNativeSubDecoderMSADPCM::DecodeBlock(int a1, uint16_t *a2, uint32_t *a3, int a4, int16_t a5, int a6, int a7, int16_t *a8, int16_t *a9, int a10, int a11, int16_t a12, int a13, int a14)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (char *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_ffc430)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMSADPCM::SetDecodingBufferToSegmentPosition  (binary VA: 0xffc750)
// Original: vox::VoxNativeSubDecoderMSADPCM::SetDecodingBufferToSegmentPosition
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderMSADPCM::SetDecodingBufferToSegmentPosition(int16_t a1, int a2, int a3, int a4, uint32_t *a5)
{
  int v5;
  unsigned int v6;
  unsigned int v7;
  char *v8;
  vox::VoxThread::Self *v9;
  int v10;
  int16_t v11;
  unsigned int v12;
  int v13;
  int CurThreadId;
  int16_t *v15;
  int v16;
  int v17;

  CurThreadId = vox::VoxThread::GetCurThreadId(v9);
  sub_BA06A0();
  v12 = a5[3];
  v5 = a5[15];
  v6 = *(int16_t *)(*(uint32_t *)(a4 + 420) + 2);
  v7 = v6 * (v12 / v6);
  a5[3] = v7;
  a5[2] = *(int16_t *)(a4 + 16) * (v7 / *(int16_t *)(*(uint32_t *)(a4 + 420) + 2));
  v8 = vox::VoxNativeSubDecoderMSADPCM::DecodeBlock(
         a4,
         *(uint16_t **)(*(uint32_t *)(a4 + 372) + 4 * v5),
         a5,
         v10,
         v11,
         v12,
         CurThreadId,
         (int16_t *)"VoxNativeSubDecoderMSADPCM::SetDecodingBufferToSegmentPosition",
         v15,
         v16,
         v17,
         a1,
         a3,
         a2);
  *(uint32_t *)(a4 + 4 * v5 + 376) = (uint32_t)(uintptr_t)(v8);
  if ( (int)(uintptr_t)(v8) <= 0 )
  {
    *(uint8_t *)(a4 + 365) = 1;
  }
  else
  {
    *(uint32_t *)(a4 + 4 * v5 + 388) = v13 - a5[3];
    a5[3] = v13;
  }
  sub_BA06B0();
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMSADPCM::Seek  (binary VA: 0xffc850)
// Original: vox::VoxNativeSubDecoderMSADPCM::Seek
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderMSADPCM::Seek(int a1, int a2, uint32_t *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_ffc850)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMSADPCM::DecodeSegment  (binary VA: 0xffc9d0)
// Original: vox::VoxNativeSubDecoderMSADPCM::DecodeSegment
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderMSADPCM::DecodeSegment(vox::VoxNativeSubDecoder::Self *a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_ffc9d0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMSADPCM::DecodeCurrentSegmentWithOffset  (binary VA: 0xffccd0)
// Original: vox::VoxNativeSubDecoderMSADPCM::DecodeCurrentSegmentWithOffset
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderMSADPCM::DecodeCurrentSegmentWithOffset(vox::VoxNativeSubDecoderMSADPCM::Self *self, char *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_ffccd0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMSADPCM::EmulateDecodeBlock  (binary VA: 0xffd020)
// Original: vox::VoxNativeSubDecoderMSADPCM::EmulateDecodeBlock
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderMSADPCM::EmulateDecodeBlock(int a1, uint32_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_ffd020)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMSADPCM::EmulateSetDecodingBufferToSegmentPosition  (binary VA: 0xffd0f0)
// Original: vox::VoxNativeSubDecoderMSADPCM::EmulateSetDecodingBufferToSegmentPosition
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderMSADPCM::EmulateSetDecodingBufferToSegmentPosition(int a1, uint32_t *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_ffd0f0)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMSADPCM::EmulateDecodeSegment  (binary VA: 0xffd1c0)
// Original: vox::VoxNativeSubDecoderMSADPCM::EmulateDecodeSegment
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderMSADPCM::EmulateDecodeSegment(vox::VoxNativeSubDecoder::Self *a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_ffd1c0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMSADPCM::EmulateDecodeCurrentSegmentWithOffset  (binary VA: 0xffd420)
// Original: vox::VoxNativeSubDecoderMSADPCM::EmulateDecodeCurrentSegmentWithOffset
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderMSADPCM::EmulateDecodeCurrentSegmentWithOffset(vox::VoxNativeSubDecoderMSADPCM::Self *self, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_ffd420)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMSADPCM::GetState  (binary VA: 0xffd6c0)
// Original: vox::VoxNativeSubDecoderMSADPCM::GetState
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderMSADPCM::GetState(vox::NativePlaylistsManager::Self **self, vox::NativePlaylistsManager::Self **a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_ffd6c0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMSADPCM::SetState  (binary VA: 0xffd760)
// Original: vox::VoxNativeSubDecoderMSADPCM::SetState
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderMSADPCM::SetState(vox::NativePlaylistsManager::Self **self, vox::NativePlaylistsManager::Self **a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_ffd760)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMSADPCM::Seek  (binary VA: 0xffd830)
// Original: vox::VoxNativeSubDecoderMSADPCM::Seek
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderMSADPCM::Seek()
{
  return 0;
}


