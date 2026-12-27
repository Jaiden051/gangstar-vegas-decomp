#include "Core/Utils/DecompTypes.h"
#include "vox_VoxMSWavSubDecoderIMAADPCM.h"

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
void g4r_fe74b0(void);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderIMAADPCM::Destroy  (binary VA: 0xfe70e0)
// Original: vox::VoxMSWavSubDecoderIMAADPCM::~VoxMSWavSubDecoderIMAADPCM
// ----------------------------------------------------------------------------
void vox::VoxMSWavSubDecoderIMAADPCM::Destroy(void **self)
{
  AdpcmState::Self *v1;

  *self = (void *)(uintptr_t)(((uint32_t)(uintptr_t)&off_208CEC0));
  VoxFreeInternal(*(self + 20));
  v1 = (AdpcmState::Self *)(self + 20);
  VoxFreeInternal(*(self + 28));
  do
  {
    v1 = (AdpcmState::Self *)((char *)v1 - 4);
    AdpcmState::Destroy(v1);
  }
  while ( self + 12 != (void **)v1 );
  *self = (void *)(uintptr_t)(((uint32_t)(uintptr_t)&off_208CEE0));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderIMAADPCM::Destroy_eafe7160  (binary VA: 0xfe7160)
// Original: vox::VoxMSWavSubDecoderIMAADPCM::~VoxMSWavSubDecoderIMAADPCM
// ----------------------------------------------------------------------------
void vox::VoxMSWavSubDecoderIMAADPCM::Destroy_eafe7160(void **self)
{
  vox::VoxMSWavSubDecoderIMAADPCM::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderIMAADPCM::HasData  (binary VA: 0xfe71a0)
// Original: vox::VoxMSWavSubDecoderIMAADPCM::HasData
// ----------------------------------------------------------------------------
bool vox::VoxMSWavSubDecoderIMAADPCM::HasData(vox::VoxMSWavSubDecoderIMAADPCM::Self *self)
{
  bool result;

  result = false;
  if ( *((uint32_t *)self + 1) != 0 && *((uint8_t *)self + 41) == 0 )
  {
    if ( *((uint8_t *)self + 40) != 0 )
    {
      if ( *((uint32_t *)self + 27) < *((uint32_t *)self + 7) )
      {
        result = true;
        if ( *((uint32_t *)self + 23) < *((uint32_t *)self + 11) || *((uint32_t *)self + 26) != *((uint32_t *)self + 25) )
          return result;
      }
      G4_VCALL<void>(self, 12, 0);
    }
    result = false;
    if ( *((uint32_t *)self + 27) < *((uint32_t *)self + 7) )
    {
      result = true;
      if ( *((uint32_t *)self + 11) <= *((uint32_t *)self + 23) )
        return *((uint32_t *)self + 26) != *((uint32_t *)self + 25);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderIMAADPCM::Construct  (binary VA: 0xfe7220)
// Original: vox::VoxMSWavSubDecoderIMAADPCM::VoxMSWavSubDecoderIMAADPCM
// ----------------------------------------------------------------------------
int vox::VoxMSWavSubDecoderIMAADPCM::Construct(vox::VoxMSWavSubDecoder::Self *a1, int a2, int a3)
{
  int v3;
  int v4;
  uint16_t v5;
  int v7;
  unsigned int v8;
  vox::VoxThread::Self *v9;
  int CurThreadId;

  *((uint32_t *)a1 + 1) = a2;
  *((uint32_t *)a1 + 2) = a3;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_208CEC0);
  *((uint32_t *)a1 + 3) = 0;
  *((uint32_t *)a1 + 4) = 0;
  *((uint32_t *)a1 + 5) = 0;
  *((uint32_t *)a1 + 6) = 0;
  *((uint32_t *)a1 + 7) = 0;
  *((uint32_t *)a1 + 8) = 0;
  *((uint32_t *)a1 + 9) = 0;
  *((uint8_t *)a1 + 40) = 0;
  *((uint8_t *)a1 + 41) = 0;
  AdpcmState::Construct((vox::VoxMSWavSubDecoder::Self *)((char *)a1 + 48));
  AdpcmState::Construct((vox::VoxMSWavSubDecoder::Self *)((char *)a1 + 52));
  AdpcmState::Construct((vox::VoxMSWavSubDecoder::Self *)((char *)a1 + 56));
  AdpcmState::Construct((vox::VoxMSWavSubDecoder::Self *)((char *)a1 + 60));
  AdpcmState::Construct((vox::VoxMSWavSubDecoder::Self *)((char *)a1 + 64));
  AdpcmState::Construct((vox::VoxMSWavSubDecoder::Self *)((char *)a1 + 68));
  AdpcmState::Construct((vox::VoxMSWavSubDecoder::Self *)((char *)a1 + 72));
  AdpcmState::Construct((vox::VoxMSWavSubDecoder::Self *)((char *)a1 + 76));
  *((uint32_t *)a1 + 20) = 0;
  *((uint32_t *)a1 + 23) = 0;
  *((uint32_t *)a1 + 25) = 0;
  *((uint32_t *)a1 + 26) = 0;
  *((uint32_t *)a1 + 27) = 0;
  *((uint32_t *)a1 + 28) = 0;
  *((uint32_t *)a1 + 29) = 0;
  *((uint32_t *)a1 + 30) = 0;
  *((uint32_t *)a1 + 31) = 0;
  *((uint32_t *)a1 + 32) = 0;
  *((uint32_t *)a1 + 33) = 0;
  *((uint32_t *)a1 + 34) = 0;
  CurThreadId = vox::VoxThread::GetCurThreadId(v9);
  sub_BA06A0("VoxMSWavSubDecoderIMAADPCM::VoxMSWavSubDecoderIMAADPCM", CurThreadId);
  vox::VoxMSWavSubDecoder::SetDataSize(a1);
  vox::VoxMSWavSubDecoder::GoToNextDataChunk(a1);
  *((uint32_t *)a1 + 24) = (*(int (**)(uint32_t))(**((uint32_t **)a1 + 1) + 24))(*((uint32_t *)a1 + 1));
  v3 = VoxAllocInternal(
         4 * *(uint16_t *)(a3 + 32),
         0,
         (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/vox/src/vox_mswav_subdecoder_imaadpcm.cpp"),
         (int)(uintptr_t)("VoxMSWavSubDecoderIMAADPCM"),
         44);
  *((uint32_t *)a1 + 20) = v3;
  if ( v3 == 0 )
    goto LABEL_4;
  v4 = VoxAllocInternal(
         *(uint16_t *)(a3 + 32),
         0,
         (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/vox/src/vox_mswav_subdecoder_imaadpcm.cpp"),
         (int)(uintptr_t)("VoxMSWavSubDecoderIMAADPCM"),
         52);
  *((uint32_t *)a1 + 28) = v4;
  if ( v4 == 0 )
  {
    VoxFreeInternal(*((void **)a1 + 20));
    *((uint32_t *)a1 + 20) = 0;
    goto LABEL_4;
  }
  v5 = *(uint16_t *)(a3 + 22);
  if ( v5 == 0 )
  {
LABEL_4:
    *((uint32_t *)a1 + 4) = 0;
    *((uint32_t *)a1 + 5) = 0;
    *((uint32_t *)a1 + 6) = 0;
    *((uint32_t *)a1 + 7) = 0;
    { sub_BA06B0("VoxMSWavSubDecoderIMAADPCM::VoxMSWavSubDecoderIMAADPCM", CurThreadId); return 0; }
  }
  v7 = *(uint16_t *)(a3 + 32);
  *((uint32_t *)a1 + 6) = 16;
  *((uint32_t *)a1 + 22) = 2 * (v7 - 4 * v5) / v5 + 1;
  v8 = *(uint16_t *)(a3 + 22);
  *((uint32_t *)a1 + 4) = v8;
  *((uint32_t *)a1 + 5) = *(uint32_t *)(a3 + 24);
  *((uint32_t *)a1 + 7) = *(uint32_t *)(a3 + 52);
  if ( v8 > 8 )
  {
    *((uint32_t *)a1 + 4) = 0;
    *((uint32_t *)a1 + 5) = 0;
    *((uint32_t *)a1 + 6) = 0;
    *((uint32_t *)a1 + 7) = 0;
  }
  *((uint8_t *)a1 + 84) = 0;
  { sub_BA06B0("VoxMSWavSubDecoderIMAADPCM::VoxMSWavSubDecoderIMAADPCM", CurThreadId); return 0; }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderIMAADPCM::DecodeBlock  (binary VA: 0xfe74b0)
// Original: vox::VoxMSWavSubDecoderIMAADPCM::DecodeBlock
// ----------------------------------------------------------------------------
int vox::VoxMSWavSubDecoderIMAADPCM::DecodeBlock(vox::VoxMSWavSubDecoderIMAADPCM::Self *self, char *a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, char *a24)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_fe74b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}



// ============================================================================
// Address:   0xfe7d10 (size: 375 bytes)
// Symbol:    _ZN3vox26VoxMSWavSubDecoderIMAADPCM6DecodeEPvi
// Demangled: vox::VoxMSWavSubDecoderIMAADPCM::Decode(void *,int)
// ============================================================================


// ============================================================================
// Address:   0xfe7e90 (size: 277 bytes)
// Symbol:    _ZN3vox26VoxMSWavSubDecoderIMAADPCM4SeekEj
// Demangled: vox::VoxMSWavSubDecoderIMAADPCM::Seek(unsigned int)
// ============================================================================

