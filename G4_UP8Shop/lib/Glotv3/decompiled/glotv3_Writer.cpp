#include "Core/Utils/DecompTypes.h"
#include "Glotv3/Glotv3LegacyDecls.h"
#include "glotv3_Writer.h"












// recovered bodies (sources/Recovered)
extern "C" void g4r_1365120(void);
extern "C" void g4r_13651c0(void);
extern "C" void g4r_1365280(void);
extern "C" void g4r_1365a90(void);
extern "C" void g4r_13662e0(void);
extern "C" void g4r_1366570(void);
extern "C" void g4r_13666f0(void);
extern "C" void g4r_1366830(void);
extern "C" void g4r_13669b0(void);
uint32_t *g4_sub_192C6D0(uint32_t *a1, int a2, int a3, int a4);

// ----------------------------------------------------------------------------
// Function: glotv3::Writer::CheckSanity  (binary VA: 0x1365120)
// Original: glotv3::Writer::CheckSanity
// ----------------------------------------------------------------------------
int glotv3::Writer::CheckSanity(glotv3::Writer::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1365120)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: glotv3::Writer::size  (binary VA: 0x13651c0)
// Original: glotv3::Writer::size
// ----------------------------------------------------------------------------
int64_t glotv3::Writer::size(glotv3::Writer::Self *self)
{
  return reinterpret_cast<int64_t (*)(uint32_t)>(&g4r_13651c0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: glotv3::Writer::WriteNext  (binary VA: 0x1365280)
// Original: glotv3::Writer::WriteNext
// ----------------------------------------------------------------------------
int glotv3::Writer::WriteNext(pthread_mutex_t *mutex, const glotv3::EventList::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1365280)((uint32_t)(uintptr_t)mutex, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glotv3::Writer::WriteNext  (binary VA: 0x1365a90)
// Original: glotv3::Writer::WriteNext
// ----------------------------------------------------------------------------
int glotv3::Writer::WriteNext(pthread_mutex_t *mutex, glotv3::Event::Self **a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1365a90)((uint32_t)(uintptr_t)mutex, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glotv3::Writer::Open  (binary VA: 0x13662e0)
// Original: glotv3::Writer::Open
// ----------------------------------------------------------------------------
int glotv3::Writer::Open(pthread_mutex_t *mutex, char **a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_13662e0)((uint32_t)(uintptr_t)mutex, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glotv3::Writer::Construct  (binary VA: 0x1366570)
// Original: glotv3::Writer::Writer
// ----------------------------------------------------------------------------
int glotv3::Writer::Construct(pthread_mutex_t *mutex, char **a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1366570)((uint32_t)(uintptr_t)mutex, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glotv3::Writer::Flush  (binary VA: 0x13666f0)
// Original: glotv3::Writer::Flush
// ----------------------------------------------------------------------------
uint32_t * glotv3::Writer::Flush(pthread_mutex_t *self)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_13666f0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: glotv3::Writer::Finish  (binary VA: 0x1366830)
// Original: glotv3::Writer::Finish
// ----------------------------------------------------------------------------
int glotv3::Writer::Finish(pthread_mutex_t *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1366830)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: glotv3::Writer::Destroy  (binary VA: 0x13669b0)
// Original: glotv3::Writer::~Writer
// ----------------------------------------------------------------------------
void glotv3::Writer::Destroy(pthread_mutex_t *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_13669b0)((uint32_t)(uintptr_t)self);
}


