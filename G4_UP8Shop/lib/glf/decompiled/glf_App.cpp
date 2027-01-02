#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "glf_App.h"
extern "C" void g4r_c6c7c0(void);
extern "C" void g4r_c6d110(void);
extern "C" void g4r_c6e010(void);
extern "C" void g4r_c6e0e0(void);
extern "C" void g4r_c6e160(void);
extern "C" void g4r_c6e330(void);
extern "C" void g4r_c6e3a0(void);
extern "C" void g4r_c6e4b0(void);

// ----------------------------------------------------------------------------
// Function: glf::App::OnEvent  (binary VA: 0xc6c690)
// Original: glf::App::OnEvent
// ----------------------------------------------------------------------------
int glf::App::OnEvent()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glf::App::SetCreationSettings  (binary VA: 0xc6c6a0)
// Original: glf::App::SetCreationSettings
// ----------------------------------------------------------------------------
void glf::App::SetCreationSettings(const void *a1_raw, const void *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  std::memcpy((void *)(a1 + 108), a2, 660);
}

// ----------------------------------------------------------------------------
// Function: glf::App::SetPlatformInfos  (binary VA: 0xc6c6d0)
// Original: glf::App::SetPlatformInfos
// ----------------------------------------------------------------------------
uint32_t * glf::App::SetPlatformInfos(uint32_t *a1, uint32_t *a2)
{
  a1[13] = *a2;
  a1[14] = a2[1];
  a1[15] = a2[2];
  a1[16] = a2[3];
  a1[17] = a2[4];
  a1[18] = a2[5];
  a1[19] = a2[6];
  a1[20] = a2[7];
  a1[21] = a2[8];
  a1[22] = a2[9];
  a1[23] = a2[10];
  a1[24] = a2[11];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glf::App::RunWithResult  (binary VA: 0xc6c720)
// Original: glf::App::RunWithResult
// ----------------------------------------------------------------------------
int glf::App::RunWithResult(glf::App::Self *self)
{
  G4_VCALL<void>(self, 28);
  return *((uint32_t *)self + 194);
}

// ----------------------------------------------------------------------------
// Function: glf::App::Run  (binary VA: 0xc6c740)
// Original: glf::App::Run
// ----------------------------------------------------------------------------
int glf::App::Run(glf::App::Self *self)
{
  int result;

  *((uint8_t *)self + 5) = 1;
  do
    result = G4_VCALL<int>(self, 40);
  while ( *((uint8_t *)self + 5) != 0 );
  return result;
}

// ----------------------------------------------------------------------------
// Function: glf::App::BeginProfilerEvent  (binary VA: 0xc6c770)
// Original: glf::App::BeginProfilerEvent
// ----------------------------------------------------------------------------
void glf::App::BeginProfilerEvent()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glf::App::EndProfilerEvent  (binary VA: 0xc6c780)
// Original: glf::App::EndProfilerEvent
// ----------------------------------------------------------------------------
void glf::App::EndProfilerEvent()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glf::App::Destroy  (binary VA: 0xc6c790)
// Original: glf::App::Destroy
// ----------------------------------------------------------------------------
glf::App::Self * glf::App::Destroy(glf::App::Self *self)
{
  glf::App::Self *result;

  result = self;
  if ( self != nullptr )
    return (glf::App::Self *)G4_VCALL<int>(self, 4);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glf::App::QueryInfo  (binary VA: 0xc6c7b0)
// Original: glf::App::QueryInfo
// ----------------------------------------------------------------------------
int glf::App::QueryInfo()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glf::App::Deinit  (binary VA: 0xc6c7c0)
// Original: glf::App::Deinit
// ----------------------------------------------------------------------------
int glf::App::Deinit(glf::App::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_c6c7c0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: glf::App::Destroy  (binary VA: 0xc6c810)
// Original: glf::App::~App
// ----------------------------------------------------------------------------
void glf::App::Destroy(glf::EventManager::Self **self)
{
  int v1;
  glf::EventManager::Self *v2;

  *self = (glf::EventManager::Self *)((uint32_t)(uintptr_t)&off_206D3E8);
  glf::EventManager::RemoveEventReceiver(*(self + 2), *(self + 3));
  glf::EventManager::RemoveEventReceiver(*(self + 2), (glf::EventReceiver::Self *)self);
  glf::App::Deinit((glf::App::Self *)self);
  v1 = (int)(uintptr_t)(*(self + 193));
  if ( v1 != 0 )
  {
    v2 = *(self + 193);
    (*(void (**)(void *))(*(uint32_t *)v1 + 4))((void *)(uintptr_t)v1);
  }
  glf::ThreadMgr::Destroy(v2);
  glf::App::mInstance = 0;
  glf::SpinLock::Destroy((glf::SpinLock::Self *)(self + 26));
  *self = (glf::EventManager::Self *)((uint32_t)(uintptr_t)&off_206D428);
}

// ----------------------------------------------------------------------------
// Function: glf::App::Destroy_eac6c8a0  (binary VA: 0xc6c8a0)
// Original: glf::App::~App
// ----------------------------------------------------------------------------
void glf::App::Destroy_eac6c8a0(glf::EventManager::Self **self)
{
  glf::App::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glf::App::Update  (binary VA: 0xc6d110)
// Original: glf::App::Update
// ----------------------------------------------------------------------------
int glf::App::Update(glf::App::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_c6d110)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: glf::App::IsRunnable  (binary VA: 0xc6d9e0)
// Original: glf::App::IsRunnable
// ----------------------------------------------------------------------------
int glf::App::IsRunnable()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glf::App::SetAsMainThread  (binary VA: 0xc6e010)
// Original: glf::App::SetAsMainThread
// ----------------------------------------------------------------------------
pthread_t glf::App::SetAsMainThread(glf::App::Self *self)
{
  return (pthread_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_c6e010)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: glf::App::MyInit  (binary VA: 0xc6e0e0)
// Original: glf::App::MyInit
// ----------------------------------------------------------------------------
int glf::App::MyInit(glf::App::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_c6e0e0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: glf::App::UnsetAsMainThread  (binary VA: 0xc6e160)
// Original: glf::App::UnsetAsMainThread
// ----------------------------------------------------------------------------
int glf::App::UnsetAsMainThread()
{
  return (int)reinterpret_cast<uint32_t (*)()>(&g4r_c6e160)();
}

// ----------------------------------------------------------------------------
// Function: glf::App::IsRunning  (binary VA: 0xc6e1f0)
// Original: glf::App::IsRunning
// ----------------------------------------------------------------------------
int glf::App::IsRunning(glf::App::Self *self)
{
  return *((uint8_t *)self + 5);
}

// ----------------------------------------------------------------------------
// Function: glf::App::Stop  (binary VA: 0xc6e200)
// Original: glf::App::Stop
// ----------------------------------------------------------------------------
glf::App::Self * glf::App::Stop(glf::App::Self *self, int a2)
{
  *((uint8_t *)self + 5) = 0;
  *((uint32_t *)self + 194) = a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: glf::App::GetReturnValue  (binary VA: 0xc6e220)
// Original: glf::App::GetReturnValue
// ----------------------------------------------------------------------------
int glf::App::GetReturnValue(glf::App::Self *self)
{
  return *((uint32_t *)self + 194);
}

// ----------------------------------------------------------------------------
// Function: glf::App::SetTargetFps  (binary VA: 0xc6e230)
// Original: glf::App::SetTargetFps
// ----------------------------------------------------------------------------
glf::App::Self * glf::App::SetTargetFps(glf::App::Self *self, float a2)
{
  *((float *)self + 192) = a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: glf::App::GetTargetFps  (binary VA: 0xc6e250)
// Original: glf::App::GetTargetFps
// ----------------------------------------------------------------------------
long double glf::App::GetTargetFps(glf::App::Self *self)
{
  return *((float *)self + 192);
}

// ----------------------------------------------------------------------------
// Function: glf::App::EnableProfilerEvents  (binary VA: 0xc6e260)
// Original: glf::App::EnableProfilerEvents
// ----------------------------------------------------------------------------
uint8_t * glf::App::EnableProfilerEvents(glf::App::Self *self, bool a2)
{
  glf::gEnableProfilerScopes[0] = a2;
  return (uint8_t *)(glf::gEnableProfilerScopes);
}

// ----------------------------------------------------------------------------
// Function: glf::App::IsProfilerEventsEnabled  (binary VA: 0xc6e280)
// Original: glf::App::IsProfilerEventsEnabled
// ----------------------------------------------------------------------------
int glf::App::IsProfilerEventsEnabled()
{
  return glf::gEnableProfilerScopes[0];
}

// ----------------------------------------------------------------------------
// Function: glf::App::GetFrameBufferObject  (binary VA: 0xc6e2a0)
// Original: glf::App::GetFrameBufferObject
// ----------------------------------------------------------------------------
int glf::App::GetFrameBufferObject(glf::App::Self *self, int a2)
{
  return -(a2 != 0);
}

// ----------------------------------------------------------------------------
// Function: glf::App::HasFrameBufferObject  (binary VA: 0xc6e2b0)
// Original: glf::App::HasFrameBufferObject
// ----------------------------------------------------------------------------
bool glf::App::HasFrameBufferObject(glf::App::Self *self, int a2)
{
  return a2 == 0;
}

// ----------------------------------------------------------------------------
// Function: glf::App::Prepare  (binary VA: 0xc6e2c0)
// Original: glf::App::Prepare
// ----------------------------------------------------------------------------
bool glf::App::Prepare(glf::App::Self *self, int a2)
{
  return a2 == 0;
}

// ----------------------------------------------------------------------------
// Function: glf::App::Present  (binary VA: 0xc6e2d0)
// Original: glf::App::Present
// ----------------------------------------------------------------------------
int glf::App::Present(glf::App::Self *self, int a2)
{
  return (*(int (**)(uint32_t, int))(**((uint32_t **)self + 195) + 12))(*((uint32_t *)self + 195), a2);
}

// ----------------------------------------------------------------------------
// Function: glf::App::GetPlatformInfos  (binary VA: 0xc6e300)
// Original: glf::App::GetPlatformInfos
// ----------------------------------------------------------------------------
char * glf::App::GetPlatformInfos(glf::App::Self *self)
{
  return (char *)self + 52;
}

// ----------------------------------------------------------------------------
// Function: glf::App::GetAppSettings  (binary VA: 0xc6e310)
// Original: glf::App::GetAppSettings
// ----------------------------------------------------------------------------
char * glf::App::GetAppSettings(glf::App::Self *self)
{
  return (char *)self + 28;
}

// ----------------------------------------------------------------------------
// Function: glf::App::GetCreationSettings  (binary VA: 0xc6e320)
// Original: glf::App::GetCreationSettings
// ----------------------------------------------------------------------------
char * glf::App::GetCreationSettings(glf::App::Self *self)
{
  return (char *)self + 108;
}

// ----------------------------------------------------------------------------
// Function: glf::App::HasContext  (binary VA: 0xc6e330)
// Original: glf::App::HasContext
// ----------------------------------------------------------------------------
int glf::App::HasContext(glf::App::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_c6e330)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: glf::App::ReserveContext  (binary VA: 0xc6e3a0)
// Original: glf::App::ReserveContext
// ----------------------------------------------------------------------------
int glf::App::ReserveContext(glf::App::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_c6e3a0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: glf::App::ReleaseContext  (binary VA: 0xc6e4b0)
// Original: glf::App::ReleaseContext
// ----------------------------------------------------------------------------
int glf::App::ReleaseContext(glf::App::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_c6e4b0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: glf::App::IsUsingMultithreadedDriver  (binary VA: 0xc6e630)
// Original: glf::App::IsUsingMultithreadedDriver
// ----------------------------------------------------------------------------
int glf::App::IsUsingMultithreadedDriver()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glf::App::SetUsingMultithreadedDriver  (binary VA: 0xc6e640)
// Original: glf::App::SetUsingMultithreadedDriver
// ----------------------------------------------------------------------------
bool glf::App::SetUsingMultithreadedDriver(glf::App::Self *self, bool a2)
{
  return !a2;
}

// ----------------------------------------------------------------------------
// Function: glf::App::GetInstance  (binary VA: 0xc6e650)
// Original: glf::App::GetInstance
// ----------------------------------------------------------------------------
int glf::App::GetInstance()
{
  return glf::App::mInstance;
}

// ----------------------------------------------------------------------------
// Function: glf::App::GetEventMgr  (binary VA: 0xc6e840)
// Original: glf::App::GetEventMgr
// ----------------------------------------------------------------------------
int glf::App::GetEventMgr(glf::App::Self *self)
{
  return *((uint32_t *)self + 2);
}

// ----------------------------------------------------------------------------
// Function: glf::App::GetInputMgr  (binary VA: 0xc6ecc0)
// Original: glf::App::GetInputMgr
// ----------------------------------------------------------------------------
int glf::App::GetInputMgr(glf::App::Self *self)
{
  return *((uint32_t *)self + 3);
}

// ----------------------------------------------------------------------------
// Function: glf::App::GetFs  (binary VA: 0xc6ef00)
// Original: glf::App::GetFs
// ----------------------------------------------------------------------------
int glf::App::GetFs(glf::App::Self *self)
{
  return *((uint32_t *)self + 4);
}

// ----------------------------------------------------------------------------
// Function: glf::App::GetOrientation  (binary VA: 0xc6f040)
// Original: glf::App::GetOrientation
// ----------------------------------------------------------------------------
int glf::App::GetOrientation(glf::App::Self *self)
{
  return *((uint32_t *)self + 5);
}

// ----------------------------------------------------------------------------
// Function: glf::App::IsOrientationSupported  (binary VA: 0xc6f050)
// Original: glf::App::IsOrientationSupported
// ----------------------------------------------------------------------------
bool glf::App::IsOrientationSupported(int a1, int a2)
{
  return (a2 & *(uint32_t *)(a1 + 24)) != 0;
}

// ----------------------------------------------------------------------------
// Function: glf::App::SetOrientation  (binary VA: 0xc6f060)
// Original: glf::App::SetOrientation
// ----------------------------------------------------------------------------
int glf::App::SetOrientation(int a1, int a2)
{
  bool IsOrientationSupported;
  int v3;

  IsOrientationSupported = glf::App::IsOrientationSupported(a1, a2);
  v3 = 0;
  if ( IsOrientationSupported )
  {
    *(uint32_t *)(a1 + 20) = a2;
    return 1;
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: glf::App::SetSupportedOrientations  (binary VA: 0xc6f0b0)
// Original: glf::App::SetSupportedOrientations
// ----------------------------------------------------------------------------
glf::App::Self * glf::App::SetSupportedOrientations(glf::App::Self *self, int a2)
{
  *((uint32_t *)self + 6) = a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: glf::App::IsScreenAutoRotating  (binary VA: 0xc6f0c0)
// Original: glf::App::IsScreenAutoRotating
// ----------------------------------------------------------------------------
int glf::App::IsScreenAutoRotating(glf::App::Self *self)
{
  return (*(int (**)(uint32_t))(**((uint32_t **)self + 195) + 20))(*((uint32_t *)self + 195));
}

// ----------------------------------------------------------------------------
// Function: glf::App::GetDeviceName  (binary VA: 0xc6f0e0)
// Original: glf::App::GetDeviceName
// ----------------------------------------------------------------------------
int glf::App::GetDeviceName(glf::App::Self *self)
{
  return (*(int (**)(uint32_t))(**((uint32_t **)self + 195) + 8))(*((uint32_t *)self + 195));
}

// ----------------------------------------------------------------------------
// Function: glf::App::GetWindowSize  (binary VA: 0xc6f100)
// Original: glf::App::GetWindowSize
// ----------------------------------------------------------------------------
int * glf::App::GetWindowSize(glf::App::Self *self, int *a2, int *a3)
{
  int v3;
  int v4;

  v3 = *((uint32_t *)self + 195);
  *a2 = *(uint32_t *)(*(uint32_t *)(v3 + 4) + 44);
  v4 = *(uint32_t *)(*(uint32_t *)(v3 + 4) + 48);
  *a3 = v4;
  return a3;
}

// ----------------------------------------------------------------------------
// Function: glf::App::ConvertPosDeviceToScreen  (binary VA: 0xc6f130)
// Original: glf::App::ConvertPosDeviceToScreen
// ----------------------------------------------------------------------------
uint16_t * glf::App::ConvertPosDeviceToScreen(uint16_t *a1, glf::App::Self *a2, float *a3, char a4)
{
  float v4; // xmm0_4
  float v5; // xmm1_4
  float v6; // xmm0_4
  int16_t v8;
  int Orientation;
  int16_t v10;
  int v11[4];
  int v12[4];

  Orientation = glf::App::GetOrientation(a2);
  v4 = *((float *)glf::App::GetAppSettings(a2) + 3);
  v5 = a3[1] * v4;
  v6 = v4 * *a3;
  a1[1] = (int)v5;
  *a1 = (int)v6;
  v10 = (int)v5;
  v8 = (int)v6;
  if ( a4 != 0 )
  {
    glf::App::GetWindowSize(a2, v11, v12);
    switch ( Orientation )
    {
      case 4:
        *a1 = (int)v5;
        a1[1] = LOWORD(v11[0]) - v8;
        break;
      case 8:
        *a1 = LOWORD(v12[0]) - v10;
        a1[1] = (int)v6;
        break;
      case 2:
        *a1 = LOWORD(v11[0]) - v8;
        a1[1] = LOWORD(v12[0]) - v10;
        break;
      default:
        break;
    }
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glf::App::ConvertPosScreenToDevice  (binary VA: 0xc6f260)
// Original: glf::App::ConvertPosScreenToDevice
// ----------------------------------------------------------------------------
float * glf::App::ConvertPosScreenToDevice(float *a1, glf::App::Self *a2, int16_t *a3, char a4)
{
  float v4; // xmm0_4
  float v5; // xmm2_4
  float v6; // xmm1_4
  float v7; // xmm1_4
  int v9;
  int v10;
  int Orientation;
  int v12;
  int v13[4];

  Orientation = glf::App::GetOrientation(a2);
  v4 = 1.0 / *((float *)glf::App::GetAppSettings(a2) + 3);
  v5 = (float)(int16_t)(int)(float)((float)a3[1] * v4);
  v6 = (float)*a3 * v4;
  a1[1] = v5;
  v7 = (float)(int16_t)(int)v6;
  *a1 = v7;
  if ( a4 != 0 )
  {
    glf::App::GetWindowSize(a2, &v12, v13);
    v9 = (int)(float)((float)v12 * v4);
    v10 = (int)(float)((float)v13[0] * v4);
    switch ( Orientation )
    {
      case 4:
        a1[1] = v7;
        *a1 = (float)v9 - v5;
        break;
      case 8:
        *a1 = v5;
        a1[1] = (float)v10 - v7;
        break;
      case 2:
        *a1 = (float)v9 - v7;
        a1[1] = (float)v10 - v5;
        break;
      default:
        break;
    }
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glf::App::ConvertPosScreenToNormalizedDevice  (binary VA: 0xc6f3e0)
// Original: glf::App::ConvertPosScreenToNormalizedDevice
// ----------------------------------------------------------------------------
float * glf::App::ConvertPosScreenToNormalizedDevice(float *a1, glf::App::Self *a2, int16_t *a3, char a4)
{
  float v4; // xmm1_4
  float v6;
  int v7;
  int v8;

  glf::App::ConvertPosScreenToDevice(a1, a2, a3, a4);
  v6 = 1.0 / *((float *)glf::App::GetAppSettings(a2) + 3);
  glf::App::GetWindowSize(a2, &v7, &v8);
  v4 = (float)(int)(float)((float)v8 * v6);
  *a1 = *a1 / (float)(int)(float)((float)v7 * v6);
  a1[1] = a1[1] / v4;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glf::App::ConvertPosNormalizedDeviceToScreen  (binary VA: 0xc6f4c0)
// Original: glf::App::ConvertPosNormalizedDeviceToScreen
// ----------------------------------------------------------------------------
uint16_t * glf::App::ConvertPosNormalizedDeviceToScreen(uint16_t *a1, glf::App::Self *a2, float *a3, char a4)
{
  alignas(16) int v5;
  int v6;
  alignas(8) float v7[5];

  glf::App::GetWindowSize(a2, &v5, &v6);
  v7[0] = (float)v5 * *a3;
  v7[1] = (float)v6 * a3[1];
  glf::App::ConvertPosDeviceToScreen(a1, a2, v7, a4);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glf::App::GetScreenSize  (binary VA: 0xc6f570)
// Original: glf::App::GetScreenSize
// ----------------------------------------------------------------------------
int * glf::App::GetScreenSize(glf::App::Self *self, int *a2, int *a3, int a4)
{
  int *result;

  result = glf::App::GetWindowSize(self, a2, a3);
  if ( a4 == 0 )
  {
    result = (int *)glf::App::GetOrientation(self);
    if ( result == (int *)byte_8 || result == (int *)&loc_4 )
    {
      result = (int *)*a2;
      *a2 = *a3;
      *a3 = (int)(uintptr_t)(result);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glf::App::ConvertPosScreenToNormalizedScreen  (binary VA: 0xc6f600)
// Original: glf::App::ConvertPosScreenToNormalizedScreen
// ----------------------------------------------------------------------------
float * glf::App::ConvertPosScreenToNormalizedScreen(float *a1, glf::App::Self *a2, int16_t *a3)
{
  float v4; // xmm1_4
  int v5[3];
  int v6;

  glf::App::GetScreenSize(a2, &v6, v5, 0);
  if ( v6 != 0 && v5[0] != 0 )
  {
    v4 = (float)*a3 / (float)v6;
    a1[1] = (float)a3[1] / (float)v5[0];
    *a1 = v4;
  }
  else
  {
    *a1 = 0.0;
    a1[1] = 0.0;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glf::App::ConvertPosNormalizedScreenToScreen  (binary VA: 0xc6f6b0)
// Original: glf::App::ConvertPosNormalizedScreenToScreen
// ----------------------------------------------------------------------------
uint16_t * glf::App::ConvertPosNormalizedScreenToScreen(uint16_t *a1, glf::App::Self *a2, float *a3)
{
  float v3; // xmm0_4
  int v5;
  int v6;

  glf::App::GetScreenSize(a2, &v5, &v6, 0);
  v3 = (float)v5 * *a3;
  a1[1] = (int)(float)((float)v6 * a3[1]);
  *a1 = (int)v3;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glf::App::SetRemoteController  (binary VA: 0xc6f730)
// Original: glf::App::SetRemoteController
// ----------------------------------------------------------------------------
glf::remote::Controller::Self * glf::App::SetRemoteController(glf::App::Self *self, glf::remote::Controller::Self *a2)
{
  int v2;

  v2 = *((uint32_t *)self + 193);
  if ( v2 != 0 )
    (*(void (**)(uint32_t))(*(uint32_t *)v2 + 4))(*((uint32_t *)self + 193));
  *((uint32_t *)self + 193) = (uint32_t)(uintptr_t)(a2);
  return a2;
}

// ----------------------------------------------------------------------------
// Function: glf::App::ConnectDisplay  (binary VA: 0xc6f760)
// Original: glf::App::ConnectDisplay
// ----------------------------------------------------------------------------
int glf::App::ConnectDisplay()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glf::App::DisconnectDisplay  (binary VA: 0xc6f770)
// Original: glf::App::DisconnectDisplay
// ----------------------------------------------------------------------------
int glf::App::DisconnectDisplay()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glf::App::GetDisplayStatus  (binary VA: 0xc6f780)
// Original: glf::App::GetDisplayStatus
// ----------------------------------------------------------------------------
int glf::App::GetDisplayStatus(glf::App::Self *self, int a2)
{
  return a2 == 0 ? 2 : 0;
}

// ----------------------------------------------------------------------------
// Function: glf::App::StartRemoteController  (binary VA: 0xc6f790)
// Original: glf::App::StartRemoteController
// ----------------------------------------------------------------------------
int glf::App::StartRemoteController(int a1, int a2, int a3)
{
  return (*(int (**)(uint32_t, int, int))(**(uint32_t **)(a1 + 780) + 16))(*(uint32_t *)(a1 + 780), a2, a3);
}

// ----------------------------------------------------------------------------
// Function: glf::App::Construct  (binary VA: 0xc6f7e0)
// Original: glf::App::App
// ----------------------------------------------------------------------------
int glf::App::Construct(glf::App::Self *a1)
{
  int Globals;
  uint32_t *v2;
  void *v3;
  union { glf::Self *v5; glf::Self *v6; glf::Self *v7; glf::Self *v8; };
  char *s;
  glf::Self *v10;
  int v11;
  uint32_t v12[8];

  *((uint8_t *)a1 + 4) = 1;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_206D3E8);
  *((uint32_t *)a1 + 2) = glf::GetGlobals(v5) + 424;
  *((uint32_t *)a1 + 3) = glf::GetGlobals(v6) + 384;
  Globals = glf::GetGlobals(v7);
  *((uint32_t *)a1 + 5) = 0;
  *((uint32_t *)a1 + 4) = Globals + 64;
  *((uint32_t *)a1 + 6) = 15;
  *((uint32_t *)a1 + 25) = 0;
  glf::SpinLock::Construct((glf::App::Self *)((char *)a1 + 104));
  *((uint32_t *)a1 + 27) = 305419896;
  *((uint32_t *)a1 + 28) = 305419896;
  *((uint32_t *)a1 + 29) = 305419896;
  *((uint32_t *)a1 + 30) = 305419896;
  *((uint8_t *)a1 + 124) = 0;
  *((uint8_t *)a1 + 125) = 0;
  *((uint8_t *)a1 + 126) = 0;
  *((uint8_t *)a1 + 127) = 0;
  *((uint8_t *)a1 + 128) = 0;
  *((uint8_t *)a1 + 129) = 0;
  *((uint8_t *)a1 + 130) = 0;
  *((uint8_t *)a1 + 131) = 1;
  *((uint32_t *)a1 + 33) = 1;
  *((uint8_t *)a1 + 136) = 1;
  *((uint8_t *)a1 + 137) = 0;
  *((uint8_t *)a1 + 138) = 1;
  *((uint32_t *)a1 + 35) = 0;
  *((uint32_t *)a1 + 36) = 1065353216;
  *((uint32_t *)a1 + 37) = 16;
  *((uint8_t *)a1 + 152) = 16;
  *((uint8_t *)a1 + 153) = 16;
  *((uint32_t *)a1 + 39) = 0;
  *((uint32_t *)a1 + 40) = 0;
  *((uint8_t *)a1 + 164) = 0;
  *((uint8_t *)a1 + 165) = 0;
  *((uint32_t *)a1 + 42) = 0;
  *((uint8_t *)a1 + 172) = 1;
  *((uint32_t *)a1 + 44) = 0;
  *((uint32_t *)a1 + 45) = 12;
  *((uint8_t *)a1 + 184) = 1;
  glf::Strcpy((glf::App::Self *)((char *)a1 + 185), "appname", s);
  *((uint32_t *)a1 + 193) = 0;
  *((uint32_t *)a1 + 194) = 0;
  v2 = (uint32_t *)(sub_4EBD10(0x84u, 1));
  *v2 = ((uint32_t)(uintptr_t)&off_206D4A8);
  v2[1] = (uint32_t)(uintptr_t)(a1);
  glf::AppEventReceiver::Construct((glf::AppEventReceiver::Self *)(v2 + 2), a1);
  v2[13] = 0;
  v2[30] = -1;
  *v2 = ((uint32_t)(uintptr_t)&off_206D4C8);
  v2[31] = 0;
  v2[32] = 0;
  glf::gAppImpl = (uintptr_t)(uintptr_t)(v2);
  v10 = (glf::Self *)glf::PropertyMap::sThis;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v12), "hw.platform", (int)(uintptr_t)(&v11));
  glf::PropertyMap::SetProperty((glf::PropertyMap::Self *)v10, (const char **)v12, const_cast<char *>("android"), 0);
  v3 = (void *)(v12[0] - 12);
  if ( (uint32_t *)(v12[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v12[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
  *((uint8_t *)v2 + 56) = 0;
  *((uint32_t *)a1 + 195) = (uint32_t)(uintptr_t)(v2);
  *(uint32_t *)(glf::GetGlobals(v8) + 572) = (uint32_t)(uintptr_t)(a1);
  glf::App::mInstance = (uintptr_t)(uintptr_t)(a1);
  glf::EventManager::AddEventReceiver(*((glf::EventManager::Self **)a1 + 2), a1, 200);
  return ((glf::EventManager::AddEventReceiver(*((glf::EventManager::Self **)a1 + 2), *((glf::EventReceiver::Self **)a1 + 3), 200)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: glf::App::Init  (binary VA: 0xc6fa90)
// Original: glf::App::Init
// ----------------------------------------------------------------------------
int glf::App::Init(glf::App::Self *a1, uint32_t *a2)
{
  struct PropertyResult {
    int status;
    int field1;
    int type;
    int intVal;
    int intValHi;
    uint32_t strVal;
  };
  static_assert(sizeof(PropertyResult) == 24, "PropertyMap::GetPropertyEx sret layout");

  struct LibstdcxxStringStream {
    int istream_vptr;
    int gcount;
    int (**ostream_vptr)(int);
    int (**streambuf_vptr)(int);
    int sb_in_beg;
    int sb_in_cur;
    uint8_t *sb_in_end;
    uint8_t *sb_out_beg;
    uint8_t *sb_out_cur;
    int sb_out_end;
    char sb_locale[4];
    int sb_mode;
    volatile int32_t *sb_str;
    uint32_t ios_base_data[28];
    int ios_tie;
    char ios_fill;
    char ios_fill_init;
    char ios_pad[2];
    int ios_rdbuf;
    int ios_ctype;
    int ios_num_put;
    int ios_num_get;
  };
  static_assert(sizeof(LibstdcxxStringStream) == 188, "libstdc++ stringstream layout");

  int v2;
  int v3;
  int v4;
  const char *v5;
  size_t v6;
  void *v7;
  int v8;
  void *v9;
  void *v10;
  uint32_t *v11;
  void *v12;
  void *v13;
  void *v14;
  uint32_t *v15;
  void *v16;
  void *v17;
  void *v18;
  uint32_t *v19;
  void *v20;
  void *v21;
  void *v22;
  uint8_t *v23;
  volatile int32_t *v24;
  size_t *v25;
  void *v26;
  int v27;
  void *v28;
  char *v29;
  volatile int32_t *v30;
  void *v31;
  void *v32;
  int v33;
  void *v34;
  char *v35;
  volatile int32_t *v36;
  void *v37;
  void *v38;
  void *v39;
  int i;
  void *v41;
  uint8_t *v42;
  void *v43;
  size_t v44;
  uint32_t *v45;
  uint32_t *v46;
  int v47;
  void *v48;
  void *v49;
  size_t *v51;
  volatile int32_t *v52;
  int v53;
  const void *v54;
  char *v55;
  int v56;
  int v57;
  int v58;
  int v59;
  void *v60;
  char *v61;
  unsigned int v62;
  char *srcc;
  void *srcd;
  uint8_t *src;
  size_t *srce;
  void *srcf;
  uint8_t *srca;
  void *srcg;
  glf::Macro::Self *srch;
  size_t *srci;
  void *srcb;
  glf::Macro::Self *v86;
  int v87;
  int EventMgr;
  int v89;
  int v90;
  int v91;
  int v92;
  size_t v93;
  size_t v94;
  glf::App::Self *v95;
  size_t nf;
  size_t n;
  uint8_t *na;
  size_t ng;
  size_t nb;
  size_t nc;
  size_t nd;
  uint8_t *ne;
  uint32_t *dest;
  char *desta;
  glf::PropertyMap::Self *v106;
  glf::PropertyMap::Self *v107;
  unsigned int v108;
  glf::PropertyMap::Self *v109;
  size_t v110;
  size_t v111;
  signed int v112;
  uint8_t *v113;
  int v114;
  uint8_t allocTmp;
  uint32_t argvStr;
  uint32_t launchCountKey;
  uint32_t buildUuid;
  uint32_t buildUuidKey;
  uint32_t buildUuidDef;
  uint32_t buildLastUuid;
  uint32_t buildLastUuidKey;
  uint32_t buildLastUuidDef;
  uint32_t wifiMac;
  uint32_t wifiMacKey;
  uint32_t wifiMacDef;
  glf::Self *hashInputStr;
  uint32_t argvKey;
  uint32_t launchUidKey;
  uint32_t lastLaunchUidKey;
  uint32_t substrTmp;
  uint32_t tmpStr1;
  volatile int32_t *tmpStr2;
  volatile int32_t *tmpStr3;
  uint32_t tmpStr4;
  char uidHexBuf[64];
  uint32_t currentOptStr;
  PropertyResult propRes;
  LibstdcxxStringStream ss;
  uint32_t argStr;

  v95 = a1;
  dest = a2;
  v2 = *((uint32_t *)a1 + 195);
  *((uint32_t *)a1 + 10) = a2[9];
  *((uint32_t *)v95 + 13) = dest[10];
  *((uint8_t *)dest + 57) = 0;
  *(uint8_t *)(*(uint32_t *)(v2 + 4) + 5) = 1;
  *(uint32_t *)(*(uint32_t *)(v2 + 4) + 40) = 1065353216;
  *(uint32_t *)(*(uint32_t *)(v2 + 4) + 96) = 1;
  *(uint32_t *)(v2 + 120) = glf::Thread::AddStartExitHandlers(
                            (void (*)(void *))glf::AndroidOnStartThread,
                            (void (*)(void *))glf::AndroidOnExitThread,
                            nullptr);
  v3 = dest[18];
  if ( v3 == 0 )
    v3 = 12;
  dest[18] = v3;
  v4 = 0;
  v106 = (glf::PropertyMap::Self *)glf::PropertyMap::sThis;
  argvStr = (uint32_t)(uintptr_t)(&dword_213B814); // G4_PTR32
  while ( v4 < (int32_t)(*(uint32_t *)(glf::GetGlobals() + 576)) )
  {
    v5 = *(const char **)(*(uint32_t *)(glf::GetGlobals() + 580) + 4 * v4++);
    srcc = (char *)v5;
    v6 = strlen(v5);
    g4_std::string::append((int)(uintptr_t)(&argvStr), srcc, v6);
    g4_std::string::append((int)(uintptr_t)(&argvStr), ";", 1u);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&argvKey), "session.argv", (int)(uintptr_t)(&allocTmp));
  glf::PropertyMap::SetProperty(v106, (const char **)&argvKey, (int)(uintptr_t)(&argvStr), 5);
  v7 = (void *)(argvKey - 12);
  if ( (uint32_t *)(argvKey - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(argvKey - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v7);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&launchCountKey), "session.launchCount", (int)(uintptr_t)(&allocTmp));
  glf::PropertyMap::GetPropertyEx((uint32_t *)&propRes, (int)(uintptr_t)v106, (void **)&launchCountKey, 1);
  v8 = 0;
  if ( propRes.status == 0 )
    v8 = propRes.intVal;
  v110 = (size_t)v8;
  v9 = (void *)(propRes.strVal - 12);
  if ( (uint32_t *)(propRes.strVal - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(propRes.strVal - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v9);
  }
  v10 = (void *)(launchCountKey - 12);
  if ( (uint32_t *)(launchCountKey - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(launchCountKey - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v10);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&buildUuidDef), (char *)&unk_1B15112, (int)(uintptr_t)(&allocTmp));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&buildUuidKey), "build.uuid", (int)(uintptr_t)(&allocTmp));
  glf::PropertyMap::GetPropertyEx((uint32_t *)&propRes, (int)(uintptr_t)v106, (void **)&buildUuidKey, 5);
  v11 = &propRes.strVal;
  if ( propRes.status != 0 )
    v11 = &buildUuidDef;
  g4_std::string::construct_copy(&buildUuid, v11);
  v12 = (void *)(propRes.strVal - 12);
  if ( (uint32_t *)(propRes.strVal - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(propRes.strVal - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v12);
  }
  v13 = (void *)(buildUuidKey - 12);
  if ( (uint32_t *)(buildUuidKey - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(buildUuidKey - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v13);
  }
  v14 = (void *)(buildUuidDef - 12);
  if ( (uint32_t *)(buildUuidDef - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(buildUuidDef - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v14);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&buildLastUuidDef), (char *)&unk_1B15112, (int)(uintptr_t)(&allocTmp));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&buildLastUuidKey), "build.lastUuid", (int)(uintptr_t)(&allocTmp));
  glf::PropertyMap::GetPropertyEx((uint32_t *)&propRes, (int)(uintptr_t)v106, (void **)&buildLastUuidKey, 5);
  v15 = &propRes.strVal;
  if ( propRes.status != 0 )
    v15 = &buildLastUuidDef;
  g4_std::string::construct_copy(&buildLastUuid, v15);
  v16 = (void *)(propRes.strVal - 12);
  if ( (uint32_t *)(propRes.strVal - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(propRes.strVal - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v16);
  }
  v17 = (void *)(buildLastUuidKey - 12);
  if ( (uint32_t *)(buildLastUuidKey - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(buildLastUuidKey - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v17);
  }
  v18 = (void *)(buildLastUuidDef - 12);
  if ( (uint32_t *)(buildLastUuidDef - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(buildLastUuidDef - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v18);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&wifiMacDef), "00:00:00:00:00:00", (int)(uintptr_t)(&allocTmp));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&wifiMacKey), "device.wifiMacAddress", (int)(uintptr_t)(&allocTmp));
  glf::PropertyMap::GetPropertyEx((uint32_t *)&propRes, (int)(uintptr_t)v106, (void **)&wifiMacKey, 5);
  v19 = &propRes.strVal;
  if ( propRes.status != 0 )
    v19 = &wifiMacDef;
  g4_std::string::construct_copy(&wifiMac, v19);
  v20 = (void *)(propRes.strVal - 12);
  if ( (uint32_t *)(propRes.strVal - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(propRes.strVal - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v20);
  }
  v21 = (void *)(wifiMacKey - 12);
  if ( (uint32_t *)(wifiMacKey - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(wifiMacKey - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v21);
  }
  v22 = (void *)(wifiMacDef - 12);
  if ( (uint32_t *)(wifiMacDef - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(wifiMacDef - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v22);
  }
  sub_1900810(ss.ios_base_data);
  ss.ios_tie = 0;
  ss.ios_fill = 0;
  ss.ios_fill_init = 0;
  ss.ios_rdbuf = 0;
  ss.ios_ctype = 0;
  ss.ios_num_put = 0;
  ss.ios_base_data[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  ss.ios_num_get = 0;
  ss.istream_vptr = (int)(uintptr_t)(&off_20AAF2C);
  *(int *)((char *)&ss.istream_vptr + (uint32_t)*(&off_20AAF2C - 3)) = (int)(uintptr_t)(&off_20AAF40);
  ss.gcount = 0;
  sub_19119D0((char *)&ss.istream_vptr + *(uint32_t *)(ss.istream_vptr - 12), 0);
  ss.ostream_vptr = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(int (***)(int))((char *)&ss.ostream_vptr + (uint32_t)*(&off_20AAEEC - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF00);
  sub_19119D0((char *)&ss.ostream_vptr + (uint32_t)(uintptr_t)(*(ss.ostream_vptr - 3)), 0);
  ss.istream_vptr = (int)(uintptr_t)(&off_20AAF6C);
  *(int *)((char *)&ss.istream_vptr + (uint32_t)*(&off_20AAF6C - 3)) = (int)(uintptr_t)(&off_20AAF94);
  ss.sb_in_beg = 0;
  ss.istream_vptr = (int)(uintptr_t)(&off_20AAFEC);
  ss.sb_in_cur = 0;
  ss.sb_in_end = nullptr;
  ss.ios_base_data[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  ss.sb_out_beg = nullptr;
  ss.sb_out_cur = nullptr;
  ss.ostream_vptr = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  ss.sb_out_end = 0;
  ss.streambuf_vptr = (int (**)(int))(uintptr_t)(&off_20AB2C8);
  sub_1903A70(ss.sb_locale);
  ss.sb_mode = 24;
  ss.sb_str = (volatile int32_t *)&dword_213B814;
  ss.streambuf_vptr = (int (**)(int))(uintptr_t)(&off_20AADA8);
  sub_19119D0(ss.ios_base_data, &ss.streambuf_vptr);
  nf = (size_t)(uintptr_t)(g4_std_compat::ostream_write(&ss.ostream_vptr, buildUuid, *(uint32_t *)(buildUuid - 12)));
  srcd = (void *)g4_std_compat::ostream_write(nf, wifiMac, *(uint32_t *)(wifiMac - 12));
  g4_std_compat::ostream_write(srcd, ":", 1);
  g4_std::ostream::op_shl_int(srcd, v110);
  v23 = (uint8_t *)(&dword_213B814);
  hashInputStr = (glf::Self *)&dword_213B814;
  if ( ss.sb_out_cur == nullptr )
  {
    g4_std::string::assign_str(&hashInputStr, &ss.sb_str);
    goto LABEL_44;
  }
  if ( ss.sb_out_cur <= ss.sb_in_end )
  {
    na = ss.sb_out_beg;
    if ( ss.sb_in_end == ss.sb_out_beg )
    {
LABEL_43:
      tmpStr1 = (uint32_t)(uintptr_t)(v23);
      g4_std::string::assign_str(&hashInputStr, &tmpStr1);
      v26 = (void *)(tmpStr1 - 12);
      if ( (uint32_t *)(tmpStr1 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(tmpStr1 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v26);
      }
      goto LABEL_44;
    }
    if ( ss.sb_out_beg != nullptr )
    {
      v94 = ss.sb_in_end - ss.sb_out_beg;
      v25 = (size_t *)sub_1938930(ss.sb_in_end - ss.sb_out_beg, 0);
      v23 = (uint8_t *)(v25 + 3);
      if ( v94 == 1 )
      {
        *((uint8_t *)v25 + 12) = *na;
LABEL_41:
        if ( v25 != (size_t *)(uintptr_t)(dword_213B808) )
        {
          v25[2] = 0;
          *v25 = v94;
          v23[v94] = 0;
        }
        goto LABEL_43;
      }
    }
    else
    {
      if ( ss.sb_in_end != nullptr )
        goto LABEL_101;
      v25 = (size_t *)sub_1938930(0, 0);
      v23 = (uint8_t *)(v25 + 3);
      v94 = 0;
    }
    srce = v25;
    v87 = (int)(uintptr_t)(v23);
    memcpy(v23, na, v94);
    v23 = (uint8_t *)v87;
    v25 = srce;
    goto LABEL_41;
  }
  if ( ss.sb_out_cur != ss.sb_out_beg )
  {
    if ( ss.sb_out_beg == nullptr )
      goto LABEL_101;
    src = ss.sb_out_beg;
    n = ss.sb_out_cur - ss.sb_out_beg;
    v93 = sub_1938930(ss.sb_out_cur - ss.sb_out_beg, 0);
    v23 = (uint8_t *)(v93 + 12);
    if ( n == 1 )
    {
      *(uint8_t *)(v93 + 12) = *src;
    }
    else
    {
      memcpy(v23, src, n);
      v23 = (uint8_t *)(v93 + 12);
    }
    if ( (uint32_t *)v93 != dword_213B808 )
    {
      *(uint32_t *)(v93 + 8) = 0;
      *(uint32_t *)v93 = n;
      *(uint8_t *)(v93 + n + 12) = 0;
    }
  }
  tmpStr2 = (volatile int32_t *)v23;
  g4_std::string::assign_str(&hashInputStr, &tmpStr2);
  v24 = tmpStr2 - 3;
  if ( tmpStr2 - 3 != (volatile int32_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add(tmpStr2 - 1, 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)v24);
  }
LABEL_44:
  v27 = glf::hashstring(hashInputStr);
  sprintf(uidHexBuf, "%08x", v27);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&launchUidKey), "session.launchUid", (int)(uintptr_t)(&allocTmp));
  glf::PropertyMap::SetProperty(v106, (const char **)&launchUidKey, uidHexBuf, 14);
  v28 = (void *)(launchUidKey - 12);
  if ( (uint32_t *)(launchUidKey - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(launchUidKey - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v28);
  }
  v29 = (char *)hashInputStr - 12;
  if ( (uint32_t *)hashInputStr - 3 != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)hashInputStr - 1, 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v29);
  }
  ss.istream_vptr = (int)(uintptr_t)(&off_20AAFEC);
  ss.ios_base_data[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  ss.ostream_vptr = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  ss.streambuf_vptr = (int (**)(int))(uintptr_t)(&off_20AADA8);
  v30 = ss.sb_str - 3;
  if ( ss.sb_str - 3 != (volatile int32_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add(ss.sb_str - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy((void *)v30);
  ss.streambuf_vptr = (int (**)(int))(uintptr_t)(&off_20AB2C8);
  sub_1902180(ss.sb_locale);
  ss.istream_vptr = (int)(uintptr_t)(&off_20AAF6C);
  *(int *)((char *)&ss.istream_vptr + (uint32_t)*(&off_20AAF6C - 3)) = (int)(uintptr_t)(&off_20AAF94);
  ss.ostream_vptr = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(int (***)(int))((char *)&ss.ostream_vptr + (uint32_t)*(&off_20AAEEC - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF00);
  ss.istream_vptr = (int)(uintptr_t)(&off_20AAF2C);
  *(int *)((char *)&ss.istream_vptr + (uint32_t)*(&off_20AAF2C - 3)) = (int)(uintptr_t)(&off_20AAF40);
  ss.gcount = 0;
  ss.ios_base_data[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  sub_1900B90(ss.ios_base_data);
  sub_1900810(ss.ios_base_data);
  ss.ios_base_data[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  ss.istream_vptr = (int)(uintptr_t)(&off_20AAF2C);
  ss.ios_tie = 0;
  ss.ios_fill = 0;
  ss.ios_fill_init = 0;
  ss.ios_rdbuf = 0;
  ss.ios_ctype = 0;
  ss.ios_num_put = 0;
  ss.ios_num_get = 0;
  *(int *)((char *)&ss.istream_vptr + (uint32_t)*(&off_20AAF2C - 3)) = (int)(uintptr_t)(&off_20AAF40);
  ss.gcount = 0;
  sub_19119D0((char *)&ss.istream_vptr + *(uint32_t *)(ss.istream_vptr - 12), 0);
  ss.ostream_vptr = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(int (***)(int))((char *)&ss.ostream_vptr + (uint32_t)*(&off_20AAEEC - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF00);
  sub_19119D0((char *)&ss.ostream_vptr + (uint32_t)(uintptr_t)(*(ss.ostream_vptr - 3)), 0);
  ss.istream_vptr = (int)(uintptr_t)(&off_20AAF6C);
  *(int *)((char *)&ss.istream_vptr + (uint32_t)*(&off_20AAF6C - 3)) = (int)(uintptr_t)(&off_20AAF94);
  ss.streambuf_vptr = (int (**)(int))(uintptr_t)(&off_20AB2C8);
  ss.istream_vptr = (int)(uintptr_t)(&off_20AAFEC);
  ss.sb_in_beg = 0;
  ss.sb_in_cur = 0;
  ss.ios_base_data[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  ss.sb_in_end = nullptr;
  ss.sb_out_beg = nullptr;
  ss.ostream_vptr = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  ss.sb_out_cur = nullptr;
  ss.sb_out_end = 0;
  sub_1903A70(ss.sb_locale);
  ss.sb_mode = 24;
  ss.sb_str = (volatile int32_t *)&dword_213B814;
  ss.streambuf_vptr = (int (**)(int))(uintptr_t)(&off_20AADA8);
  sub_19119D0(ss.ios_base_data, &ss.streambuf_vptr);
  ng = (size_t)(uintptr_t)(g4_std_compat::ostream_write(&ss.ostream_vptr, buildLastUuid, *(uint32_t *)(buildLastUuid - 12)));
  srcf = (void *)g4_std_compat::ostream_write(ng, wifiMac, *(uint32_t *)(wifiMac - 12));
  g4_std_compat::ostream_write(srcf, ":", 1);
  g4_std::ostream::op_shl_int(srcf, v110 - 1);
  v31 = &dword_213B814;
  hashInputStr = (glf::Self *)&dword_213B814;
  if ( ss.sb_out_cur == nullptr )
  {
    g4_std::string::assign_str(&hashInputStr, &ss.sb_str);
    goto LABEL_56;
  }
  if ( ss.sb_out_cur > ss.sb_in_end )
  {
    if ( ss.sb_out_cur == ss.sb_out_beg )
    {
LABEL_55:
      tmpStr4 = (uint32_t)(uintptr_t)(v31);
      g4_std::string::assign_str(&hashInputStr, &tmpStr4);
      v32 = (void *)(tmpStr4 - 12);
      if ( (uint32_t *)(tmpStr4 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(tmpStr4 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v32);
      }
      goto LABEL_56;
    }
    if ( ss.sb_out_beg != nullptr )
    {
      srca = ss.sb_out_beg;
      v111 = ss.sb_out_cur - ss.sb_out_beg;
      nb = sub_1938930(ss.sb_out_cur - ss.sb_out_beg, 0);
      v31 = (void *)(nb + 12);
      if ( v111 == 1 )
      {
        *(uint8_t *)(nb + 12) = *srca;
      }
      else
      {
        memcpy(v31, srca, v111);
        v31 = (void *)(nb + 12);
      }
      if ( (uint32_t *)nb != dword_213B808 )
      {
        *(uint32_t *)(nb + 8) = 0;
        *(uint32_t *)nb = v111;
        *(uint8_t *)(nb + v111 + 12) = 0;
      }
      goto LABEL_55;
    }
LABEL_101:
    sub_18FFFD0("basic_string::_S_construct null not valid");
  }
  v113 = ss.sb_out_beg;
  if ( ss.sb_in_end != ss.sb_out_beg )
  {
    if ( ss.sb_out_beg != nullptr )
    {
      nd = ss.sb_in_end - ss.sb_out_beg;
      v51 = (size_t *)sub_1938930(ss.sb_in_end - ss.sb_out_beg, 0);
      v31 = v51 + 3;
      if ( nd == 1 )
      {
        *((uint8_t *)v51 + 12) = *v113;
LABEL_92:
        if ( v51 != (size_t *)(uintptr_t)(dword_213B808) )
        {
          v51[2] = 0;
          *v51 = nd;
          *((uint8_t *)v31 + nd) = 0;
        }
        goto LABEL_94;
      }
    }
    else
    {
      if ( ss.sb_in_end != nullptr )
        goto LABEL_101;
      v51 = (size_t *)sub_1938930(0, 0);
      v31 = v51 + 3;
      nd = 0;
    }
    srci = v51;
    v89 = (int)(uintptr_t)(v31);
    memcpy(v31, v113, nd);
    v31 = (void *)v89;
    v51 = srci;
    goto LABEL_92;
  }
LABEL_94:
  tmpStr3 = (volatile int32_t *)v31;
  g4_std::string::assign_str(&hashInputStr, &tmpStr3);
  v52 = tmpStr3 - 3;
  if ( tmpStr3 - 3 != (volatile int32_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add(tmpStr3 - 1, 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)v52);
  }
LABEL_56:
  v33 = glf::hashstring(hashInputStr);
  sprintf(uidHexBuf, "%08x", v33);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&lastLaunchUidKey), "session.lastLaunchUid", (int)(uintptr_t)(&allocTmp));
  glf::PropertyMap::SetProperty(v106, (const char **)&lastLaunchUidKey, uidHexBuf, 15);
  v34 = (void *)(lastLaunchUidKey - 12);
  if ( (uint32_t *)(lastLaunchUidKey - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(lastLaunchUidKey - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v34);
  }
  v35 = (char *)hashInputStr - 12;
  if ( (uint32_t *)hashInputStr - 3 != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)hashInputStr - 1, 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v35);
  }
  ss.istream_vptr = (int)(uintptr_t)(&off_20AAFEC);
  ss.ios_base_data[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  ss.ostream_vptr = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  ss.streambuf_vptr = (int (**)(int))(uintptr_t)(&off_20AADA8);
  v36 = ss.sb_str - 3;
  if ( ss.sb_str - 3 != (volatile int32_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add(ss.sb_str - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy((void *)v36);
  ss.streambuf_vptr = (int (**)(int))(uintptr_t)(&off_20AB2C8);
  sub_1902180(ss.sb_locale);
  ss.istream_vptr = (int)(uintptr_t)(&off_20AAF6C);
  *(int *)((char *)&ss.istream_vptr + (uint32_t)*(&off_20AAF6C - 3)) = (int)(uintptr_t)(&off_20AAF94);
  ss.ostream_vptr = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(int (***)(int))((char *)&ss.ostream_vptr + (uint32_t)*(&off_20AAEEC - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF00);
  ss.istream_vptr = (int)(uintptr_t)(&off_20AAF2C);
  *(int *)((char *)&ss.istream_vptr + (uint32_t)*(&off_20AAF2C - 3)) = (int)(uintptr_t)(&off_20AAF40);
  ss.gcount = 0;
  ss.ios_base_data[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  sub_1900B90(ss.ios_base_data);
  v37 = (void *)(wifiMac - 12);
  if ( (uint32_t *)(wifiMac - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(wifiMac - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v37);
  }
  v38 = (void *)(buildLastUuid - 12);
  if ( (uint32_t *)(buildLastUuid - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(buildLastUuid - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v38);
  }
  v39 = (void *)(buildUuid - 12);
  if ( (uint32_t *)(buildUuid - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(buildUuid - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v39);
  }
  if ( dest[18] != 0 )
    glf::App::SetSupportedOrientations(v95, dest[18]);
  v107 = *(glf::PropertyMap::Self **)(glf::GetGlobals() + 580);
  v112 = *(uint32_t *)(glf::GetGlobals() + 576);
  currentOptStr = (uint32_t)(uintptr_t)(&dword_213B814); // G4_PTR32
  if ( v112 > 1 )
  {
    for ( i = 1; i != v112; ++i )
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&argStr), *((char **)v107 + i), (int)(uintptr_t)(&allocTmp));
      v42 = (uint8_t *)(uintptr_t)argStr;
      if ( *(uint32_t *)(argStr - 12) == 0 )
        goto LABEL_70;
      if ( *(int *)(argStr - 4) >= 0 )
      {
        sub_19397C0(&argStr);
        v42 = (uint8_t *)(uintptr_t)argStr;
      }
      if ( *v42 == 45 )
      {
        if ( *((uint32_t *)v42 - 3) == 0 )
          sub_1900210("basic_string::substr");
        sub_193A6F0(&substrTmp, &argStr, (char *)&dword_0 + 1, -1);
        g4_std::string::assign_str(&currentOptStr, &substrTmp);
        v43 = (void *)(substrTmp - 12);
        if ( (uint32_t *)(substrTmp - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(substrTmp - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v43);
        }
        if ( glf::Stricmp((glf::Self *)(uintptr_t)currentOptStr, "functionalTest") == 0 )
          glf::FunctionalTest::SetEnabled((glf::FunctionalTest::Self *)((char *)&dword_0 + 1));
      }
      else
      {
LABEL_70:
        if ( glf::Stricmp((glf::Self *)(uintptr_t)currentOptStr, "startHomeMacro") != 0 )
        {
          if ( glf::Stricmp((glf::Self *)(uintptr_t)currentOptStr, "startDataMacro") == 0 )
          {
            EventMgr = glf::GetEventMgr();
            srch = (glf::Macro::Self *)opNew(0x148u);
            glf::Macro::Construct(srch, EventMgr, (int)(uintptr_t)(&argStr), 1, 0);
            *(uint32_t *)(*((uint32_t *)v95 + 195) + 52) = (uint32_t)(uintptr_t)(srch);
          }
        }
        else
        {
          srcg = (void *)glf::GetEventMgr();
          v86 = (glf::Macro::Self *)opNew(0x148u);
          glf::Macro::Construct(v86, (int)(uintptr_t)(srcg), (int)(uintptr_t)(&argStr), 1, 4096);
          *(uint32_t *)(*((uint32_t *)v95 + 195) + 52) = (uint32_t)(uintptr_t)(v86);
        }
      }
      v41 = (void *)(argStr - 12);
      if ( (uint32_t *)(argStr - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(argStr - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v41);
      }
    }
  }
  if ( *(uint32_t *)(*((uint32_t *)v95 + 195) + 52) != 0 )
  {
    glf::Macro::StartPlaying(*(glf::Macro::Self **)(*((uint32_t *)v95 + 195) + 52));
    v44 = *((uint32_t *)v95 + 195);
    nc = v44;
    v45 = *(uint32_t **)(v44 + 52);
    v46 = (uint32_t *)v45[80];
    if ( v46 == (uint32_t *)v45[81] )
    {
      v53 = ((int32_t)((int)(uintptr_t)(v46) - v45[79])) >> 3;
      v114 = 8;
      v108 = v53;
      if ( v53 != 0 )
      {
        v62 = 2 * v53;
        if ( v108 > v62 || v62 > 0x1FFFFFFF )
          v114 = -8;
        else
          v114 = 16 * v108;
      }
      srcb = (void *)v45[80];
      desta = (char *)opNew(v114);
      v54 = srcb;
      v55 = &desta[8 * v108];
      if ( v55 != nullptr )
      {
        *(uint32_t *)v55 = (uint32_t)(uintptr_t)(glf::ImplAppBase::EndOfAutoStartMacro);
        *((uint32_t *)v55 + 1) = nc;
      }
      ne = (uint8_t *)v45[79];
      v56 = 0;
      v57 = ((uint8_t *)srcb - ne) >> 3;
      if ( v57 != 0 )
      {
        v91 = 8 * v57;
        memmove(desta, ne, 8 * v57);
        v56 = v91;
        v54 = srcb;
      }
      v109 = (glf::PropertyMap::Self *)&desta[v56 + 8];
      v58 = 0;
      v59 = ((int32_t)(v45[80] - (int)(uintptr_t)(v54))) >> 3;
      if ( v59 != 0 )
      {
        v92 = 8 * v59;
        memmove(v109, v54, 8 * v59);
        v58 = v92;
      }
      v60 = (void *)v45[79];
      v61 = (char *)v109 + v58;
      if ( v60 != nullptr )
      {
        v90 = (int)(uintptr_t)(v61);
        opDelete(v60);
        v61 = (char *)v90;
      }
      v45[80] = (uint32_t)(uintptr_t)(v61);
      v45[79] = (uint32_t)(uintptr_t)(desta);
      v45[81] = (uint32_t)(uintptr_t)(&desta[v114]);
    }
    else
    {
      v47 = 0;
      if ( v46 != nullptr )
      {
        v46[1] = v44;
        *v46 = (uint32_t)(uintptr_t)(glf::ImplAppBase::EndOfAutoStartMacro);
        v47 = v45[80];
      }
      v45[80] = v47 + 8;
    }
  }
  v48 = (void *)(currentOptStr - 12);
  if ( (uint32_t *)(currentOptStr - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(currentOptStr - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v48);
  }
  v49 = (void *)(argvStr - 12);
  if ( (uint32_t *)(argvStr - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(argvStr - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v49);
  }
  return 1;
}

// ----------------------------------------------------------------------------
// Function: glf::App::Impl::IsScreenAutoRotating  (binary VA: 0xc71c30)
// Original: glf::App::Impl::IsScreenAutoRotating
// ----------------------------------------------------------------------------
int glf::App::Impl::IsScreenAutoRotating()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: glf::App::Impl::GetDeviceName  (binary VA: 0xc71c40)
// Original: glf::App::Impl::GetDeviceName
// ----------------------------------------------------------------------------
char * glf::App::Impl::GetDeviceName(glf::App::Impl::Self *self)
{
  return (char *)self + 56;
}

// ----------------------------------------------------------------------------
// Function: glf::App::Impl::Present  (binary VA: 0xc71d60)
// Original: glf::App::Impl::Present
// ----------------------------------------------------------------------------
int glf::App::Impl::Present(glf::App::Impl::Self *self)
{
  int CurrentSurface;

  if ( *((uint32_t *)self + 31) == 0 )
    *((uint32_t *)self + 31) = (uint32_t)(uintptr_t)(eglGetCurrentDisplay());
  CurrentSurface = (int)(uintptr_t)(eglGetCurrentSurface(12377));
  *((uint32_t *)self + 32) = CurrentSurface;
  return eglSwapBuffers((EGLDisplay)(uintptr_t)*((uint32_t *)self + 31), (EGLSurface)(uintptr_t)CurrentSurface);
}

// ----------------------------------------------------------------------------
// Function: glf::App::Impl::Destroy  (binary VA: 0xc720c0)
// Original: glf::App::Impl::~Impl
// ----------------------------------------------------------------------------
void glf::App::Impl::Destroy(glf::App::Impl::Self *self)
{
  int v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_206D4A8);
  v1 = *((uint32_t *)self + 13);
  if ( v1 != 0 )
    (*(void (**)(uint32_t))(*(uint32_t *)v1 + 4))(*((uint32_t *)self + 13));
  glf::AppEventReceiver::Destroy((glf::App::Self **)self + 2);
}

// ----------------------------------------------------------------------------
// Function: glf::App::Impl::Destroy_eac72170  (binary VA: 0xc72170)
// Original: glf::App::Impl::~Impl
// ----------------------------------------------------------------------------
void glf::App::Impl::Destroy_eac72170(glf::App::Impl::Self *self)
{
  int v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_206D4A8);
  v1 = *((uint32_t *)self + 13);
  if ( v1 != 0 )
    (*(void (**)(uint32_t))(*(uint32_t *)v1 + 4))(*((uint32_t *)self + 13));
  glf::AppEventReceiver::Destroy((glf::App::Self **)self + 2);
  opDelete(self);
}


