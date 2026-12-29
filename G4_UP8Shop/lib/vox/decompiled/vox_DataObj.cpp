#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_DataObj.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_1024820(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1024820(void);

// ----------------------------------------------------------------------------
// Function: vox::DataObj::RegisterEmitter  (binary VA: 0x10246d0)
// Original: vox::DataObj::RegisterEmitter
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::DataObj::RegisterEmitter(pthread_mutex_t **self, int64_t a2)
{
  int v2;

  vox::Mutex::Lock(self + 5);
  v2 = VoxAllocInternal(0x10u, 0, (int)(uintptr_t)("../../../../../lib/vox/include/vox_memory.h"), (int)(uintptr_t)("internal_new"), 181);
  if ( v2 != -8 )
    *(uint64_t *)(v2 + 8) = a2;
  sub_1901920(v2, self + 15);
  return vox::Mutex::Unlock(self + 5);
}

// ----------------------------------------------------------------------------
// Function: vox::DataObj::UnregisterEmitter  (binary VA: 0x1024780)
// Original: vox::DataObj::UnregisterEmitter
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::DataObj::UnregisterEmitter(pthread_mutex_t **self, int64_t a2)
{
  pthread_mutex_t **v2;
  pthread_mutex_t **v4;

  v4 = self + 5;
  vox::Mutex::Lock(self + 5);
  v2 = (pthread_mutex_t **)*(self + 15);
  if ( v2 == self + 15 )
    return vox::Mutex::Unlock(v4);
  while ( *((uint64_t *)v2 + 1) != a2 )
  {
    v2 = (pthread_mutex_t **)*v2;
    if ( self + 15 == v2 )
      return vox::Mutex::Unlock(v4);
  }
  sub_1901940(v2);
  VoxFreeInternal(v2);
  return vox::Mutex::Unlock(v4);
}

// ----------------------------------------------------------------------------
// Function: vox::DataObj::Update  (binary VA: 0x1024820)
// Original: vox::DataObj::Update
// ----------------------------------------------------------------------------
int vox::DataObj::Update(vox::DataObj::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1024820)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: vox::DataObj::NeedToDie  (binary VA: 0x1024e00)
// Original: vox::DataObj::NeedToDie
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::DataObj::NeedToDie(pthread_mutex_t **self)
{
  vox::Mutex::Lock(self + 5);
  *((uint8_t *)self + 77) = 1;
  vox::Mutex::Unlock(self + 5);
  vox::Mutex::Lock(self + 22);
  *(self + 20) = (pthread_mutex_t *)(&dword_0 + 3);
  return vox::Mutex::Unlock(self + 22);
}

// ----------------------------------------------------------------------------
// Function: vox::DataObj::ShouldDie  (binary VA: 0x1024e70)
// Original: vox::DataObj::ShouldDie
// ----------------------------------------------------------------------------
int vox::DataObj::ShouldDie(pthread_mutex_t **self)
{
  vox::DataObj::Self *v1;
  int v2;

  vox::Mutex::Lock(self + 5);
  v1 = (vox::DataObj::Self *)*(self + 15);
  if ( self + 15 == (pthread_mutex_t **)v1 )
  {
    v1 = (vox::DataObj::Self *)*(self + 3);
    v2 = 1;
    if ( v1 != nullptr )
    {
      v2 = 1;
      if ( *((uint8_t *)self + 77) == 0 )
      {
LABEL_4:
        LOBYTE(v1) = (int *)((char *)&G4_MUTEX_LOCK((*(self + 20))) + 1) == nullptr;
        v2 = (int)(uintptr_t)(v1);
      }
    }
  }
  else
  {
    do
      v1 = *(vox::DataObj::Self **)v1;
    while ( self + 15 != (pthread_mutex_t **)v1 );
    v2 = 1;
    if ( *((uint8_t *)self + 77) == 0 )
      goto LABEL_4;
  }
  vox::Mutex::Unlock(self + 5);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: vox::DataObj::GetGroup  (binary VA: 0x1024f00)
// Original: vox::DataObj::GetGroup
// ----------------------------------------------------------------------------
int vox::DataObj::GetGroup(pthread_mutex_t **self)
{
  int v1;

  vox::Mutex::Lock(self + 5);
  v1 = (int)(uintptr_t)(*(self + 6));
  vox::Mutex::Unlock(self + 5);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: vox::DataObj::IsChild  (binary VA: 0x1024f50)
// Original: vox::DataObj::IsChild
// ----------------------------------------------------------------------------
int vox::DataObj::IsChild(long double a1, vox::DataObj::Self *self, unsigned int a3)
{
  int IsChild;
  vox::GroupManager::Self *v4;

  IsChild = 0;
  vox::Mutex::Lock((pthread_mutex_t **)self + 5);
  v4 = *((vox::GroupManager::Self **)vox::VoxEngineInternal::GetVoxEngineInternal(a1) + 54);
  if ( v4 != nullptr )
    IsChild = vox::GroupManager::IsChild(v4, *((uint32_t *)self + 6), a3);
  vox::Mutex::Unlock((pthread_mutex_t **)self + 5);
  return IsChild;
}

// ----------------------------------------------------------------------------
// Function: vox::DataObj::IsReady  (binary VA: 0x1024fd0)
// Original: vox::DataObj::IsReady
// ----------------------------------------------------------------------------
int vox::DataObj::IsReady(pthread_mutex_t **self)
{
  int v1;
  int v2;

  vox::Mutex::Lock(self + 22);
  v1 = (int)(uintptr_t)(*(self + 20));
  LOBYTE(v1) = v1 == 0;
  v2 = v1;
  vox::Mutex::Unlock(self + 22);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: vox::DataObj::GetDuration  (binary VA: 0x1025020)
// Original: vox::DataObj::GetDuration
// ----------------------------------------------------------------------------
long double vox::DataObj::GetDuration(pthread_mutex_t **self)
{
  float v1; // xmm0_4
  float v3;

  v1 = 0.0;
  if ( (uint8_t)vox::DataObj::IsReady(self) != 0 )
  {
    vox::Mutex::Lock(self + 5);
    v3 = (float)((float)((float)((unsigned int)(uintptr_t)(*(self + 12)) >> 16) * 65536.0) + (float)(uint16_t)(uintptr_t)*(self + 12))
       / (float)(int)(uintptr_t)(*(self + 10));
    vox::Mutex::Unlock(self + 5);
    return v3;
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: vox::DataObj::SetUserData  (binary VA: 0x10250b0)
// Original: vox::DataObj::SetUserData
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::DataObj::SetUserData(int a1, int a2)
{
  vox::Mutex::Lock((pthread_mutex_t **)(a1 + 20));
  *(uint32_t *)(a1 + 68) = *(uint32_t *)a2;
  *(uint8_t *)(a1 + 72) = *(uint8_t *)(a2 + 4);
  return vox::Mutex::Unlock((pthread_mutex_t **)(a1 + 20));
}

// ----------------------------------------------------------------------------
// Function: vox::DataObj::GetUserData  (binary VA: 0x1025110)
// Original: vox::DataObj::GetUserData
// ----------------------------------------------------------------------------
vox::DataObj::Self * vox::DataObj::GetUserData(vox::DataObj::Self *self, int a2)
{
  *(uint32_t *)self = -1;
  *((uint8_t *)self + 4) = 0;
  vox::Mutex::Lock((pthread_mutex_t **)(a2 + 20));
  *(uint32_t *)self = *(uint32_t *)(a2 + 68);
  *((uint8_t *)self + 4) = *(uint8_t *)(a2 + 72);
  vox::Mutex::Unlock((pthread_mutex_t **)(a2 + 20));
  return self;
}

// ----------------------------------------------------------------------------
// Function: vox::DataObj::PrintDebug  (binary VA: 0x1025180)
// Original: vox::DataObj::PrintDebug
// ----------------------------------------------------------------------------
pthread_mutex_t * vox::DataObj::PrintDebug(pthread_mutex_t **self)
{
  vox::DataObj::GetDuration(self);
  vox::Mutex::Lock(self + 5);
  return vox::Mutex::Unlock(self + 5);
}

// ----------------------------------------------------------------------------
// Function: vox::DataObj::Destroy  (binary VA: 0x1038050)
// Original: vox::DataObj::~DataObj
// ----------------------------------------------------------------------------
void vox::DataObj::Destroy(pthread_mutex_t **self)
{
  vox::DataObj::Self **v1;
  vox::DataObj::Self *v2;

  *self = (pthread_mutex_t *)((uint32_t)(uintptr_t)&off_208D940);
  vox::Mutex::Destroy(self + 22);
  v1 = (vox::DataObj::Self **)*(self + 15);
  if ( self + 15 != (pthread_mutex_t **)v1 )
  {
    while ( 1 )
    {
      v2 = *v1;
      VoxFreeInternal(v1);
      if ( self + 15 == (pthread_mutex_t **)v2 )
        break;
      v1 = (vox::DataObj::Self **)v2;
    }
  }
  *self = (pthread_mutex_t *)((uint32_t)(uintptr_t)&off_208D8C8);
  vox::Mutex::Destroy(self + 5);
}

// ----------------------------------------------------------------------------
// Function: vox::DataObj::Destroy_ea10380c0  (binary VA: 0x10380c0)
// Original: vox::DataObj::~DataObj
// ----------------------------------------------------------------------------
void vox::DataObj::Destroy_ea10380c0(pthread_mutex_t **self)
{
  vox::DataObj::Self **v1;
  vox::DataObj::Self *v2;

  *self = (pthread_mutex_t *)((uint32_t)(uintptr_t)&off_208D940);
  vox::Mutex::Destroy(self + 22);
  v1 = (vox::DataObj::Self **)*(self + 15);
  if ( v1 != (vox::DataObj::Self **)(self + 15) )
  {
    while ( 1 )
    {
      v2 = *v1;
      VoxFreeInternal(v1);
      if ( v2 == (vox::DataObj::Self *)(self + 15) )
        break;
      v1 = (vox::DataObj::Self **)v2;
    }
  }
  *self = (pthread_mutex_t *)((uint32_t)(uintptr_t)&off_208D8C8);
  vox::Mutex::Destroy(self + 5);
  opDelete(self);
}


