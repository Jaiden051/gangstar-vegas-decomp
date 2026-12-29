#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_VoxMSWavSubDecoderIMAADPCM.h"
extern "C" void g4r_fe7220(void);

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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_fe7220)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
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

