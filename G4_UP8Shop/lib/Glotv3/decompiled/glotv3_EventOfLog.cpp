#include "Core/Utils/DecompTypes.h"
#include "Glotv3/Glotv3LegacyDecls.h"
#include "glotv3_EventOfLog.h"

// ----------------------------------------------------------------------------
// Function: glotv3::EventOfLog::Destroy  (binary VA: 0x1347180)
// Original: glotv3::EventOfLog::~EventOfLog
// ----------------------------------------------------------------------------
void glotv3::EventOfLog::Destroy(glotv3::EventOfLog::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2093B80);
  glotv3::Event::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: glotv3::EventOfLog::Destroy_ea1347260  (binary VA: 0x1347260)
// Original: glotv3::EventOfLog::~EventOfLog
// ----------------------------------------------------------------------------
void glotv3::EventOfLog::Destroy_ea1347260(glotv3::EventOfLog::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2093B80);
  glotv3::Event::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glotv3::EventOfLog::Construct  (binary VA: 0x1349200)
// Original: glotv3::EventOfLog::EventOfLog
// ----------------------------------------------------------------------------
void glotv3::EventOfLog::Construct(glotv3::Event::Self *a1, uint8_t **a2, uint8_t **a3, void *a4)
{
  void *v4;
  void *v5;
  int v6;
  int v7;
  uint32_t *v8;
  uint32_t *v9;
  void *v10;
  int v11;
  alignas(16) int v12;
  int v13;
  alignas(8) int v14;
  int v15;
  union {
    alignas(16) uint8_t _g4_raw[48];
    void *_m0[7];
    struct { uint8_t _p[28]; uint32_t *_m; } _s1;
    struct { uint8_t _p[32]; int _m; } _s2;
    struct { uint8_t _p[36]; int _m; } _s3;
    struct { uint8_t _p[40]; int _m; } _s4;
    struct { uint8_t _p[44]; int _m; } _s5;
  } _g4_u0;
  void *(&v16)[7] = _g4_u0._m0;
  uint32_t *&v17 = _g4_u0._s1._m;
  int &v18 = _g4_u0._s2._m;
  int &v19 = _g4_u0._s3._m;
  int &v20 = _g4_u0._s4._m;
  int &v21 = _g4_u0._s5._m;

  glotv3::Event::Construct(a1, false);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2093B80);
  glotv3::Event::setIsAutomatic(a1, true);
  glotv3::Event::setEventType(a1, (char *)&loc_4 + 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v13), "from_library", (int)(uintptr_t)(&v11));
  glotv3::Event::addKeyPair((int)(uintptr_t)(a1), (uint8_t **)&v13, a2);
  v4 = (void *)(v13 - 12);
  if ( (uint32_t *)(v13 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v13 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v14), "has_logged", (int)(uintptr_t)(&v11) + 1);
  glotv3::Event::addKeyPair((int)(uintptr_t)(a1), (uint8_t **)&v14, a3);
  v5 = (void *)(v14 - 12);
  if ( (uint32_t *)(v14 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v14 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v5);
  }
  v16[2] = (void *)(uintptr_t)2;
  v16[6] = nullptr;
  v17 = nullptr;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v18 = 2048;
  v6 = opNew(1u);
  v7 = v18;
  v20 = v6;
  v21 = v6;
  v8 = (uint32_t *)(malloc(v18 + 12));
  v9 = v17;
  *v8 = v7;
  v8[2] = (uint32_t)(uintptr_t)(v9);
  v8[1] = 0;
  v17 = v8;
  v16[0] = a4;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v15), "type", (int)(uintptr_t)(&v12));
  glotv3::Event::addKeyPair((int)(uintptr_t)(a1), (uint8_t **)&v15, (glotv3::EventValue::Self *)v16);
  v10 = (void *)(v15 - 12);
  if ( (uint32_t *)(v15 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v15 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v10);
  }
  glotv3::EventValue::Destroy(v16);
}


