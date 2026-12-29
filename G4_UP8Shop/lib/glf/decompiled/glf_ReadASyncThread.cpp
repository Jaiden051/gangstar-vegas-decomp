#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "glf_ReadASyncThread.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_cb91d0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_cb91d0(void);

// ----------------------------------------------------------------------------
// Function: glf::ReadASyncThread::Run  (binary VA: 0xcb91d0)
// Original: glf::ReadASyncThread::Run
// ----------------------------------------------------------------------------
void glf::ReadASyncThread::Run()
{
  reinterpret_cast<void (*)()>(&g4r_cb91d0)();
}

// ----------------------------------------------------------------------------
// Function: glf::ReadASyncThread::Destroy  (binary VA: 0xcb94d0)
// Original: glf::ReadASyncThread::~ReadASyncThread
// ----------------------------------------------------------------------------
void glf::ReadASyncThread::Destroy(pthread_t *self)
{
  *self = (pthread_t)((uint32_t)(uintptr_t)&off_2068D68);
  glf::Thread::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: glf::ReadASyncThread::Destroy_eacb9500  (binary VA: 0xcb9500)
// Original: glf::ReadASyncThread::~ReadASyncThread
// ----------------------------------------------------------------------------
void glf::ReadASyncThread::Destroy_eacb9500(pthread_t *self)
{
  *self = (pthread_t)((uint32_t)(uintptr_t)&off_2068D68);
  glf::Thread::Destroy(self);
  opDelete(self);
}


