#include "Core/Utils/DecompTypes.h"
#include "Glotv3/Glotv3LegacyDecls.h"
#include "glotv3_EventOfUserIdentifiersChanged.h"

// ----------------------------------------------------------------------------
// Function: glotv3::EventOfUserIdentifiersChanged::Destroy  (binary VA: 0x1347000)
// Original: glotv3::EventOfUserIdentifiersChanged::~EventOfUserIdentifiersChanged
// ----------------------------------------------------------------------------
void glotv3::EventOfUserIdentifiersChanged::Destroy(glotv3::EventOfUserIdentifiersChanged::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2093A60);
  glotv3::Event::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: glotv3::EventOfUserIdentifiersChanged::Destroy_ea13474e0  (binary VA: 0x13474e0)
// Original: glotv3::EventOfUserIdentifiersChanged::~EventOfUserIdentifiersChanged
// ----------------------------------------------------------------------------
void glotv3::EventOfUserIdentifiersChanged::Destroy_ea13474e0(glotv3::EventOfUserIdentifiersChanged::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2093A60);
  glotv3::Event::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glotv3::EventOfUserIdentifiersChanged::Construct  (binary VA: 0x1348b90)
// Original: glotv3::EventOfUserIdentifiersChanged::EventOfUserIdentifiersChanged
// ----------------------------------------------------------------------------
void glotv3::EventOfUserIdentifiersChanged::Construct(glotv3::Event::Self *a1, uint8_t **a2, uint8_t **a3, uint8_t **a4, uint8_t **a5, uint8_t a6)
{
  uint32_t *v6;
  union {
    alignas(16) uint8_t _g4_raw[48];
    void *_m0[10];
    struct { uint8_t _p[40]; int _m; } _s1;
    struct { uint8_t _p[44]; int _m; } _s2;
  } _g4_u0;
  void *(&v7)[10] = _g4_u0._m0;
  int &v8 = _g4_u0._s1._m;
  int &v9 = _g4_u0._s2._m;

  glotv3::Event::Construct(a1, false);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2093A60);
  glotv3::Event::setIsAutomatic(a1, true);
  glotv3::Event::setEventType(a1, &reinterpret_cast<G4Elf32Sym *>(stru_28614)->st_other);
  glotv3::Event::addKeyPair((int)(uintptr_t)(a1), &glotv3::EventOfUserIdentifiersChanged::k_KeyIDFAOld, a2);
  glotv3::Event::addKeyPair((int)(uintptr_t)(a1), &glotv3::EventOfUserIdentifiersChanged::k_KeyIDFANew, a3);
  glotv3::Event::addKeyPair((int)(uintptr_t)(a1), &glotv3::EventOfUserIdentifiersChanged::k_KeyIDFVOld, a4);
  glotv3::Event::addKeyPair((int)(uintptr_t)(a1), &glotv3::EventOfUserIdentifiersChanged::k_KeyIDFVNew, a5);
  v7[2] = (void *)(uintptr_t)2;
  v7[6] = nullptr;
  v7[9] = nullptr;
  v7[8] = (void *)(uintptr_t)2048;
  v8 = opNew(1u);
  v9 = v8;
  v6 = (uint32_t *)(malloc(0x80Cu));
  *v6 = 2048;
  v6[2] = 0;
  v6[1] = 0;
  v7[7] = v6;
  v7[0] = (void *)a6;
  glotv3::Event::addKeyPair(
    (int)(uintptr_t)(a1),
    &glotv3::EventOfUserIdentifiersChanged::k_KeyReinstall,
    (glotv3::EventValue::Self *)v7);
  glotv3::EventValue::Destroy(v7);
}


