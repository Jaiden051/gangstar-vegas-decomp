#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_MiniBusManager.h"
extern "C" void g4r_fdbee0(void);
extern "C" void g4r_fdbf60(void);
extern "C" void g4r_fdc390(void);
extern "C" void g4r_fdc490(void);
extern "C" void g4r_fdc5b0(void);
extern "C" void g4r_fdc6d0(void);
extern "C" void g4r_fdc810(void);
extern "C" void g4r_fdc920(void);
extern "C" void g4r_fdca90(void);
extern "C" void g4r_fdcc90(void);
extern "C" void g4r_fdcef0(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_fdb520(void);
extern "C" void g4r_fdcf90(void);

// ----------------------------------------------------------------------------
// Function: vox::MiniBusManager::Destroy  (binary VA: 0xfdb520)
// Original: vox::MiniBusManager::~MiniBusManager
// ----------------------------------------------------------------------------
void vox::MiniBusManager::Destroy(void ***self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_fdb520)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBusManager::Destroy_eafdb740  (binary VA: 0xfdb740)
// Original: vox::MiniBusManager::~MiniBusManager
// ----------------------------------------------------------------------------
void vox::MiniBusManager::Destroy_eafdb740(void ***self)
{
  vox::MiniBusManager::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBusManager::ReleaseInstance  (binary VA: 0xfdbee0)
// Original: vox::MiniBusManager::ReleaseInstance
// ----------------------------------------------------------------------------
void vox::MiniBusManager::ReleaseInstance()
{
  reinterpret_cast<void (*)()>(&g4r_fdbee0)();
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBusManager::Construct  (binary VA: 0xfdbf60)
// Original: vox::MiniBusManager::MiniBusManager
// ----------------------------------------------------------------------------
vox::MiniBusManager::Self * vox::MiniBusManager::Construct(vox::MiniBusManager::Self *self)
{
  return (vox::MiniBusManager::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_fdbf60)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBusManager::GetInstance  (binary VA: 0xfdc390)
// Original: vox::MiniBusManager::GetInstance
// ----------------------------------------------------------------------------
vox::MiniBusManager::Self * vox::MiniBusManager::GetInstance()
{
  return (vox::MiniBusManager::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)()>(&g4r_fdc390)();
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBusManager::AttachDataGeneratorToBus  (binary VA: 0xfdc490)
// Original: vox::MiniBusManager::AttachDataGeneratorToBus
// ----------------------------------------------------------------------------
void vox::MiniBusManager::AttachDataGeneratorToBus(int a1, int a2, int a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_fdc490)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBusManager::DetachDataGeneratorFromBus  (binary VA: 0xfdc5b0)
// Original: vox::MiniBusManager::DetachDataGeneratorFromBus
// ----------------------------------------------------------------------------
void vox::MiniBusManager::DetachDataGeneratorFromBus(uint32_t *a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_fdc5b0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBusManager::AttachDSP  (binary VA: 0xfdc6d0)
// Original: vox::MiniBusManager::AttachDSP
// ----------------------------------------------------------------------------
int vox::MiniBusManager::AttachDSP(vox::MiniAuxBus::Self ***self, char *a2, vox::CustomDSP::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_fdc6d0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBusManager::InitializeBusBuffers  (binary VA: 0xfdc810)
// Original: vox::MiniBusManager::_InitializeBusBuffers
// ----------------------------------------------------------------------------
int vox::MiniBusManager::InitializeBusBuffers(vox::MiniBusManager::Self *self, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_fdc810)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBusManager::UpdateDataGeneratorsList  (binary VA: 0xfdc920)
// Original: vox::MiniBusManager::UpdateDataGeneratorsList
// ----------------------------------------------------------------------------
void vox::MiniBusManager::UpdateDataGeneratorsList(vox::MiniBusManager::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_fdc920)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBusManager::FillBuffer  (binary VA: 0xfdca90)
// Original: vox::MiniBusManager::FillBuffer
// ----------------------------------------------------------------------------
void vox::MiniBusManager::FillBuffer(vox::MiniAuxBus::Self ***self, int *a2, int a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_fdca90)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBusManager::SetBusRoutingVolumeChange  (binary VA: 0xfdcc90)
// Original: vox::MiniBusManager::SetBusRoutingVolumeChange
// ----------------------------------------------------------------------------
void vox::MiniBusManager::SetBusRoutingVolumeChange(int a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_fdcc90)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBusManager::SetMixingSampleRate  (binary VA: 0xfdcef0)
// Original: vox::MiniBusManager::SetMixingSampleRate
// ----------------------------------------------------------------------------
void vox::MiniBusManager::SetMixingSampleRate(vox::MiniBusManager::Self *self, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_fdcef0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBusManager::Serialize  (binary VA: 0xfdcf90)
// Original: vox::MiniBusManager::Serialize
// ----------------------------------------------------------------------------
int vox::MiniBusManager::Serialize(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_fdcf90)((uint32_t)a1, (uint32_t)a2);
}


