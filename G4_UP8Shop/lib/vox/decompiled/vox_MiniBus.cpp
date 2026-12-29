#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_MiniBus.h"
extern "C" void g4r_fdb070(void);
extern "C" void g4r_fdb260(void);

// ----------------------------------------------------------------------------
// Function: vox::MiniBus::Destroy  (binary VA: 0xfdaf90)
// Original: vox::MiniBus::~MiniBus
// ----------------------------------------------------------------------------
void vox::MiniBus::Destroy(vox::MiniBus::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208CC28);
  vox::Mutex::Destroy((vox::MiniBus::Self *)((char *)self + 52));
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBus::Destroy_eafdb030  (binary VA: 0xfdb030)
// Original: vox::MiniBus::~MiniBus
// ----------------------------------------------------------------------------
void vox::MiniBus::Destroy_eafdb030(vox::MiniBus::Self *self)
{
  vox::MiniBus::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBus::Construct  (binary VA: 0xfdb070)
// Original: vox::MiniBus::MiniBus
// ----------------------------------------------------------------------------
void vox::MiniBus::Construct(vox::MiniBus::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_fdb070)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBus::GetVolume  (binary VA: 0xfdb190)
// Original: vox::MiniBus::GetVolume
// ----------------------------------------------------------------------------
long double vox::MiniBus::GetVolume(int *a1, int a2)
{
  float v2; // xmm0_4
  vox::Mutex::Self *v4;

  vox::VoxThread::GetCurThreadId(v4);
  sub_BA06A0();
  vox::Mutex::Lock((vox::Mutex::Self *)(a1 + 13));
  if ( a2 != 0 )
  {
    v2 = 0.0;
    if ( a2 == 1 )
      v2 = (float)a1[2] * 0.000061035156f;
  }
  else
  {
    v2 = (float)a1[1] * 0.000061035156f;
  }
  vox::Mutex::Unlock((vox::Mutex::Self *)(a1 + 13));
  sub_BA06B0();
  return v2;
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBus::SetVolume  (binary VA: 0xfdb260)
// Original: vox::MiniBus::SetVolume
// ----------------------------------------------------------------------------
void vox::MiniBus::SetVolume(int a1, int a2, int a3, int a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_fdb260)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}


