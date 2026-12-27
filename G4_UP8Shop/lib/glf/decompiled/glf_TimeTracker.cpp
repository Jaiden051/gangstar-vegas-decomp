#include "Core/Utils/DecompTypes.h"
#include "glf_TimeTracker.h"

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
void g4r_c8b800(void);
}

// ----------------------------------------------------------------------------
// Function: glf::TimeTracker::Start  (binary VA: 0xc8b4c0)
// Original: glf::TimeTracker::Start
// ----------------------------------------------------------------------------
int glf::TimeTracker::Start(glf::TimeTracker::Self *self)
{
  int64_t Milliseconds; // rax

  Milliseconds = glf::GetMilliseconds();
  *((uint64_t *)self + 1) = Milliseconds;
  return Milliseconds;
}

// ----------------------------------------------------------------------------
// Function: glf::TimeTracker::Stop  (binary VA: 0xc8b800)
// Original: glf::TimeTracker::Stop
// ----------------------------------------------------------------------------
int glf::TimeTracker::Stop(glf::TimeTracker::Self *self)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_c8b800)((uint32_t)(uintptr_t)self);
}


