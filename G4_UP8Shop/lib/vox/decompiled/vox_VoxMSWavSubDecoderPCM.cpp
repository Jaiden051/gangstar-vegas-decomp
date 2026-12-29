#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_VoxMSWavSubDecoderPCM.h"
extern "C" void g4r_fe8ac0(void);
extern "C" void g4r_fe8c10(void);
extern "C" void g4r_fe8e00(void);
extern "C" void g4r_fe8f60(void);
extern "C" void g4r_fe9070(void);
extern "C" void g4r_fe9240(void);

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderPCM::Destroy  (binary VA: 0xfe89d0)
// Original: vox::VoxMSWavSubDecoderPCM::~VoxMSWavSubDecoderPCM
// ----------------------------------------------------------------------------
void vox::VoxMSWavSubDecoderPCM::Destroy(void **self)
{
  *self = (void *)(uintptr_t)(((uint32_t)(uintptr_t)&off_208CF38));
  if ( *(self + 13) != nullptr )
  {
    VoxFreeInternal(*(self + 13));
    *(self + 13) = nullptr;
  }
  *self = (void *)(uintptr_t)(((uint32_t)(uintptr_t)&off_208CEE0));
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderPCM::Destroy_eafe8a30  (binary VA: 0xfe8a30)
// Original: vox::VoxMSWavSubDecoderPCM::~VoxMSWavSubDecoderPCM
// ----------------------------------------------------------------------------
void vox::VoxMSWavSubDecoderPCM::Destroy_eafe8a30(void **self)
{
  vox::VoxMSWavSubDecoderPCM::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderPCM::HasData  (binary VA: 0xfe8a70)
// Original: vox::VoxMSWavSubDecoderPCM::HasData
// ----------------------------------------------------------------------------
bool vox::VoxMSWavSubDecoderPCM::HasData(vox::VoxMSWavSubDecoderPCM::Self *self)
{
  bool result;
  unsigned int v2;
  unsigned int v3;

  result = false;
  if ( *((uint32_t *)self + 1) != 0 && *((uint8_t *)self + 41) == 0 )
  {
    v2 = *((uint32_t *)self + 9);
    v3 = *((uint32_t *)self + 7);
    if ( v2 >= v3 && *((uint8_t *)self + 40) != 0 )
    {
      G4_VCALL<void>(self, 12, 0);
      v2 = *((uint32_t *)self + 9);
      v3 = *((uint32_t *)self + 7);
    }
    return v2 < v3;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderPCM::Seek  (binary VA: 0xfe8ac0)
// Original: vox::VoxMSWavSubDecoderPCM::Seek
// ----------------------------------------------------------------------------
int vox::VoxMSWavSubDecoderPCM::Seek(vox::VoxMSWavSubDecoderPCM::Self *self, unsigned int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_fe8ac0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderPCM::Decode16Bits  (binary VA: 0xfe8c10)
// Original: vox::VoxMSWavSubDecoderPCM::Decode16Bits
// ----------------------------------------------------------------------------
int vox::VoxMSWavSubDecoderPCM::Decode16Bits(vox::VoxMSWavSubDecoderPCM::Self *self, char *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_fe8c10)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderPCM::GetDataSize  (binary VA: 0xfe8dd0)
// Original: vox::VoxMSWavSubDecoderPCM::GetDataSize
// ----------------------------------------------------------------------------
int vox::VoxMSWavSubDecoderPCM::GetDataSize(vox::VoxMSWavSubDecoderPCM::Self *self)
{
  int v1;
  int result;
  int i;

  v1 = *(uint32_t *)(*((uint32_t *)self + 2) + 60);
  result = 0;
  if ( v1 != 0 )
  {
    result = *(uint32_t *)(v1 + 4);
    for ( i = *(uint32_t *)(v1 + 8); i != 0; i = *(uint32_t *)(i + 8) )
      result += *(uint32_t *)(i + 4);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderPCM::Construct  (binary VA: 0xfe8e00)
// Original: vox::VoxMSWavSubDecoderPCM::VoxMSWavSubDecoderPCM
// ----------------------------------------------------------------------------
void vox::VoxMSWavSubDecoderPCM::Construct(vox::VoxMSWavSubDecoderPCM::Self *a1, int a2, int a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_fe8e00)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderPCM::Read24Bits  (binary VA: 0xfe8f60)
// Original: vox::VoxMSWavSubDecoderPCM::Read24Bits
// ----------------------------------------------------------------------------
int vox::VoxMSWavSubDecoderPCM::Read24Bits(vox::VoxMSWavSubDecoderPCM::Self *self, uint8_t *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_fe8f60)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderPCM::Decode24Bits  (binary VA: 0xfe9070)
// Original: vox::VoxMSWavSubDecoderPCM::Decode24Bits
// ----------------------------------------------------------------------------
int vox::VoxMSWavSubDecoderPCM::Decode24Bits(vox::VoxMSWavSubDecoderPCM::Self *self, uint8_t *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_fe9070)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxMSWavSubDecoderPCM::Decode  (binary VA: 0xfe9240)
// Original: vox::VoxMSWavSubDecoderPCM::Decode
// ----------------------------------------------------------------------------
int vox::VoxMSWavSubDecoderPCM::Decode(vox::VoxMSWavSubDecoderPCM::Self *self, char *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_fe9240)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}


