#include "Core/Utils/DecompTypes.h"
#include "glwebtools/GlWebToolsLegacyDecls.h"
#include "glwebtools_GlWebToolsCore.h"
extern "C" void g4r_13da880(void);
extern "C" void g4r_13da8d0(void);
extern "C" void g4r_13dab70(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_13db290(void);
extern "C" void g4r_13db960(void);
extern "C" void g4r_13dbce0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_13db290(void);
extern "C" void g4r_13db960(void);
extern "C" void g4r_13dbce0(void);

// ----------------------------------------------------------------------------
// Function: glwebtools::GlWebToolsCore::Grab  (binary VA: 0x13d9b60)
// Original: glwebtools::GlWebToolsCore::Grab
// ----------------------------------------------------------------------------
int glwebtools::GlWebToolsCore::Grab(glwebtools::GlWebToolsCore::Self *self)
{
  int v1;

  glwebtools::Mutex::Lock((glwebtools::GlWebToolsCore::Self *)((char *)self + 212));
  v1 = *((uint32_t *)self + 1) + 1;
  *((uint32_t *)self + 1) = v1;
  glwebtools::Mutex::Unlock((glwebtools::GlWebToolsCore::Self *)((char *)self + 212));
  return v1;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::GlWebToolsCore::CanDelete  (binary VA: 0x13d9bc0)
// Original: glwebtools::GlWebToolsCore::CanDelete
// ----------------------------------------------------------------------------
int glwebtools::GlWebToolsCore::CanDelete(glwebtools::GlWebToolsCore::Self *self)
{
  int v1;
  int v3;

  v1 = 0;
  glwebtools::Mutex::Lock((glwebtools::GlWebToolsCore::Self *)((char *)self + 212));
  if ( *((int *)self + 1) <= 0 && *((uint32_t *)self + 28) == 0 )
  {
    v3 = *((uint32_t *)self + 34);
    LOBYTE(v3) = v3 == 0;
    v1 = v3;
  }
  glwebtools::Mutex::Unlock((glwebtools::GlWebToolsCore::Self *)((char *)self + 212));
  return v1;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::GlWebToolsCore::Drop  (binary VA: 0x13d9c40)
// Original: glwebtools::GlWebToolsCore::Drop
// ----------------------------------------------------------------------------
int glwebtools::GlWebToolsCore::Drop(glwebtools::GlWebToolsCore::Self *self)
{
  int v1;

  glwebtools::Mutex::Lock((glwebtools::GlWebToolsCore::Self *)((char *)self + 212));
  v1 = *((uint32_t *)self + 1);
  if ( v1 > 0 )
    *((uint32_t *)self + 1) = --v1;
  glwebtools::Mutex::Unlock((glwebtools::GlWebToolsCore::Self *)((char *)self + 212));
  return v1;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::GlWebToolsCore::DestroyInstance  (binary VA: 0x13d9d40)
// Original: glwebtools::GlWebToolsCore::DestroyInstance
// ----------------------------------------------------------------------------
int glwebtools::GlWebToolsCore::DestroyInstance(glwebtools::GlWebToolsCore::Self *self)
{
  char v1;
  int v2;

  if ( self == nullptr )
    return -2147483646;
  v1 = G4_VCALL<int>(self, 8);
  v2 = -2147483645;
  if ( v1 != 0 )
  {
    (**(void (***)(glwebtools::GlWebToolsCore::Self *))self)(self);
    sub_4EBEE0((int)(uintptr_t)(self));
    return 0;
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::GlWebToolsCore::HasRunningConnection  (binary VA: 0x13d9da0)
// Original: glwebtools::GlWebToolsCore::_HasRunningConnection
// ----------------------------------------------------------------------------
int glwebtools::GlWebToolsCore::HasRunningConnection(glwebtools::GlWebToolsCore::Self *self)
{
  int result;
  glwebtools::UrlConnectionCore::Self **v2;

  result = 0;
  v2 = *((glwebtools::UrlConnectionCore::Self ***)self + 26);
  if ( v2 != (glwebtools::UrlConnectionCore::Self **)((char *)self + 96) )
  {
    do
    {
      if ( glwebtools::UrlConnectionCore::GetState(v2[5]) == 3 )
        return 1;
      v2 = (glwebtools::UrlConnectionCore::Self **)sub_1904890(v2);
    }
    while ( (glwebtools::UrlConnectionCore::Self **)((char *)self + 96) != v2 );
    return 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::GlWebToolsCore::HasRunningConnection_ea13d9e10  (binary VA: 0x13d9e10)
// Original: glwebtools::GlWebToolsCore::HasRunningConnection
// ----------------------------------------------------------------------------
int glwebtools::GlWebToolsCore::HasRunningConnection_ea13d9e10(glwebtools::GlWebToolsCore::Self *self)
{
  uint8_t HasRunningConnection;

  glwebtools::Mutex::Lock((glwebtools::GlWebToolsCore::Self *)((char *)self + 212));
  HasRunningConnection = glwebtools::GlWebToolsCore::HasRunningConnection(self);
  glwebtools::Mutex::Unlock((glwebtools::GlWebToolsCore::Self *)((char *)self + 212));
  return HasRunningConnection;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::GlWebToolsCore::IsInitialized  (binary VA: 0x13d9e70)
// Original: glwebtools::GlWebToolsCore::IsInitialized
// ----------------------------------------------------------------------------
int glwebtools::GlWebToolsCore::IsInitialized(glwebtools::GlWebToolsCore::Self *self)
{
  return *((uint8_t *)self + 228);
}

// ----------------------------------------------------------------------------
// Function: glwebtools::GlWebToolsCore::ShutdownInProgress  (binary VA: 0x13d9e80)
// Original: glwebtools::GlWebToolsCore::ShutdownInProgress
// ----------------------------------------------------------------------------
int glwebtools::GlWebToolsCore::ShutdownInProgress(glwebtools::GlWebToolsCore::Self *self)
{
  return *((uint8_t *)self + 225);
}

// ----------------------------------------------------------------------------
// Function: glwebtools::GlWebToolsCore::UpdateTime  (binary VA: 0x13d9e90)
// Original: glwebtools::GlWebToolsCore::UpdateTime
// ----------------------------------------------------------------------------
uint64_t glwebtools::GlWebToolsCore::UpdateTime(glwebtools::GlWebToolsCore::Self *self)
{
  int v2;
  uint64_t result; // rax
  glwebtools::SystemClock::Self *v4;
  uint64_t v5;
  uint64_t v6; // 0:edi.4,4:ebp.4

  LODWORD(v6) = glwebtools::SystemClock::GetMilliseconds(v4);
  HIDWORD(v6) = v2;
  v5 = *((uint64_t *)self + 29);
  result = 0;
  *((uint64_t *)self + 29) = v6;
  if ( v5 != 0 )
  {
    if ( v6 <= v5 )
      return v6 + ~v5;
    else
      return v6 - v5;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::GlWebToolsCore::CancelAllConnections  (binary VA: 0x13d9f30)
// Original: glwebtools::GlWebToolsCore::_CancelAllConnections
// ----------------------------------------------------------------------------
int glwebtools::GlWebToolsCore::CancelAllConnections(glwebtools::GlWebToolsCore::Self *self)
{
  glwebtools::UrlConnectionCore::Self **i;

  for ( i = *((glwebtools::UrlConnectionCore::Self ***)self + 26);
        (glwebtools::UrlConnectionCore::Self **)((char *)self + 96) != i;
        i = (glwebtools::UrlConnectionCore::Self **)sub_1904890(i) )
  {
    glwebtools::UrlConnectionCore::CancelRequest(i[5]);
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::GlWebToolsCore::CancelAllConnections_ea13d9f80  (binary VA: 0x13d9f80)
// Original: glwebtools::GlWebToolsCore::CancelAllConnections
// ----------------------------------------------------------------------------
bool glwebtools::GlWebToolsCore::CancelAllConnections_ea13d9f80(glwebtools::GlWebToolsCore::Self *self)
{
  glwebtools::Self *v1;
  bool IsOperationSuccess;

  glwebtools::Mutex::Lock((glwebtools::GlWebToolsCore::Self *)((char *)self + 212));
  v1 = (glwebtools::Self *)glwebtools::GlWebToolsCore::CancelAllConnections(self);
  IsOperationSuccess = glwebtools::IsOperationSuccess(v1);
  glwebtools::Mutex::Unlock((glwebtools::GlWebToolsCore::Self *)((char *)self + 212));
  return IsOperationSuccess;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::GlWebToolsCore::Shutdown  (binary VA: 0x13d9fe0)
// Original: glwebtools::GlWebToolsCore::Shutdown
// ----------------------------------------------------------------------------
int glwebtools::GlWebToolsCore::Shutdown(glwebtools::GlWebToolsCore::Self *self)
{
  int v1;

  v1 = 0;
  glwebtools::Mutex::Lock((glwebtools::GlWebToolsCore::Self *)((char *)self + 212));
  if ( (uint8_t)glwebtools::GlWebToolsCore::IsInitialized(self) != 0
    && (uint8_t)glwebtools::GlWebToolsCore::ShutdownInProgress(self) == 0 )
  {
    *((uint8_t *)self + 225) = 1;
    if ( (uint8_t)glwebtools::GlWebToolsCore::HasRunningConnection(self) != 0 )
      v1 = glwebtools::GlWebToolsCore::CancelAllConnections(self);
  }
  glwebtools::Mutex::Unlock((glwebtools::GlWebToolsCore::Self *)((char *)self + 212));
  return v1;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::GlWebToolsCore::Construct  (binary VA: 0x13da070)
// Original: glwebtools::GlWebToolsCore::GlWebToolsCore
// ----------------------------------------------------------------------------
glwebtools::GlWebToolsCore::Self * glwebtools::GlWebToolsCore::Construct(glwebtools::GlWebToolsCore::Self *self)
{
  glwebtools::GlWebToolsCore::Self *result;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2094C80);
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)((char *)self + 12);
  *((uint32_t *)self + 6) = (uint32_t)(uintptr_t)((char *)self + 12);
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 7) = 0;
  glwebtools::TaskGroup::Construct((glwebtools::GlWebToolsCore::Self *)((char *)self + 32));
  *((uint32_t *)self + 24) = 0;
  *((uint32_t *)self + 26) = (uint32_t)(uintptr_t)((char *)self + 96);
  *((uint32_t *)self + 27) = (uint32_t)(uintptr_t)((char *)self + 96);
  *((uint32_t *)self + 25) = 0;
  *((uint32_t *)self + 28) = 0;
  *((uint32_t *)self + 32) = (uint32_t)(uintptr_t)((char *)self + 120);
  *((uint32_t *)self + 33) = (uint32_t)(uintptr_t)((char *)self + 120);
  *((uint32_t *)self + 30) = 0;
  *((uint32_t *)self + 31) = 0;
  *((uint32_t *)self + 34) = 0;
  *((uint32_t *)self + 35) = 0;
  *((uint32_t *)self + 36) = 0;
  *((uint32_t *)self + 37) = 0;
  glwebtools::GlWebTools::CreationSettings::Construct((glwebtools::GlWebTools::CreationSettings::Self *)((char *)self + 152));
  *((uint32_t *)self + 52) = (uint32_t)(uintptr_t)(&dword_213B814);
  glwebtools::Mutex::Construct((glwebtools::GlWebToolsCore::Self *)((char *)self + 212));
  *((uint8_t *)self + 224) = 0;
  *((uint8_t *)self + 225) = 0;
  glwebtools::OpenSSL::Construct((glwebtools::GlWebToolsCore::Self *)((char *)self + 226));
  result = (glwebtools::GlWebToolsCore::Self *)(glwebtools::Curl::Construct((glwebtools::GlWebToolsCore::Self *)((char *)self + 227)));
  *((uint8_t *)self + 228) = 0;
  *((uint32_t *)self + 58) = 0;
  *((uint32_t *)self + 59) = 0;
  *((uint32_t *)self + 55) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::GlWebToolsCore::CreateInstance  (binary VA: 0x13da1b0)
// Original: glwebtools::GlWebToolsCore::CreateInstance
// ----------------------------------------------------------------------------
int glwebtools::GlWebToolsCore::CreateInstance(glwebtools::GlWebToolsCore::Self *self)
{
  glwebtools::GlWebToolsCore::Self *v1;

  v1 = (glwebtools::GlWebToolsCore::Self *)sub_4EBE70(0xF0u, 4, (int)(uintptr_t)(&unk_1B15112), (int)(uintptr_t)(&unk_1B15112), 0);
  glwebtools::GlWebToolsCore::Construct(v1);
  if ( v1 == nullptr )
    return -2147483643;
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v1);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::GlWebToolsCore::GetTaskGroup  (binary VA: 0x13da220)
// Original: glwebtools::GlWebToolsCore::GetTaskGroup
// ----------------------------------------------------------------------------
int glwebtools::GlWebToolsCore::GetTaskGroup(int a1, void **a2)
{
  int v2;
  int v3;
  size_t v4;
  size_t v5;
  size_t n;
  int v7;
  int v8;
  size_t v9;
  size_t v10;
  int v11;
  int v12;
  void *s2;
  int v15;

  v2 = 0;
  v3 = *(uint32_t *)(a1 + 16);
  if ( v3 != 0 )
  {
    v15 = a1 + 12;
    s2 = *a2;
    v4 = *((uint32_t *)*a2 - 3);
    do
    {
      while ( 1 )
      {
        v5 = *(uint32_t *)(*(uint32_t *)(v3 + 16) - 12);
        n = v5;
        if ( v4 <= v5 )
          n = v4;
        v7 = v5 - v4;
        v8 = memcmp(*(const void **)(v3 + 16), s2, n);
        if ( v8 != 0 )
          v7 = v8;
        if ( v7 < 0 )
          break;
        v15 = v3;
        v3 = *(uint32_t *)(v3 + 8);
        if ( v3 == 0 )
          goto LABEL_10;
      }
      v3 = *(uint32_t *)(v3 + 12);
    }
    while ( v3 != 0 );
LABEL_10:
    v2 = 0;
    if ( a1 + 12 != v15 )
    {
      v9 = *(uint32_t *)(*(uint32_t *)(v15 + 16) - 12);
      v10 = v9;
      if ( v4 <= v9 )
        v10 = v4;
      v11 = v4 - v9;
      v12 = memcmp(s2, *(const void **)(v15 + 16), v10);
      if ( v12 == 0 )
        v12 = v11;
      if ( v12 >= 0 )
        return *(uint32_t *)(v15 + 20);
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::GlWebToolsCore::GetTaskGroup_ea13da2f0  (binary VA: 0x13da2f0)
// Original: glwebtools::GlWebToolsCore::GetTaskGroup
// ----------------------------------------------------------------------------
int glwebtools::GlWebToolsCore::GetTaskGroup_ea13da2f0(int a1, void **a2)
{
  int result;
  int v3;
  size_t v4;
  size_t n;
  size_t v6;
  int v7;
  int v8;
  size_t v9;
  size_t v10;
  int v11;
  int v12;
  void *s2;
  int v14;

  result = 0;
  v3 = *(uint32_t *)(a1 + 16);
  if ( v3 != 0 )
  {
    v14 = a1 + 12;
    s2 = *a2;
    v4 = *((uint32_t *)*a2 - 3);
    do
    {
      while ( 1 )
      {
        n = v4;
        v6 = *(uint32_t *)(*(uint32_t *)(v3 + 16) - 12);
        if ( v6 <= v4 )
          n = *(uint32_t *)(*(uint32_t *)(v3 + 16) - 12);
        v7 = v6 - v4;
        v8 = memcmp(*(const void **)(v3 + 16), s2, n);
        if ( v8 != 0 )
          v7 = v8;
        if ( v7 < 0 )
          break;
        v14 = v3;
        v3 = *(uint32_t *)(v3 + 8);
        if ( v3 == 0 )
          goto LABEL_10;
      }
      v3 = *(uint32_t *)(v3 + 12);
    }
    while ( v3 != 0 );
LABEL_10:
    if ( a1 + 12 == v14 )
    {
      return 0;
    }
    else
    {
      v9 = v4;
      v10 = *(uint32_t *)(*(uint32_t *)(v14 + 16) - 12);
      if ( v10 <= v4 )
        v9 = *(uint32_t *)(*(uint32_t *)(v14 + 16) - 12);
      v11 = v4 - v10;
      v12 = memcmp(s2, *(const void **)(v14 + 16), v9);
      if ( v12 != 0 )
        v11 = v12;
      result = 0;
      if ( v11 >= 0 )
        return *(uint32_t *)(v14 + 20);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::GlWebToolsCore::UpdateTaskGroups  (binary VA: 0x13da3c0)
// Original: glwebtools::GlWebToolsCore::UpdateTaskGroups
// ----------------------------------------------------------------------------
int glwebtools::GlWebToolsCore::UpdateTaskGroups(glwebtools::GlWebToolsCore::Self *self, uint64_t a2)
{
  glwebtools::TaskGroup::Self **i;
  glwebtools::Self *v3;
  glwebtools::Self *v4;

  for ( i = *((glwebtools::TaskGroup::Self ***)self + 5);
        i != (glwebtools::TaskGroup::Self **)((char *)self + 12);
        i = (glwebtools::TaskGroup::Self **)sub_19048E0(i) )
  {
    v3 = (glwebtools::Self *)glwebtools::TaskGroup::Update(i[5], a2);
    glwebtools::IsOperationSuccess(v3);
  }
  v4 = (glwebtools::Self *)glwebtools::TaskGroup::Update((glwebtools::GlWebToolsCore::Self *)((char *)self + 32), a2);
  glwebtools::IsOperationSuccess(v4);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::GlWebToolsCore::Update  (binary VA: 0x13da450)
// Original: glwebtools::GlWebToolsCore::Update
// ----------------------------------------------------------------------------
int glwebtools::GlWebToolsCore::Update(glwebtools::GlWebToolsCore::Self *self)
{
  glwebtools::GlWebToolsCore::Self *v1;
  int v3;
  int v4;
  int v5;
  uint32_t *v6;
  char *v7;
  uint32_t *v8;
  char *v9;
  char *v10;
  unsigned int Token;
  void (***v12)(uint32_t);
  int v13;
  char *v14;
  int v15;
  int v16;
  uint32_t *v17;
  uint32_t *v18;
  char *v19;
  char *v20;
  unsigned int v21;
  void (***v22)(uint32_t);
  int v23;
  uint64_t updated; // 0:edi.4,4:ebp.4
  glwebtools::HandleManager::Self *v24 = nullptr;
  size_t v25;
  size_t v26;
  unsigned int v27;
  unsigned int v28;
  glwebtools::GlWebToolsCore::Self *v29;
  int v30;
  glwebtools::Mutex::Self *v31;
  glwebtools::HandleManager::Self *Instance;
  char *v33;
  struct alignas(4) LocalListHead {
    uint32_t *next;
    uint32_t *prev;
  } list_head;
  uint32_t *&v34 = list_head.next;
  uint32_t *&v35 = list_head.prev;

  v1 = self;
  updated = glwebtools::GlWebToolsCore::UpdateTime(self);
  v31 = (glwebtools::Mutex::Self *)((glwebtools::GlWebToolsCore::Self *)((char *)self + 212));
  v30 = 0;
  if ( (uint8_t)glwebtools::Mutex::TryLock((glwebtools::GlWebToolsCore::Self *)((char *)self + 212)) == 0 )
    return v30;
  Instance = (glwebtools::HandleManager::Self *)glwebtools::HandleManager::GetInstance(v24);
  if ( (uint8_t)glwebtools::GlWebToolsCore::IsInitialized(self) != 0 && Instance != nullptr )
  {
    v30 = glwebtools::GlWebToolsCore::UpdateTaskGroups(self, updated);
    if ( !glwebtools::IsOperationSuccess((glwebtools::Self *)v30) )
    {
      glwebtools::Mutex::Unlock(v31);
      return v30;
    }
    v33 = (char *)self + 96;
    if ( *((glwebtools::GlWebToolsCore::Self **)self + 26) == (glwebtools::GlWebToolsCore::Self *)((char *)self + 96) )
    {
      v34 = (uint32_t *)(&v34);
      v35 = (uint32_t *)(&v34);
    }
    else
    {
      v29 = self;
      v3 = *((uint32_t *)self + 26);
      do
      {
        glwebtools::UrlConnectionCore::Update(*(glwebtools::UrlConnectionCore::Self **)(v3 + 20), updated);
        v3 = sub_1904890(v3);
      }
      while ( (char *)v3 != v33 );
      v1 = self;
      v34 = (uint32_t *)(&v34);
      v35 = (uint32_t *)(&v34);
      v4 = *((uint32_t *)self + 26);
      if ( (char *)v4 != v33 )
      {
        do
        {
          while ( (*(uint8_t (**)(uint32_t))(**(uint32_t **)(v4 + 20) + 8))(*(uint32_t *)(v4 + 20)) == 0 )
          {
            v4 = sub_1904890(v4);
            if ( (char *)v4 == v33 )
              goto LABEL_16;
          }
          v5 = sub_4EBE70(0xCu, 4, (int)(uintptr_t)(&unk_1B15112), (int)(uintptr_t)(&unk_1B15112), 0);
          if ( v5 != -8 )
            *(uint32_t *)(v5 + 8) = *(uint32_t *)(v4 + 16);
          sub_1901920(v5, &v34);
          v4 = sub_1904890(v4);
        }
        while ( (char *)v4 != v33 );
LABEL_16:
        v6 = v34;
        v7 = (char *)self + 96;
        goto LABEL_17;
      }
    }
    v29 = v1;
    v6 = (uint32_t *)(&v34);
    v7 = (char *)self + 96;
LABEL_17:
    while ( v6 != (uint32_t *)(&v34) )
    {
      v8 = v6;
      do
        v8 = (uint32_t *)*v8;
      while ( v8 != (uint32_t *)(uintptr_t)(&v34) );
      v27 = v6[2];
      sub_1901940(v6);
      v25 = (size_t)v6;
      v9 = v7;
      sub_4EBEE0(v25);
      v10 = *((char **)v29 + 25);
      if ( v10 != nullptr )
      {
        do
        {
          while ( v27 <= *((uint32_t *)v10 + 4) )
          {
            v9 = v10;
            v10 = *((char **)v10 + 2);
            if ( v10 == nullptr )
              goto LABEL_25;
          }
          v10 = *((char **)v10 + 3);
        }
        while ( v10 != nullptr );
LABEL_25:
        if ( v9 != v7 && v27 < *((uint32_t *)v9 + 4) )
          v9 = v7;
      }
      if ( *((uint32_t *)v9 + 5) != 0 )
      {
        Token = glwebtools::UrlConnectionCore::GetToken(*((glwebtools::UrlConnectionCore::Self **)v9 + 5));
        glwebtools::HandleManager::UnregisterNode(Instance, Token);
        v12 = *((void (****)(uint32_t))v9 + 5);
        if ( v12 != nullptr )
        {
          (**v12)(*((uint32_t *)v9 + 5));
          sub_4EBEE0(*((uint32_t *)v9 + 5));
        }
      }
      v13 = sub_1904AE0(v9, v7);
      sub_4EBEE0(v13);
      v6 = v34;
      --*((uint32_t *)v29 + 28);
    }
    v14 = (char *)v29 + 120;
    if ( *((glwebtools::GlWebToolsCore::Self **)v29 + 32) == (glwebtools::GlWebToolsCore::Self *)((char *)v29 + 120) )
    {
      v17 = (uint32_t *)(&v34);
    }
    else
    {
      v15 = *((uint32_t *)v29 + 32);
      do
      {
        while ( (*(uint8_t (**)(uint32_t))(**(uint32_t **)(v15 + 20) + 8))(*(uint32_t *)(v15 + 20)) == 0 )
        {
          v15 = sub_1904890(v15);
          if ( v14 == (char *)v15 )
            goto LABEL_39;
        }
        v16 = sub_4EBE70(0xCu, 4, (int)(uintptr_t)(&unk_1B15112), (int)(uintptr_t)(&unk_1B15112), 0);
        if ( v16 != -8 )
          *(uint32_t *)(v16 + 8) = *(uint32_t *)(v15 + 16);
        sub_1901920(v16, &v34);
        v15 = sub_1904890(v15);
      }
      while ( v14 != (char *)v15 );
LABEL_39:
      v17 = v34;
    }
    while ( v17 != (uint32_t *)(uintptr_t)(&v34) )
    {
      v18 = v17;
      do
        v18 = (uint32_t *)*v18;
      while ( v18 != (uint32_t *)(uintptr_t)(&v34) );
      v28 = v17[2];
      sub_1901940(v17);
      v26 = (size_t)v17;
      v19 = (char *)v29 + 120;
      sub_4EBEE0(v26);
      v20 = *((char **)v29 + 31);
      if ( v20 != nullptr )
      {
        do
        {
          while ( v28 <= *((uint32_t *)v20 + 4) )
          {
            v19 = v20;
            v20 = *((char **)v20 + 2);
            if ( v20 == nullptr )
              goto LABEL_48;
          }
          v20 = *((char **)v20 + 3);
        }
        while ( v20 != nullptr );
LABEL_48:
        if ( v19 != v14 && v28 < *((uint32_t *)v19 + 4) )
          v19 = (char *)v29 + 120;
      }
      if ( *((uint32_t *)v19 + 5) != 0 )
      {
        v21 = glwebtools::UrlRequestCore::GetToken(*((glwebtools::UrlRequestCore::Self **)v19 + 5));
        glwebtools::HandleManager::UnregisterNode(Instance, v21);
        v22 = *((void (****)(uint32_t))v19 + 5);
        if ( v22 != nullptr )
        {
          (**v22)(*((uint32_t *)v19 + 5));
          sub_4EBEE0(*((uint32_t *)v19 + 5));
        }
      }
      v23 = sub_1904AE0(v19, v14);
      sub_4EBEE0(v23);
      v17 = v34;
      --*((uint32_t *)v29 + 34);
    }
    goto LABEL_57;
  }
  v30 = -2147483645;
  if ( (uint8_t)glwebtools::GlWebToolsCore::IsInitialized(self) != 0 )
    v30 = Instance == nullptr ? 0x80000006 : 0;
LABEL_57:
  glwebtools::Mutex::Unlock(v31);
  return v30;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::GlWebToolsCore::UpdateStatic  (binary VA: 0x13da880)
// Original: glwebtools::GlWebToolsCore::UpdateStatic
// ----------------------------------------------------------------------------
int glwebtools::GlWebToolsCore::UpdateStatic(glwebtools::Thread::Self **self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_13da880)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: glwebtools::GlWebToolsCore::WaitForCanDelete  (binary VA: 0x13da8d0)
// Original: glwebtools::GlWebToolsCore::_WaitForCanDelete
// ----------------------------------------------------------------------------
int glwebtools::GlWebToolsCore::WaitForCanDelete(glwebtools::GlWebToolsCore::Self *self, unsigned int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_13da8d0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glwebtools::GlWebToolsCore::ClearTaskGroups  (binary VA: 0x13daae0)
// Original: glwebtools::GlWebToolsCore::ClearTaskGroups
// ----------------------------------------------------------------------------
int glwebtools::GlWebToolsCore::ClearTaskGroups(glwebtools::GlWebToolsCore::Self *self)
{
  int v1;
  char *v2;

  v1 = *((uint32_t *)self + 5);
  v2 = (char *)self + 12;
  if ( (glwebtools::GlWebToolsCore::Self *)v1 != (glwebtools::GlWebToolsCore::Self *)((char *)self + 12) )
  {
    do
    {
      if ( *(uint32_t *)(v1 + 20) != 0 )
      {
        glwebtools::TaskGroup::Destroy(*(glwebtools::TaskGroup::Self **)(v1 + 20));
        sub_4EBEE0(*(uint32_t *)(v1 + 20));
      }
      v1 = sub_19048E0(v1);
    }
    while ( (char *)v1 != v2 );
  }
  g4_std::Rb_tree_string_pair_string_const_4d8b23::M_erase(
    (char *)self + 8,
    *((uint32_t *)self + 4));
  *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)(v2);
  *((uint32_t *)self + 6) = (uint32_t)(uintptr_t)(v2);
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 7) = 0;
  return glwebtools::TaskGroup::Terminate((glwebtools::GlWebToolsCore::Self *)((char *)self + 32));
}

// ----------------------------------------------------------------------------
// Function: glwebtools::GlWebToolsCore::Terminate  (binary VA: 0x13dab70)
// Original: glwebtools::GlWebToolsCore::Terminate
// ----------------------------------------------------------------------------
int glwebtools::GlWebToolsCore::Terminate(glwebtools::GlWebToolsCore::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_13dab70)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: glwebtools::GlWebToolsCore::Terminate  (binary VA: 0x13dad60)
// Original: glwebtools::GlWebToolsCore::Terminate
// ----------------------------------------------------------------------------
int glwebtools::GlWebToolsCore::Terminate(glwebtools::GlWebToolsCore::Self *self, unsigned int a2)
{
  glwebtools::Self *v2;

  v2 = nullptr;
  if ( (uint8_t)glwebtools::GlWebToolsCore::IsInitialized(self) != 0 )
  {
    v2 = (glwebtools::Self *)glwebtools::GlWebToolsCore::Shutdown(self);
    if ( glwebtools::IsOperationSuccess(v2) )
    {
      v2 = (glwebtools::Self *)glwebtools::GlWebToolsCore::WaitForCanDelete(self, a2);
      if ( glwebtools::IsOperationSuccess(v2) )
        return glwebtools::GlWebToolsCore::Terminate(self);
    }
  }
  return (int)(uintptr_t)(v2);
}

// ----------------------------------------------------------------------------
// Function: glwebtools::GlWebToolsCore::Destroy  (binary VA: 0x13db000)
// Original: glwebtools::GlWebToolsCore::~GlWebToolsCore
// ----------------------------------------------------------------------------
void glwebtools::GlWebToolsCore::Destroy(glwebtools::GlWebToolsCore::Self *self)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2094C80);
  glwebtools::GlWebToolsCore::IsInitialized(self);
  glwebtools::GlWebToolsCore::Terminate(self, 0x1F4u);
  glwebtools::Curl::Destroy((glwebtools::GlWebToolsCore::Self *)((char *)self + 227));
  glwebtools::OpenSSL::Destroy((glwebtools::GlWebToolsCore::Self *)((char *)self + 226));
  glwebtools::Mutex::Destroy((glwebtools::GlWebToolsCore::Self *)((char *)self + 212));
  v1 = *((uint32_t *)self + 52);
  if ( (uint32_t *)(v1 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v1 - 12));
  }
  v2 = *((uint32_t *)self + 51);
  if ( (uint32_t *)(v2 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v2 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v2 - 12));
  }
  v3 = *((uint32_t *)self + 50);
  if ( (uint32_t *)(v3 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v3 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v3 - 12));
  }
  v4 = *((uint32_t *)self + 49);
  if ( (uint32_t *)(v4 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v4 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v4 - 12));
  }
  v5 = *((uint32_t *)self + 48);
  if ( (uint32_t *)(v5 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v5 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v5 - 12));
  }
  v6 = *((uint32_t *)self + 47);
  if ( (uint32_t *)(v6 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v6 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v6 - 12));
  }
  v7 = *((uint32_t *)self + 46);
  if ( (uint32_t *)(v7 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v7 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v7 - 12));
  }
  if ( *((uint32_t *)self + 35) != 0 )
    sub_4EBEE0(*((uint32_t *)self + 35));
  g4_std::Rb_tree_unsigned_int_pair_unsign_da1790::M_erase(
    (char *)self + 116,
    *((uint32_t *)self + 31));
  g4_std::Rb_tree_unsigned_int_pair_unsign_2afaa6::M_erase(
    (char *)self + 92,
    *((uint32_t *)self + 25));
  glwebtools::TaskGroup::Destroy((glwebtools::GlWebToolsCore::Self *)((char *)self + 32));
  g4_std::Rb_tree_string_pair_string_const_4d8b23::M_erase(
    (char *)self + 8,
    *((uint32_t *)self + 4));
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_2049608);
}

// ----------------------------------------------------------------------------
// Function: glwebtools::GlWebToolsCore::Destroy_ea13db250  (binary VA: 0x13db250)
// Original: glwebtools::GlWebToolsCore::~GlWebToolsCore
// ----------------------------------------------------------------------------
void glwebtools::GlWebToolsCore::Destroy_ea13db250(glwebtools::GlWebToolsCore::Self *self)
{
  glwebtools::GlWebToolsCore::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glwebtools::GlWebToolsCore::CreateUrlConnection  (binary VA: 0x13db290)
// Original: glwebtools::GlWebToolsCore::CreateUrlConnection
// ----------------------------------------------------------------------------
glwebtools::UrlConnection::Self * glwebtools::GlWebToolsCore::CreateUrlConnection(glwebtools::UrlConnection::Self *a1, glwebtools::GlWebToolsCore::Self *a2, int *a3)
{
  return (glwebtools::UrlConnection::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_13db290)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glwebtools::GlWebToolsCore::CreateUrlConnection  (binary VA: 0x13db7e0)
// Original: glwebtools::GlWebToolsCore::CreateUrlConnection
// ----------------------------------------------------------------------------
glwebtools::GlWebToolsCore::Self * glwebtools::GlWebToolsCore::CreateUrlConnection(glwebtools::GlWebToolsCore::Self *self, glwebtools::GlWebToolsCore::Self *a2)
{
  void *v2;
  void *v3;
  void *v4;
  void *v5;
  struct alignas(4) LocalUrlConnSettings {
    int head[4];
    int s1;
    uint32_t mid[3];
    int s2;
    int s3;
    uint32_t flags;
    int s4;
    uint8_t tail;
    uint8_t pad[3];
  } settings;
  static_assert(sizeof(LocalUrlConnSettings) == 52, "UrlConnection::CreationSettings layout");
  int (&v7)[4] = settings.head;
  int &v8 = settings.s1;
  int &v9 = settings.s2;
  int &v10 = settings.s3;
  int &v11 = settings.s4;

  glwebtools::UrlConnection::CreationSettings::Construct((glwebtools::UrlConnection::CreationSettings::Self *)v7);
  glwebtools::GlWebToolsCore::CreateUrlConnection(self, a2, v7);
  v2 = (void *)(v11 - 12);
  if ( (uint32_t *)(v11 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v11 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  v3 = (void *)(v10 - 12);
  if ( (uint32_t *)(v10 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v10 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
  v4 = (void *)(v9 - 12);
  if ( (uint32_t *)(v9 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v9 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  v5 = (void *)(v8 - 12);
  if ( (uint32_t *)(v8 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v8 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v5);
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::GlWebToolsCore::CreateUrlRequest  (binary VA: 0x13db960)
// Original: glwebtools::GlWebToolsCore::CreateUrlRequest
// ----------------------------------------------------------------------------
glwebtools::GlWebToolsCore::Self * glwebtools::GlWebToolsCore::CreateUrlRequest(glwebtools::GlWebToolsCore::Self *self, glwebtools::UrlRequest::CreationSettings *a2, glwebtools::UrlRequest::CreationSettings *a3)
{
  return (glwebtools::GlWebToolsCore::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_13db960)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glwebtools::GlWebToolsCore::CreateUrlRequest  (binary VA: 0x13dbbe0)
// Original: glwebtools::GlWebToolsCore::CreateUrlRequest
// ----------------------------------------------------------------------------
glwebtools::GlWebToolsCore::Self * glwebtools::GlWebToolsCore::CreateUrlRequest(glwebtools::GlWebToolsCore::Self *self, glwebtools::UrlRequest::CreationSettings *a2)
{
  void *v2;
  uint32_t v4[2];

  v4[0] = (uint32_t)(uintptr_t)(&dword_213B814);
  v4[1] = 0;
  glwebtools::GlWebToolsCore::CreateUrlRequest(self, a2, (glwebtools::UrlRequest::CreationSettings *)v4);
  v2 = (void *)(v4[0] - 12);
  if ( (uint32_t *)(v4[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v4[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::GlWebToolsCore::AddTaskGroup  (binary VA: 0x13dbce0)
// Original: glwebtools::GlWebToolsCore::AddTaskGroup
// ----------------------------------------------------------------------------
int glwebtools::GlWebToolsCore::AddTaskGroup(int a1, void **a2, glwebtools::ThreadPool::CreationSettings::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_13dbce0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glwebtools::GlWebToolsCore::AddTaskGroup  (binary VA: 0x13dbff0)
// Original: glwebtools::GlWebToolsCore::AddTaskGroup
// ----------------------------------------------------------------------------
int glwebtools::GlWebToolsCore::AddTaskGroup(int a1, void **a2)
{
  uint32_t v3[6];

  glwebtools::ThreadPool::CreationSettings::Construct((glwebtools::ThreadPool::CreationSettings::Self *)v3);
  v3[0] = 1;
  v3[1] = 3;
  v3[2] = 1;
  v3[3] = 5000;
  v3[4] = 5000;
  return glwebtools::GlWebToolsCore::AddTaskGroup(a1, a2, (glwebtools::ThreadPool::CreationSettings::Self *)v3);
}

// ----------------------------------------------------------------------------
// Function: glwebtools::GlWebToolsCore::AddDefaultTaskGroup  (binary VA: 0x13dc0b0)
// Original: glwebtools::GlWebToolsCore::AddDefaultTaskGroup
// ----------------------------------------------------------------------------
int glwebtools::GlWebToolsCore::AddDefaultTaskGroup(glwebtools::GlWebToolsCore::Self *self)
{
  int result;
  void *v2;
  int v3;
  char name_alloc;
  uint32_t name_str;
  uint32_t v5[5];

  glwebtools::ThreadPool::CreationSettings::Construct((glwebtools::ThreadPool::CreationSettings::Self *)v5);
  std::memcpy(v5, (char *)self + 164, 20);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&name_str), "GlWebTools Default TaskGroup", (int)(uintptr_t)(&name_alloc));
  result = glwebtools::GlWebToolsCore::AddTaskGroup(
             (int)(uintptr_t)(self),
             (void **)&name_str,
             (glwebtools::ThreadPool::CreationSettings::Self *)v5);
  v2 = (void *)(name_str - 12);
  if ( (uint32_t *)(name_str - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(name_str - 4), 0xFFFFFFFF) <= 0 )
  {
    v3 = result;
    g4_std::string::Rep::M_destroy(v2);
    return v3;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::GlWebToolsCore::Initialize  (binary VA: 0x13dc190)
// Original: glwebtools::GlWebToolsCore::Initialize
// ----------------------------------------------------------------------------
int glwebtools::GlWebToolsCore::Initialize(glwebtools::GlWebToolsCore::Self *self, const glwebtools::GlWebTools::CreationSettings::Self *a2)
{
  int v2;
  uint32_t *v4;
  uint32_t *v5;
  unsigned int *v6 = nullptr;
  glwebtools::Thread::Self *v7;
  void *v8;
  uint32_t *v9;
  int v10;
  int v11;
  uint32_t v12[5];
  struct alignas(4) LocalStringStream {
    int (**vptr_in)(int);
    int gcount;
    int (**vptr_out)(int);
    uint32_t sbuf[3];
    int in_end;
    void *out_beg;
    int out_cur;
    int out_end;
    uint8_t buf_locale[4];
    int mode;
    uint32_t *str;
    uint32_t ios_base[29];
    char fill;
    char fill_init;
    uint8_t pad[2];
    int tie;
    int streambuf;
    int ctype;
    int num_put;
  } ss;
  static_assert(sizeof(LocalStringStream) == 188, "std::stringstream layout");
  int (**&v13)(int) = ss.vptr_in;
  int &v14 = ss.gcount;
  int (**&v15)(int) = ss.vptr_out;
  uint32_t (&v16)[3] = ss.sbuf;
  int &v17 = ss.in_end;
  void *&v18 = ss.out_beg;
  int &v19 = ss.out_cur;
  int &v20 = ss.out_end;
  uint8_t (&v21)[4] = ss.buf_locale;
  int &v22 = ss.mode;
  uint32_t *&v23 = ss.str;
  uint32_t (&v24)[29] = ss.ios_base;
  char &v25 = ss.fill;
  char &v26 = ss.fill_init;
  int &v27 = ss.tie;
  int &v28 = ss.streambuf;
  int &v29 = ss.ctype;
  int &v30 = ss.num_put;

  v2 = -2147483645;
  if ( *((uint8_t *)self + 228) != 0 )
    return v2;
  if ( glwebtools::GlWebToolsCore::s_urlConnectionHandleTypeId == 0 )
  {
    LOWORD(v2) = 16;
    if ( (uint8_t)glwebtools::HandleManager::RegisterType(
                            (glwebtools::HandleManager::Self *)&glwebtools::GlWebToolsCore::s_urlConnectionHandleTypeId,
                            v6) == 0 )
      return v2;
  }
  if ( glwebtools::GlWebToolsCore::s_urlRequestHandleTypeId == 0 )
  {
    v2 = -2147483643;
    if ( (uint8_t)glwebtools::HandleManager::RegisterType(
                            (glwebtools::HandleManager::Self *)&glwebtools::GlWebToolsCore::s_urlRequestHandleTypeId,
                            v6) == 0 )
      return v2;
  }
  g4_std::string::clear((char *)self + 208, 0, *(uint32_t *)(*((uint32_t *)self + 52) - 12), 0);
  if ( *(uint32_t *)(*((uint32_t *)a2 + 8) - 12) != 0 )
  {
    g4_std::string::append_str((char *)self + 208, (char *)a2 + 32);
    g4_std::string::append((int)(uintptr_t)(self) + 208, "/", 1u);
    g4_std::string::append_str((char *)self + 208, (char *)a2 + 36);
  }
  g4_std::string::append((int)(uintptr_t)(self) + 208, " GlWebTools/", 0xCu);
  g4_std::string::append((int)(uintptr_t)(self) + 208, "2.0", 3u);
  g4_std::string::append((int)(uintptr_t)(self) + 208, " ", 1u);
  g4_std::string::append_str((char *)self + 208, (char *)a2 + 40);
  g4_std::string::append((int)(uintptr_t)(self) + 208, "/", 1u);
  g4_std::string::append_str((char *)self + 208, (char *)a2 + 44);
  g4_std::string::append((int)(uintptr_t)(self) + 208, " (", 2u);
  g4_std::string::append_str((char *)self + 208, (char *)a2 + 48);
  g4_std::string::append((int)(uintptr_t)(self) + 208, ")", 1u);
  v2 = -2147483641;
  if ( (uint8_t)glwebtools::OpenSSL::IsInitialized((glwebtools::GlWebToolsCore::Self *)((char *)self + 226)) == 0 )
    return v2;
  *((uint8_t *)self + 152) = *(uint8_t *)a2;
  *((uint32_t *)self + 39) = *((uint32_t *)a2 + 1);
  *((uint32_t *)self + 40) = *((uint32_t *)a2 + 2);
  *((uint32_t *)self + 41) = *((uint32_t *)a2 + 3);
  *((uint32_t *)self + 42) = *((uint32_t *)a2 + 4);
  *((uint32_t *)self + 43) = *((uint32_t *)a2 + 5);
  *((uint32_t *)self + 44) = *((uint32_t *)a2 + 6);
  *((uint32_t *)self + 45) = *((uint32_t *)a2 + 7);
  g4_std::string::assign_str((char *)self + 184, (char *)a2 + 32);
  g4_std::string::assign_str((char *)self + 188, (char *)a2 + 36);
  g4_std::string::assign_str((char *)self + 192, (char *)a2 + 40);
  g4_std::string::assign_str((char *)self + 196, (char *)a2 + 44);
  g4_std::string::assign_str((char *)self + 200, (char *)a2 + 48);
  g4_std::string::assign_str((char *)self + 204, (char *)a2 + 52);
  if ( *((uint8_t *)self + 152) != 0 )
  {
    v7 = (glwebtools::Thread::Self *)sub_4EBE70(0x18u, 4, (int)(uintptr_t)(&unk_1B15112), (int)(uintptr_t)(&unk_1B15112), 0);
    glwebtools::Thread::Construct(
      v7,
      (void (*)(void *, void *))glwebtools::GlWebToolsCore::UpdateStatic,
      self,
      nullptr,
      "GlWebToolsThread");
    *((uint32_t *)self + 55) = (uint32_t)(uintptr_t)(v7);
    if ( v7 == nullptr )
      return v2;
    *((uint8_t *)self + 224) = 1;
    glwebtools::Thread::Start((uint32_t *)v7, *((int *)self + 40));
  }
  v2 = glwebtools::GlWebToolsCore::AddDefaultTaskGroup(self);
  if ( !glwebtools::IsOperationSuccess((glwebtools::Self *)v2) )
    return v2;
  glwebtools::ThreadPool::CreationSettings::Construct((glwebtools::ThreadPool::CreationSettings::Self *)v12);
  v12[0] = 0;
  v12[1] = -1;
  v12[3] = 0;
  v12[4] = 1000;
  glwebtools::TaskGroup::Initialize(
    (glwebtools::GlWebToolsCore::Self *)((char *)self + 32),
    (const glwebtools::ThreadPool::CreationSettings::Self *)v12);
  if ( *(uint32_t *)(*((uint32_t *)self + 51) - 12) == 0 )
  {
    sub_1900810(v24);
    v24[28] = 0;
    v25 = 0;
    v26 = 0;
    v27 = 0;
    v28 = 0;
    v29 = 0;
    v24[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
    v30 = 0;
    v13 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
    *(int (***)(int))((char *)&v13 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
    v14 = 0;
    sub_19119D0((char *)&v13 + (uint32_t)(uintptr_t)(*(v13 - 3)), 0);
    v15 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
    *(uint32_t *)((char *)&v15 + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
    sub_19119D0((char *)&v15 + (uint32_t)(uintptr_t)(*(v15 - 3)), 0);
    v13 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
    *(int (***)(int))((char *)&v13 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
    v16[1] = 0;
    v16[2] = 0;
    v17 = 0;
    v18 = nullptr;
    v19 = 0;
    v20 = 0;
    v13 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
    v24[0] = (uint32_t)(uintptr_t)(&off_20AB014);
    v15 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
    v16[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
    sub_1903A70(v21);
    v22 = 24;
    v16[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
    v23 = &dword_213B814;
    sub_19119D0(v24, v16);
    *(uint32_t *)((char *)&v16[2] + (uint32_t)(uintptr_t)(*(v15 - 3))) = *(uint32_t *)((uint8_t *)&v16[2] + (uint32_t)(uintptr_t)(*(v15 - 3))) & 0xFFFFFFB5
                                                      | 8;
    sub_192D8B0(&v15, self);
    v9 = &dword_213B814;
    if ( v19 != 0 )
    {
      if ( v19 > (unsigned int)v17 )
      {
        sub_11A9950(&v11, v18, (uint8_t *)v19);
        g4_std::string::assign_str(&v9, &v11);
        v8 = (void *)(v11 - 12);
        if ( (uint32_t *)(v11 - 12) == dword_213B808
          || __sync_fetch_and_add((volatile int32_t *)(v11 - 4), 0xFFFFFFFF) > 0 )
        {
          goto LABEL_21;
        }
      }
      else
      {
        sub_11A9950(&v10, v18, (uint8_t *)v17);
        g4_std::string::assign_str(&v9, &v10);
        v8 = (void *)(v10 - 12);
        if ( (uint32_t *)(v10 - 12) == dword_213B808
          || __sync_fetch_and_add((volatile int32_t *)(v10 - 4), 0xFFFFFFFF) > 0 )
        {
          goto LABEL_21;
        }
      }
      g4_std::string::Rep::M_destroy(v8);
    }
    else
    {
      g4_std::string::assign_str(&v9, &v23);
    }
LABEL_21:
    g4_std::string::assign_str((char *)self + 204, &v9);
    v4 = v9 - 3;
    if ( v9 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v9 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(v4);
    v13 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
    v24[0] = (uint32_t)(uintptr_t)(&off_20AB014);
    v15 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
    v16[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
    v5 = v23 - 3;
    if ( v23 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v23 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(v5);
    v16[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
    sub_1902180(v21);
    v13 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
    *(int (***)(int))((char *)&v13 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
    v15 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
    *(uint32_t *)((char *)&v15 + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
    v13 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
    *(int (***)(int))((char *)&v13 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
    v14 = 0;
    v24[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
    sub_1900B90(v24);
  }
  *((uint8_t *)self + 228) = 1;
  return 0;
}


