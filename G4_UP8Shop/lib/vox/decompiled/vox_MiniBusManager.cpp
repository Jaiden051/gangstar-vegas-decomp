#include "Core/Utils/DecompTypes.h"
#include "vox_MiniBusManager.h"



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
  int CurThreadId;
  vox::VoxThread::Self *v1;

  CurThreadId = vox::VoxThread::GetCurThreadId(v1);
  sub_BA06A0();
  if ( vox::MiniBusManager::s_pInstance != 0 )
  {
    (*(void (**)(uint32_t, int))*(uintptr_t *)(vox::MiniBusManager::s_pInstance))(vox::MiniBusManager::s_pInstance, CurThreadId);
    VoxFreeInternal(vox::MiniBusManager::s_pInstance);
  }
  vox::MiniBusManager::s_pInstance = 0;
  sub_BA06B0();
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBusManager::Construct  (binary VA: 0xfdbf60)
// Original: vox::MiniBusManager::MiniBusManager
// ----------------------------------------------------------------------------
vox::MiniBusManager::Self * vox::MiniBusManager::Construct(vox::MiniBusManager::Self *self)
{
  vox::MiniAuxBus::Self *v1;
  vox::MiniAuxBus::Self **v2;
  int v3;
  vox::MiniAuxBus::Self *v4;
  vox::MiniAuxBus::Self **v5;
  int v6;
  unsigned int v8;
  unsigned int v9;
  int v10;
  vox::MiniAuxBus::Self **v11;
  vox::MiniAuxBus::Self **v12;
  vox::MiniAuxBus::Self **v13;
  vox::MiniAuxBus::Self **v14;
  uint32_t *v15;
  void *v16;
  unsigned int v17;
  vox::MiniAuxBus::Self **v18;
  vox::MiniAuxBus::Self **v19;
  vox::MiniAuxBus::Self **v20;
  vox::MiniAuxBus::Self **v21;
  char *v22;
  vox::MiniAuxBus::Self **v23;
  vox::MiniAuxBus::Self **v24;
  int v25;
  int v26;
  bool v27; // cc
  size_t v28;
  vox::VoxThread::Self *v29;
  int v30;
  int CurThreadId;
  unsigned int v32;
  vox::MiniAuxBus::Self **v33;
  char *v34;
  int v35;
  size_t v36;
  size_t v37;
  vox::MiniAuxBus::Self **v38;
  vox::MiniAuxBus::Self **v39;
  unsigned int v40;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208CC48);
  *((uint32_t *)self + 1) = 44100;
  *((uint32_t *)self + 2) = 1;
  *((uint32_t *)self + 6) = (uint32_t)(uintptr_t)((char *)self + 24);
  *((uint32_t *)self + 7) = (uint32_t)(uintptr_t)((char *)self + 24);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 8) = (uint32_t)(uintptr_t)((char *)self + 32);
  *((uint32_t *)self + 9) = (uint32_t)(uintptr_t)((char *)self + 32);
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 10) = 0;
  vox::Mutex::Construct((vox::MiniBusManager::Self *)((char *)self + 52));
  vox::Mutex::Construct((vox::MiniBusManager::Self *)((char *)self + 56));
  CurThreadId = vox::VoxThread::GetCurThreadId(v29);
  sub_BA06A0("MiniBusManager::MiniBusManager", CurThreadId);
  *((uint32_t *)self + 11) = 0;
  *((uint32_t *)self + 12) = 0;
  v1 = (vox::MiniAuxBus::Self *)VoxAllocInternal(
                            0x40u,
                            0,
                            (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/vox/src/vox_minibus_system.cpp"),
                            (int)(uintptr_t)("MiniBusManager"),
                            327);
  vox::MiniAuxBus::MiniAuxBus(v1);
  if ( v1 == nullptr )
    return (sub_BA06B0("MiniBusManager::MiniBusManager", CurThreadId), (vox::MiniBusManager::Self *)0);
  v2 = *((vox::MiniAuxBus::Self ***)self + 4);
  if ( v2 == *((vox::MiniAuxBus::Self ***)self + 5) )
  {
    v8 = ((int32_t)((int)(uintptr_t)(v2) - *((uint32_t *)self + 3))) >> 2;
    v36 = 4;
    v32 = v8;
    if ( v8 != 0 )
    {
      v9 = 2 * v8;
      if ( v8 <= 2 * v8 )
      {
        v26 = 8 * v8;
        v27 = v9 <= 0x3FFFFFFF;
        v28 = 0xFFFFFFFC;
        if ( v27 )
          v28 = v26;
        v36 = v28;
        v10 = VoxAllocInternal(v28, 0, (int)(uintptr_t)("../../../../../lib/vox/include/vox_memory.h"), (int)(uintptr_t)("internal_new"), 181);
        goto LABEL_17;
      }
      v36 = 0xFFFFFFFC;
    }
    v10 = VoxAllocInternal(v36, 0, (int)(uintptr_t)("../../../../../lib/vox/include/vox_memory.h"), (int)(uintptr_t)("internal_new"), 181);
LABEL_17:
    v38 = (vox::MiniAuxBus::Self **)v10;
    v40 = v10 + 4;
    v11 = (vox::MiniAuxBus::Self **)(v10 + 4 * v32);
    if ( v11 != nullptr )
      *v11 = v1;
    v12 = *((vox::MiniAuxBus::Self ***)self + 3);
    v33 = v12;
    if ( v2 != v12 )
    {
      v13 = v38;
      do
      {
        if ( v13 != nullptr )
          *v13 = *v12;
        ++v12;
        ++v13;
      }
      while ( v2 != v12 );
      v40 = (unsigned int)(uintptr_t)(&v38[((unsigned int)((char *)v2 - (char *)(v33 + 1)) >> 2) + 2]);
    }
    v34 = *((char **)self + 4);
    if ( v2 != (vox::MiniAuxBus::Self **)v34 )
    {
      v14 = v2;
      v15 = (uint32_t *)v40;
      do
      {
        if ( v15 != nullptr )
          *v15 = (uint32_t)(uintptr_t)(*v14);
        ++v14;
        ++v15;
      }
      while ( v34 != (char *)v14 );
      v40 += 4 * ((unsigned int)(v34 - (char *)(v2 + 1)) >> 2) + 4;
    }
    v16 = *((void **)self + 3);
    if ( v16 != nullptr )
      VoxFreeInternal(v16);
    *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(v38);
    *((uint32_t *)self + 4) = v40;
    *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)((char *)v38 + v36);
    goto LABEL_6;
  }
  v3 = 0;
  if ( v2 != nullptr )
  {
    *v2 = v1;
    v3 = *((uint32_t *)self + 4);
  }
  *((uint32_t *)self + 4) = v3 + 4;
LABEL_6:
  v4 = (vox::MiniAuxBus::Self *)VoxAllocInternal(
                            0x40u,
                            0,
                            (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/vox/src/vox_minibus_system.cpp"),
                            (int)(uintptr_t)("MiniBusManager"),
                            338);
  vox::MiniAuxBus::MiniAuxBus(v4);
  if ( v4 != nullptr )
  {
    v5 = *((vox::MiniAuxBus::Self ***)self + 4);
    if ( v5 == *((vox::MiniAuxBus::Self ***)self + 5) )
    {
      v17 = ((int32_t)((int)(uintptr_t)(v5) - *((uint32_t *)self + 3))) >> 2;
      v37 = 4;
      if ( v17 != 0 )
      {
        v37 = 0xFFFFFFFC;
        if ( v17 <= 2 * v17 )
        {
          v25 = 8 * v17;
          if ( 2 * v17 > 0x3FFFFFFF )
            v25 = -4;
          v37 = v25;
        }
      }
      v30 = ((int32_t)((int)(uintptr_t)(v5) - *((uint32_t *)self + 3))) >> 2;
      v35 = VoxAllocInternal(v37, 0, (int)(uintptr_t)("../../../../../lib/vox/include/vox_memory.h"), (int)(uintptr_t)("internal_new"), 181);
      v18 = (vox::MiniAuxBus::Self **)(v35 + 4 * v30);
      if ( v18 != nullptr )
        *v18 = v4;
      v19 = *((vox::MiniAuxBus::Self ***)self + 3);
      v20 = (vox::MiniAuxBus::Self **)v35;
      if ( v5 != v19 )
      {
        v21 = *((vox::MiniAuxBus::Self ***)self + 3);
        do
        {
          if ( v20 != nullptr )
            *v20 = *v21;
          ++v21;
          ++v20;
        }
        while ( v5 != v21 );
        v20 = (vox::MiniAuxBus::Self **)(v35 + 4 * ((unsigned int)((char *)v5 - (char *)(v19 + 1)) >> 2) + 4);
      }
      v22 = *((char **)self + 4);
      v23 = v20 + 1;
      v39 = v23;
      if ( v5 != (vox::MiniAuxBus::Self **)v22 )
      {
        v24 = v5;
        do
        {
          if ( v23 != nullptr )
            *v23 = *v24;
          ++v24;
          ++v23;
        }
        while ( v22 != (char *)v24 );
        v39 += ((unsigned int)(v22 - (char *)(v5 + 1)) >> 2) + 1;
      }
      if ( *((uint32_t *)self + 3) != 0 )
        VoxFreeInternal(*((void **)self + 3));
      *((uint32_t *)self + 3) = v35;
      *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(v39);
      *((uint32_t *)self + 5) = v37 + v35;
    }
    else
    {
      v6 = 0;
      if ( v5 != nullptr )
      {
        *v5 = v4;
        v6 = *((uint32_t *)self + 4);
      }
      *((uint32_t *)self + 4) = v6 + 4;
    }
    vox::MiniBusManager::s_isActive = 1;
  }
  return (sub_BA06B0("MiniBusManager::MiniBusManager", CurThreadId), (vox::MiniBusManager::Self *)0);
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBusManager::GetInstance  (binary VA: 0xfdc390)
// Original: vox::MiniBusManager::GetInstance
// ----------------------------------------------------------------------------
vox::MiniBusManager::Self * vox::MiniBusManager::GetInstance()
{
  vox::MiniBusManager::Self *v0;
  vox::VoxThread::Self *v2;
  vox::MiniBusManager::Self *v3;

  vox::VoxThread::GetCurThreadId(v2);
  sub_BA06A0();
  v0 = (vox::MiniBusManager::Self *)vox::MiniBusManager::s_pInstance;
  if ( vox::MiniBusManager::s_pInstance == 0 )
  {
    v3 = (vox::MiniBusManager::Self *)VoxAllocInternal(
                                  0x3Cu,
                                  0,
                                  (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/vox/src/vox_minibus_system.cpp"),
                                  (int)(uintptr_t)("GetInstance"),
                                  287);
    vox::MiniBusManager::Construct(v3);
    vox::MiniBusManager::s_pInstance = (uintptr_t)(uintptr_t)(v3);
    if ( vox::MiniBusManager::s_isActive != 0 )
    {
      v0 = v3;
    }
    else
    {
      if ( v3 != nullptr )
      {
        (**(void (***)(vox::MiniBusManager::Self *))v3)(v3);
        VoxFreeInternal(vox::MiniBusManager::s_pInstance);
      }
      vox::MiniBusManager::s_pInstance = 0;
    }
  }
  sub_BA06B0();
  return v0;
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBusManager::AttachDataGeneratorToBus  (binary VA: 0xfdc490)
// Original: vox::MiniBusManager::AttachDataGeneratorToBus
// ----------------------------------------------------------------------------
void vox::MiniBusManager::AttachDataGeneratorToBus(int a1, int a2, int a3)
{
  uint32_t *v3;
  int v4;
  vox::VoxThread::Self *v5;
  uint32_t *v6;

  vox::VoxThread::GetCurThreadId(v5);
  sub_BA06A0();
  vox::Mutex::Lock((vox::Mutex::Self *)(a1 + 56));
  if ( vox::MiniBusManager::s_isActive != 0 )
  {
    v3 = (uint32_t *)VoxAllocInternal(
                     8u,
                     0,
                     (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/vox/src/vox_minibus_system.cpp"),
                     (int)(uintptr_t)("AttachDataGeneratorToBus"),
                     431);
    *v3 = a2;
    v3[1] = a3;
    v6 = v3;
    v4 = VoxAllocInternal(0xCu, 0, (int)(uintptr_t)("../../../../../lib/vox/include/vox_memory.h"), (int)(uintptr_t)("internal_new"), 181);
    if ( v4 != -8 )
      *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(v6);
    sub_1901920(v4, a1 + 32);
  }
  vox::Mutex::Unlock((vox::Mutex::Self *)(a1 + 56));
  sub_BA06B0();
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBusManager::DetachDataGeneratorFromBus  (binary VA: 0xfdc5b0)
// Original: vox::MiniBusManager::DetachDataGeneratorFromBus
// ----------------------------------------------------------------------------
void vox::MiniBusManager::DetachDataGeneratorFromBus(uint32_t *a1, int a2)
{
  vox::Mutex::Self *v2;
  uint32_t *v3;
  uint32_t *v4;
  vox::Mutex::Self *v5;
  vox::Mutex::Self *v6;

  vox::VoxThread::GetCurThreadId(v6);
  sub_BA06A0();
  vox::Mutex::Lock((vox::Mutex::Self *)(a1 + 14));
  v2 = (vox::Mutex::Self *)(a1 + 14);
  if ( vox::MiniBusManager::s_isActive != 0 )
  {
    v3 = (uint32_t *)a1[8];
    if ( v3 != a1 + 8 )
    {
      while ( a2 != *(uint32_t *)(v3[2] + 4) )
      {
        v3 = (uint32_t *)*v3;
        if ( a1 + 8 == v3 )
          goto LABEL_7;
      }
      VoxFreeInternal((void *)v3[2]);
      sub_1901940(v3);
      VoxFreeInternal(v3);
      v2 = (vox::Mutex::Self *)(a1 + 14);
    }
LABEL_7:
    vox::Mutex::Unlock(v2);
    vox::Mutex::Lock((vox::Mutex::Self *)(a1 + 13));
    v4 = (uint32_t *)a1[6];
    v5 = (vox::Mutex::Self *)(a1 + 13);
    if ( v4 != a1 + 6 )
    {
      while ( a2 != *(uint32_t *)(v4[2] + 4) )
      {
        v4 = (uint32_t *)*v4;
        if ( a1 + 6 == v4 )
          goto LABEL_12;
      }
      VoxFreeInternal((void *)v4[2]);
      sub_1901940(v4);
      VoxFreeInternal(v4);
      v5 = (vox::Mutex::Self *)(a1 + 13);
    }
LABEL_12:
    vox::Mutex::Unlock(v5);
  }
  else
  {
    vox::Mutex::Unlock((vox::Mutex::Self *)(a1 + 14));
  }
  sub_BA06B0();
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBusManager::AttachDSP  (binary VA: 0xfdc6d0)
// Original: vox::MiniBusManager::AttachDSP
// ----------------------------------------------------------------------------
int vox::MiniBusManager::AttachDSP(vox::MiniAuxBus::Self ***self, char *a2, vox::CustomDSP::Self *a3)
{
  char *s1;
  uint8_t v5;

  vox::VoxThread::GetCurThreadId((vox::VoxThread::Self *)s1);
  sub_BA06A0();
  vox::Mutex::Lock((vox::Mutex::Self *)(self + 13));
  v5 = 0;
  if ( vox::MiniBusManager::s_isActive != 0 )
  {
    if ( strcasecmp(a2, "AUX1") == 0 )
    {
      if ( a3 == nullptr || a3 != (vox::CustomDSP::Self *)vox::MiniAuxBus::GetDSP((*(self + 3))[1]) )
      {
        vox::MiniAuxBus::SetDSP(**(self + 3), a3);
        v5 = 1;
      }
    }
    else if ( strcasecmp(a2, "AUX2") == 0
           && (a3 == nullptr || a3 != (vox::CustomDSP::Self *)vox::MiniAuxBus::GetDSP(**(self + 3))) )
    {
      vox::MiniAuxBus::SetDSP((*(self + 3))[1], a3);
      v5 = 1;
    }
  }
  vox::Mutex::Unlock((vox::Mutex::Self *)(self + 13));
  sub_BA06B0();
  return v5;
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBusManager::InitializeBusBuffers  (binary VA: 0xfdc810)
// Original: vox::MiniBusManager::_InitializeBusBuffers
// ----------------------------------------------------------------------------
int vox::MiniBusManager::InitializeBusBuffers(vox::MiniBusManager::Self *self, int a2)
{
  char *v2;
  int v3;
  vox::VoxThread::Self *s;

  vox::VoxThread::GetCurThreadId(s);
  sub_BA06A0();
  v2 = *((char **)self + 11);
  if ( a2 > (int32_t)(*((uint32_t *)self + 10)) )
  {
    if ( v2 != nullptr )
      VoxFreeInternal(*((void **)self + 11));
    v2 = (char *)VoxAllocInternal(
                   16 * a2,
                   0,
                   (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/vox/src/vox_minibus_system.cpp"),
                   (int)(uintptr_t)("_InitializeBusBuffers"),
                   654);
    *((uint32_t *)self + 11) = (uint32_t)(uintptr_t)(v2);
    if ( v2 == nullptr )
    {
      *((uint32_t *)self + 10) = 0;
      v3 = 0;
      goto LABEL_7;
    }
    *((uint32_t *)self + 10) = a2;
    *((uint32_t *)self + 12) = (uint32_t)(uintptr_t)(&v2[8 * a2]);
  }
  memset(v2, 0, 8 * a2);
  v3 = 1;
  memset(*((void **)self + 12), 0, 8 * a2);
LABEL_7:
  sub_BA06B0();
  return v3;
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBusManager::UpdateDataGeneratorsList  (binary VA: 0xfdc920)
// Original: vox::MiniBusManager::UpdateDataGeneratorsList
// ----------------------------------------------------------------------------
void vox::MiniBusManager::UpdateDataGeneratorsList(vox::MiniBusManager::Self *self)
{
  void **v1;
  char *v2;
  char *v3;
  uint32_t *v4;
  uint32_t *v5;
  int v6;
  int v7;
  char *v8;
  vox::VoxThread::Self *v9;
  void **v10;

  vox::VoxThread::GetCurThreadId(v9);
  sub_BA06A0();
  vox::Mutex::Lock((vox::MiniBusManager::Self *)((char *)self + 56));
  v1 = *((void ***)self + 8);
  v10 = (void **)((char *)self + 32);
  if ( v1 != (void **)((char *)self + 32) )
  {
    v2 = (char *)self + 24;
    while ( 1 )
    {
      v3 = *((char **)self + 6);
      if ( v3 == v2 )
        goto LABEL_8;
      v4 = (uint32_t *)(v1[2]);
      v5 = *((uint32_t **)v3 + 2);
      v6 = v4[1];
      if ( v6 != v5[1] )
        break;
LABEL_18:
      *v5 = *v4;
      if ( v1[2] != nullptr )
        VoxFreeInternal(v1[2]);
LABEL_11:
      v1 = (void **)*v1;
      if ( v10 == v1 )
      {
        v1 = *((void ***)self + 8);
        goto LABEL_13;
      }
    }
    while ( 1 )
    {
      v3 = *(char **)v3;
      if ( v2 == v3 )
        break;
      v5 = *((uint32_t **)v3 + 2);
      if ( v5[1] == v6 )
        goto LABEL_18;
    }
LABEL_8:
    v7 = VoxAllocInternal(0xCu, 0, (int)(uintptr_t)("../../../../../lib/vox/include/vox_memory.h"), (int)(uintptr_t)("internal_new"), 181);
    if ( v7 != -8 )
      *(uint32_t *)(v7 + 8) = (uint32_t)(uintptr_t)(v1[2]);
    sub_1901920(v7, v2);
    goto LABEL_11;
  }
LABEL_13:
  if ( v10 != v1 )
  {
    while ( 1 )
    {
      v8 = (char *)*v1;
      VoxFreeInternal(v1);
      if ( v10 == (void **)v8 )
        break;
      v1 = (void **)v8;
    }
  }
  *((uint32_t *)self + 8) = (uint32_t)(uintptr_t)(v10);
  *((uint32_t *)self + 9) = (uint32_t)(uintptr_t)(v10);
  vox::Mutex::Unlock((vox::MiniBusManager::Self *)((char *)self + 56));
  sub_BA06B0();
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBusManager::FillBuffer  (binary VA: 0xfdca90)
// Original: vox::MiniBusManager::FillBuffer
// ----------------------------------------------------------------------------
void vox::MiniBusManager::FillBuffer(vox::MiniAuxBus::Self ***self, int *a2, int a3)
{
  vox::MiniAuxBus::Self ***v3;
  vox::Mutex::Self *v4;
  char *v5;
  char *v6;
  int *v7;
  int v8;
  vox::Mutex::Self *v9;
  float v10;

  v3 = self;
  vox::VoxThread::GetCurThreadId(v9);
  v4 = (vox::Mutex::Self *)(self + 13);
  sub_BA06A0();
  vox::Mutex::Lock((vox::Mutex::Self *)(self + 13));
  if ( vox::MiniBusManager::s_isActive == 0 )
    goto LABEL_15;
  vox::MiniBusManager::UpdateDataGeneratorsList((vox::MiniBusManager::Self *)self);
  v10 = (float)a3 / (float)(int)(uintptr_t)(*(self + 1));
  vox::MiniAuxBus::UpdateVolumes(**(self + 3), v10);
  vox::MiniAuxBus::UpdateVolumes((*(self + 3))[1], v10);
  if ( (uint8_t)vox::MiniBusManager::InitializeBusBuffers((vox::MiniBusManager::Self *)self, a3) == 0 )
    goto LABEL_15;
  if ( *(self + 6) == (vox::MiniAuxBus::Self **)(self + 6) )
    goto LABEL_12;
  v5 = (char *)*(self + 6);
  v6 = (char *)(self + 6);
  do
  {
    while ( 1 )
    {
      v7 = *((int **)v5 + 2);
      v8 = *v7;
      if ( *v7 != 2 )
        break;
      G4_VCALL<void>(v7[1], 8, a2, a3, *(self + 1));
LABEL_7:
      v5 = *(char **)v5;
      if ( v6 == v5 )
        goto LABEL_11;
    }
    if ( v8 != 0 )
    {
      if ( v8 == 1 )
        G4_VCALL<void>(v7[1], 8, *(self + 12), a3, *(self + 1));
      goto LABEL_7;
    }
    G4_VCALL<void>(v7[1], 8, *(self + 11), a3, *(self + 1));
    v5 = *(char **)v5;
  }
  while ( v6 != v5 );
LABEL_11:
  v3 = self;
  v4 = (vox::Mutex::Self *)(self + 13);
LABEL_12:
  if ( v3[2] == (vox::MiniAuxBus::Self **)((char *)&dword_0 + 1) )
    vox::MiniAuxBus::FillBuffer(*v3[3], (int *)v3[11], a2, a3);
  else
    vox::MiniAuxBus::FillBuffer(*v3[3], (int *)v3[11], (int *)v3[12], a3);
  vox::MiniAuxBus::FillBuffer(v3[3][1], (int *)v3[12], a2, a3);
LABEL_15:
  vox::Mutex::Unlock(v4);
  sub_BA06B0();
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBusManager::SetBusRoutingVolumeChange  (binary VA: 0xfdcc90)
// Original: vox::MiniBusManager::SetBusRoutingVolumeChange
// ----------------------------------------------------------------------------
void vox::MiniBusManager::SetBusRoutingVolumeChange(int a1, int a2)
{
  int v2;
  char *s1;
  char *v4;
  char *v5;
  char *v6;

  vox::VoxThread::GetCurThreadId((vox::VoxThread::Self *)s1);
  sub_BA06A0();
  vox::Mutex::Lock((vox::Mutex::Self *)(a1 + 52));
  if ( vox::MiniBusManager::s_isActive == 0 )
    goto LABEL_8;
  v2 = *(uint32_t *)(a2 + 8);
  switch ( v2 )
  {
    case 1:
      v6 = *(char **)a2;
      if ( strcasecmp(*(const char **)a2, "AUX1") != 0 )
      {
        if ( strcasecmp(v6, "AUX2") != 0 )
          break;
        goto LABEL_12;
      }
LABEL_17:
      vox::MiniBus::SetVolume(**(uint32_t **)(a1 + 12), 1, *(uint32_t *)(a2 + 16), *(uint32_t *)(a2 + 20));
      break;
    case 2:
      v5 = *(char **)a2;
      if ( strcasecmp(*(const char **)a2, "AUX1") != 0 )
      {
        if ( strcasecmp(v5, "AUX2") != 0 )
          break;
        vox::MiniBus::SetVolume(*(uint32_t *)(*(uint32_t *)(a1 + 12) + 4), 0, *(uint32_t *)(a2 + 12), *(uint32_t *)(a2 + 20));
LABEL_12:
        vox::MiniBus::SetVolume(*(uint32_t *)(*(uint32_t *)(a1 + 12) + 4), 1, *(uint32_t *)(a2 + 16), *(uint32_t *)(a2 + 20));
        break;
      }
      vox::MiniBus::SetVolume(**(uint32_t **)(a1 + 12), 0, *(uint32_t *)(a2 + 12), *(uint32_t *)(a2 + 20));
      goto LABEL_17;
    case 0:
      v4 = *(char **)a2;
      if ( strcasecmp(*(const char **)a2, "AUX1") == 0 )
      {
        vox::MiniBus::SetVolume(**(uint32_t **)(a1 + 12), 0, *(uint32_t *)(a2 + 12), *(uint32_t *)(a2 + 20));
      }
      else if ( strcasecmp(v4, "AUX2") == 0 )
      {
        vox::MiniBus::SetVolume(*(uint32_t *)(*(uint32_t *)(a1 + 12) + 4), 0, *(uint32_t *)(a2 + 12), *(uint32_t *)(a2 + 20));
      }
      break;
    default:
      break;
  }
LABEL_8:
  vox::Mutex::Unlock((vox::Mutex::Self *)(a1 + 52));
  sub_BA06B0();
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBusManager::SetMixingSampleRate  (binary VA: 0xfdcef0)
// Original: vox::MiniBusManager::SetMixingSampleRate
// ----------------------------------------------------------------------------
void vox::MiniBusManager::SetMixingSampleRate(vox::MiniBusManager::Self *self, int a2)
{
  vox::Mutex::Self *v2;

  vox::VoxThread::GetCurThreadId(v2);
  sub_BA06A0();
  vox::Mutex::Lock((vox::MiniBusManager::Self *)((char *)self + 52));
  if ( vox::MiniBusManager::s_isActive != 0 )
  {
    *((uint32_t *)self + 1) = a2;
    vox::MiniBus::s_mixingSampleRate = a2;
  }
  vox::Mutex::Unlock((vox::MiniBusManager::Self *)((char *)self + 52));
  sub_BA06B0();
}

// ----------------------------------------------------------------------------
// Function: vox::MiniBusManager::Serialize  (binary VA: 0xfdcf90)
// Original: vox::MiniBusManager::Serialize
// ----------------------------------------------------------------------------
int vox::MiniBusManager::Serialize(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_fdcf90)((uint32_t)a1, (uint32_t)a2);
}


