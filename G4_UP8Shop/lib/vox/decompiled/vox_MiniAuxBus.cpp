#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_MiniAuxBus.h"
extern "C" void g4r_fdb490(void);
extern "C" void g4r_fdb780(void);
extern "C" void g4r_fdb800(void);
extern "C" void g4r_fdb910(void);
extern "C" void g4r_fdbc60(void);
extern "C" void g4r_fdbd60(void);

// ----------------------------------------------------------------------------
// Function: vox::MiniAuxBus::Destroy  (binary VA: 0xfdafc0)
// Original: vox::MiniAuxBus::~MiniAuxBus
// ----------------------------------------------------------------------------
void vox::MiniAuxBus::Destroy(vox::MiniAuxBus::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208CC38);
  vox::MiniBus::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: vox::MiniAuxBus::Destroy_eafdaff0  (binary VA: 0xfdaff0)
// Original: vox::MiniAuxBus::~MiniAuxBus
// ----------------------------------------------------------------------------
void vox::MiniAuxBus::Destroy_eafdaff0(vox::MiniAuxBus::Self *self)
{
  vox::MiniAuxBus::Destroy(self);
  opDelete(self);
}



// ============================================================================
// Address:   0xfdb440 (size: 70 bytes)
// Symbol:    _ZN3vox10MiniAuxBusC2Ev
// Demangled: vox::MiniAuxBus::MiniAuxBus(void)
// ============================================================================
// Alternative name is '_ZN3vox10MiniAuxBusC1Ev'
void (**vox::MiniAuxBus::MiniAuxBus(vox::MiniAuxBus::Self *self))(vox::MiniAuxBus::Self * self)
{
  vox::MiniBus::Construct(self);
  *((uint32_t *)self + 14) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208CC38);
  *((uint8_t *)self + 60) = 0;
  return (void (**)(vox::MiniAuxBus::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_208CC38));
}
// ----------------------------------------------------------------------------
// Function: vox::MiniAuxBus::Clean  (binary VA: 0xfdb490)
// Original: vox::MiniAuxBus::Clean
// ----------------------------------------------------------------------------
void vox::MiniAuxBus::Clean()
{
  reinterpret_cast<void (*)()>(&g4r_fdb490)();
}

// ----------------------------------------------------------------------------
// Function: vox::MiniAuxBus::GetDSP  (binary VA: 0xfdb780)
// Original: vox::MiniAuxBus::GetDSP
// ----------------------------------------------------------------------------
int vox::MiniAuxBus::GetDSP(vox::MiniAuxBus::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_fdb780)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: vox::MiniAuxBus::InitializeWetBuffer  (binary VA: 0xfdb800)
// Original: vox::MiniAuxBus::_InitializeWetBuffer
// ----------------------------------------------------------------------------
int vox::MiniAuxBus::InitializeWetBuffer(vox::MiniAuxBus::Self *self, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_fdb800)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::MiniAuxBus::FillBuffer  (binary VA: 0xfdb910)
// Original: vox::MiniAuxBus::FillBuffer
// ----------------------------------------------------------------------------
void vox::MiniAuxBus::FillBuffer(vox::MiniAuxBus::Self *self, int *a2, int *a3, int a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_fdb910)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: vox::MiniAuxBus::SetDSP  (binary VA: 0xfdbc60)
// Original: vox::MiniAuxBus::SetDSP
// ----------------------------------------------------------------------------
void vox::MiniAuxBus::SetDSP(vox::MiniAuxBus::Self *self, vox::CustomDSP::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_fdbc60)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::MiniAuxBus::UpdateVolumes  (binary VA: 0xfdbd60)
// Original: vox::MiniAuxBus::UpdateVolumes
// ----------------------------------------------------------------------------
void vox::MiniAuxBus::UpdateVolumes(vox::MiniAuxBus::Self *self, float a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_fdbd60)((uint32_t)(uintptr_t)self, COERCE_UNSIGNED_INT(a2));
}


