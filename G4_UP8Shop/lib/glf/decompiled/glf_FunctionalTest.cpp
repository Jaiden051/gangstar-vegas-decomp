#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "glf_FunctionalTest.h"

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
void g4r_c8e870(void);
}

// ----------------------------------------------------------------------------
// Function: glf::FunctionalTest::SetEnabled  (binary VA: 0xc8b430)
// Original: glf::FunctionalTest::SetEnabled
// ----------------------------------------------------------------------------
uint8_t * glf::FunctionalTest::SetEnabled(glf::FunctionalTest::Self *self)
{
  glf::FunctionalTest::sEnabled[0] = (uint8_t)(uintptr_t)self;
  return (uint8_t *)(glf::FunctionalTest::sEnabled);
}

// ----------------------------------------------------------------------------
// Function: glf::FunctionalTest::SetPerfCountersEnabled  (binary VA: 0xc8b450)
// Original: glf::FunctionalTest::SetPerfCountersEnabled
// ----------------------------------------------------------------------------
uint8_t * glf::FunctionalTest::SetPerfCountersEnabled(glf::FunctionalTest::Self *self)
{
  glf::FunctionalTest::sPerfCountersEnabled[0] = (uint8_t)(uintptr_t)self;
  return (uint8_t *)(glf::FunctionalTest::sPerfCountersEnabled);
}

// ----------------------------------------------------------------------------
// Function: glf::FunctionalTest::Terminate  (binary VA: 0xc8b470)
// Original: glf::FunctionalTest::Terminate
// ----------------------------------------------------------------------------
uint8_t * glf::FunctionalTest::Terminate()
{
  uint8_t *result;

  result = (uint8_t *)(glf::FunctionalTest::sEnabled);
  if ( glf::FunctionalTest::sEnabled[0] != 0 )
    return (uint8_t *)puts("#ios_device_testing_terminate \n");
  return result;
}

// ----------------------------------------------------------------------------
// Function: glf::FunctionalTest::StartProfiler  (binary VA: 0xc8b4a0)
// Original: glf::FunctionalTest::StartProfiler
// ----------------------------------------------------------------------------
void glf::FunctionalTest::StartProfiler()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glf::FunctionalTest::StopProfiler  (binary VA: 0xc8b4b0)
// Original: glf::FunctionalTest::StopProfiler
// ----------------------------------------------------------------------------
void glf::FunctionalTest::StopProfiler()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glf::FunctionalTest::CheckPoint  (binary VA: 0xc8e870)
// Original: glf::FunctionalTest::CheckPoint
// ----------------------------------------------------------------------------
int glf::FunctionalTest::CheckPoint(int a1, int a2, int a3, int a4, int a5)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_c8e870)((uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: glf::FunctionalTest::CheckPoint  (binary VA: 0xc8e8a0)
// Original: glf::FunctionalTest::CheckPoint
// ----------------------------------------------------------------------------
extern "C" void g4r_c8e8a0(void);
void glf::FunctionalTest::CheckPoint(int a1, int a2, int a3)
{
  (void)a2; (void)a3;
  reinterpret_cast<void (*)(int32_t)>(&g4r_c8e8a0)(a1);
}

// ----------------------------------------------------------------------------
// Function: glf::FunctionalTest::TakeScreenshot::Screenshot  (binary VA: 0xc8fdd0)
// Original: glf::FunctionalTest::TakeScreenshot::Screenshot
// ----------------------------------------------------------------------------
void glf::FunctionalTest::TakeScreenshot::Screenshot()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glf::FunctionalTest::TakeScreenshot::Destroy  (binary VA: 0xc8fde0)
// Original: glf::FunctionalTest::TakeScreenshot::~TakeScreenshot
// ----------------------------------------------------------------------------
void glf::FunctionalTest::TakeScreenshot::Destroy(glf::FunctionalTest::TakeScreenshot::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_206DA98);
  glf::FunctionalTest::TakeScreenshot::sTakeScreenshotRef = (uintptr_t)(uintptr_t)(nullptr);
}

// ----------------------------------------------------------------------------
// Function: glf::FunctionalTest::TakeScreenshot::Destroy_eac8fe10  (binary VA: 0xc8fe10)
// Original: glf::FunctionalTest::TakeScreenshot::~TakeScreenshot
// ----------------------------------------------------------------------------
void glf::FunctionalTest::TakeScreenshot::Destroy_eac8fe10(glf::FunctionalTest::TakeScreenshot::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_206DA98);
  glf::FunctionalTest::TakeScreenshot::sTakeScreenshotRef = (uintptr_t)(uintptr_t)(nullptr);
  opDelete(self);
}


