#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_VoxMSWavSubDecoderMSADPCM.h"
extern "C" void g4r_fe8120(void);
extern "C" void g4r_fe8730(void);













// recovered bodies (sources/Recovered)
extern "C" void g4r_fe88b0(void);




// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_fe8460(void);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderMSADPCM::Destroy  (binary VA: 0xfe8000)
// Original: vox::VoxMSWavSubDecoderMSADPCM::~VoxMSWavSubDecoderMSADPCM
// ----------------------------------------------------------------------------
void vox::VoxMSWavSubDecoderMSADPCM::Destroy(void **self)
{
  *self = (void *)(uintptr_t)(((uint32_t)(uintptr_t)&off_208CF10));
  VoxFreeInternal(*(self + 12));
  VoxFreeInternal(*(self + 18));
  *self = (void *)(uintptr_t)(((uint32_t)(uintptr_t)&off_208CEE0));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderMSADPCM::Destroy_eafe8060  (binary VA: 0xfe8060)
// Original: vox::VoxMSWavSubDecoderMSADPCM::~VoxMSWavSubDecoderMSADPCM
// ----------------------------------------------------------------------------
void vox::VoxMSWavSubDecoderMSADPCM::Destroy_eafe8060(void **self)
{
  vox::VoxMSWavSubDecoderMSADPCM::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderMSADPCM::HasData  (binary VA: 0xfe80a0)
// Original: vox::VoxMSWavSubDecoderMSADPCM::HasData
// ----------------------------------------------------------------------------
bool vox::VoxMSWavSubDecoderMSADPCM::HasData(vox::VoxMSWavSubDecoderMSADPCM::Self *self)
{
  bool result;

  result = false;
  if ( *((uint32_t *)self + 1) != 0 && *((uint8_t *)self + 41) == 0 )
  {
    if ( *((uint8_t *)self + 40) != 0 )
    {
      if ( *((uint32_t *)self + 17) < *((uint32_t *)self + 7) )
      {
        result = true;
        if ( *((uint32_t *)self + 13) < *((uint32_t *)self + 11) || *((uint32_t *)self + 16) != *((uint32_t *)self + 15) )
          return result;
      }
      G4_VCALL<void>(self, 12, 0);
    }
    result = false;
    if ( *((uint32_t *)self + 17) < *((uint32_t *)self + 7) )
    {
      result = true;
      if ( *((uint32_t *)self + 11) <= *((uint32_t *)self + 13) )
        return *((uint32_t *)self + 16) != *((uint32_t *)self + 15);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderMSADPCM::Construct  (binary VA: 0xfe8120)
// Original: vox::VoxMSWavSubDecoderMSADPCM::VoxMSWavSubDecoderMSADPCM
// ----------------------------------------------------------------------------
int vox::VoxMSWavSubDecoderMSADPCM::Construct(vox::VoxMSWavSubDecoder::Self *a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_fe8120)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderMSADPCM::DecodeSample  (binary VA: 0xfe83b0)
// Original: vox::VoxMSWavSubDecoderMSADPCM::DecodeSample
// ----------------------------------------------------------------------------
int vox::VoxMSWavSubDecoderMSADPCM::DecodeSample(int a1, uint16_t *a2, int a3, int16_t *a4)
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
  v12 = dword_1CBE6E0[a3] * (uint16_t)a2[1];
  a2[2] = result;
  v13 = v12 >> 8;
  if ( v13 >= 16 )
    v11 = v13;
  a2[1] = v11;
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderMSADPCM::DecodeBlock  (binary VA: 0xfe8460)
// Original: vox::VoxMSWavSubDecoderMSADPCM::DecodeBlock
// ----------------------------------------------------------------------------
int vox::VoxMSWavSubDecoderMSADPCM::DecodeBlock(vox::VoxMSWavSubDecoderMSADPCM::Self *self, void *a2, int a3, int a4, int a5, int a6, int a7, int16_t *a8, int16_t *a9, int a10, int a11, int16_t a12, int a13, int a14)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_fe8460)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderMSADPCM::Decode  (binary VA: 0xfe8730)
// Original: vox::VoxMSWavSubDecoderMSADPCM::Decode
// ----------------------------------------------------------------------------
int vox::VoxMSWavSubDecoderMSADPCM::Decode(vox::VoxMSWavSubDecoderMSADPCM::Self *self, char *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_fe8730)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderMSADPCM::Seek  (binary VA: 0xfe88b0)
// Original: vox::VoxMSWavSubDecoderMSADPCM::Seek
// ----------------------------------------------------------------------------
int vox::VoxMSWavSubDecoderMSADPCM::Seek(int16_t a1, int a2, int a3, vox::VoxMSWavSubDecoderMSADPCM::Self *self, unsigned int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_fe88b0)((uint32_t)(uintptr_t)self, (uint32_t)a5);
}


