#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorDelay.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_13a5160(void);
extern "C" void g4r_13a6000(void);

// ----------------------------------------------------------------------------
// Function: grapher::ActorDelay::Destroy  (binary VA: 0x13a4340)
// Original: grapher::ActorDelay::~ActorDelay
// ----------------------------------------------------------------------------
void grapher::ActorDelay::Destroy(grapher::ActorDelay::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20942A8);
  grapher::ActorBase::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorDelay::Destroy_ea13a4370  (binary VA: 0x13a4370)
// Original: grapher::ActorDelay::~ActorDelay
// ----------------------------------------------------------------------------
void grapher::ActorDelay::Destroy_ea13a4370(grapher::ActorDelay::Self *self)
{
  grapher::ActorDelay::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorDelay::Init  (binary VA: 0x13a43b0)
// Original: grapher::ActorDelay::Init
// ----------------------------------------------------------------------------
int grapher::ActorDelay::Init(grapher::ActorDelay::Self *self)
{
  void *v1;
  void *v2;
  void *v3;
  void *v4;
  void *v5;
  void *v6;
  void *v7;
  void *v8;
  void *v9;
  void *v10;
  void *v11;
  void *v12;
  void *v13;
  void *v14;
  void *v15;
  int result;
  void *v17;
  typedef void *_g4_t_v18;
  typedef void *_g4_t_v19;
  typedef void *_g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25[4];
  typedef int _g4_t_v26[4];
  typedef int _g4_t_v27[4];
  typedef int _g4_t_v28[4];
  typedef int _g4_t_v29[4];
  typedef int _g4_t_v30[2];
  typedef int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef int _g4_t_v35;
  typedef int _g4_t_v36;
  typedef int _g4_t_v37;
  typedef int _g4_t_v38;
  typedef int _g4_t_v39;
  typedef int _g4_t_v40[4];
  enum : size_t {
    _g4_s0 = 272u,
    _g4_s1 = (12u + sizeof(_g4_t_v18)) > _g4_s0 ? (12u + sizeof(_g4_t_v18)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v19)) > _g4_s1 ? (12u + sizeof(_g4_t_v19)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v20)) > _g4_s2 ? (12u + sizeof(_g4_t_v20)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v21)) > _g4_s3 ? (32u + sizeof(_g4_t_v21)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v22)) > _g4_s4 ? (36u + sizeof(_g4_t_v22)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v23)) > _g4_s5 ? (40u + sizeof(_g4_t_v23)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v24)) > _g4_s6 ? (44u + sizeof(_g4_t_v24)) : _g4_s6,
    _g4_s8 = (64u + sizeof(_g4_t_v25)) > _g4_s7 ? (64u + sizeof(_g4_t_v25)) : _g4_s7,
    _g4_s9 = (80u + sizeof(_g4_t_v26)) > _g4_s8 ? (80u + sizeof(_g4_t_v26)) : _g4_s8,
    _g4_s10 = (96u + sizeof(_g4_t_v27)) > _g4_s9 ? (96u + sizeof(_g4_t_v27)) : _g4_s9,
    _g4_s11 = (112u + sizeof(_g4_t_v28)) > _g4_s10 ? (112u + sizeof(_g4_t_v28)) : _g4_s10,
    _g4_s12 = (128u + sizeof(_g4_t_v29)) > _g4_s11 ? (128u + sizeof(_g4_t_v29)) : _g4_s11,
    _g4_s13 = (144u + sizeof(_g4_t_v30)) > _g4_s12 ? (144u + sizeof(_g4_t_v30)) : _g4_s12,
    _g4_s14 = (152u + sizeof(_g4_t_v31)) > _g4_s13 ? (152u + sizeof(_g4_t_v31)) : _g4_s13,
    _g4_s15 = (156u + sizeof(_g4_t_v32)) > _g4_s14 ? (156u + sizeof(_g4_t_v32)) : _g4_s14,
    _g4_s16 = (160u + sizeof(_g4_t_v33)) > _g4_s15 ? (160u + sizeof(_g4_t_v33)) : _g4_s15,
    _g4_s17 = (164u + sizeof(_g4_t_v34)) > _g4_s16 ? (164u + sizeof(_g4_t_v34)) : _g4_s16,
    _g4_s18 = (168u + sizeof(_g4_t_v35)) > _g4_s17 ? (168u + sizeof(_g4_t_v35)) : _g4_s17,
    _g4_s19 = (172u + sizeof(_g4_t_v36)) > _g4_s18 ? (172u + sizeof(_g4_t_v36)) : _g4_s18,
    _g4_s20 = (176u + sizeof(_g4_t_v37)) > _g4_s19 ? (176u + sizeof(_g4_t_v37)) : _g4_s19,
    _g4_s21 = (180u + sizeof(_g4_t_v38)) > _g4_s20 ? (180u + sizeof(_g4_t_v38)) : _g4_s20,
    _g4_s22 = (184u + sizeof(_g4_t_v39)) > _g4_s21 ? (184u + sizeof(_g4_t_v39)) : _g4_s21,
    _g4_s23 = (188u + sizeof(_g4_t_v40)) > _g4_s22 ? (188u + sizeof(_g4_t_v40)) : _g4_s22
  };
  alignas(16) uint8_t _g4_sf[_g4_s23];
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 12u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 12u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 12u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 32u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 36u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 40u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 44u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 64u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 80u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 96u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 112u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 128u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 144u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 152u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 156u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 160u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 164u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 168u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 172u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 176u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 180u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 184u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 188u);

  grapher::ActorBase::SetArraySize(self, 5, 3);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v31), "Delay (%Delay) [C]", (int)(uintptr_t)(&v21));
  grapher::ActorBase::SetDisplayName(self, &v31);
  v1 = (void *)(v31 - 12);
  if ( (uint32_t *)(v31 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v31 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v1);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v32), "Timing", (int)(uintptr_t)(&v21) + 1);
  grapher::ActorBase::SetCategoryName(self, &v32);
  v2 = (void *)(v32 - 12);
  if ( (uint32_t *)(v32 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v32 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v33), "Start", (int)(uintptr_t)(&v21) + 2);
  grapher::ActorBase::AddPin(self, 0, &v33, 1, -1);
  v3 = (void *)(v33 - 12);
  if ( (uint32_t *)(v33 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v33 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v34), "Pause", (int)(uintptr_t)(&v21) + 3);
  grapher::ActorBase::AddPin(self, 1, &v34, 1, -1);
  v4 = (void *)(v34 - 12);
  if ( (uint32_t *)(v34 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v34 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v35), "Stop", (int)(uintptr_t)(&v22));
  grapher::ActorBase::AddPin(self, 2, &v35, 1, -1);
  v5 = (void *)(v35 - 12);
  if ( (uint32_t *)(v35 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v35 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v5);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v36), "Out", (int)(uintptr_t)(&v22) + 1);
  grapher::ActorBase::AddPin(self, 3, &v36, 0, -1);
  v6 = (void *)(v36 - 12);
  if ( (uint32_t *)(v36 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v36 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v6);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v37), "Delay", (int)(uintptr_t)(&v22) + 2);
  grapher::ActorBase::AddPin(self, 4, &v37, 0, -1);
  v7 = (void *)(v37 - 12);
  if ( (uint32_t *)(v37 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v37 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v7);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v26), (char *)&unk_1B15112, (int)(uintptr_t)(&v23) + 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v25), "Delay (ms)", (int)(uintptr_t)(&v22) + 3);
  v18 = (void *)gll_operator_new(0x10u, (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorDelay.cpp"), 40);
  grapher::ActorVariable::Construct(v18, v25, 1, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v38), "Delay", (int)(uintptr_t)(&v23));
  grapher::ActorBase::AddProperty((int)(uintptr_t)(self), 0, (int)(uintptr_t)(&v38), v18, 1, 1, (int)(uintptr_t)(v26), 1);
  v8 = (void *)(v38 - 12);
  if ( (uint32_t *)(v38 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v38 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v8);
  }
  v9 = (void *)(v25[0] - 12);
  if ( (uint32_t *)(v25[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v25[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v9);
  }
  v10 = (void *)(v26[0] - 12);
  if ( (uint32_t *)(v26[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v26[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v10);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v28), "Elapsed time", (int)(uintptr_t)(&v24));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v27), "Elapsed (ms)", (int)(uintptr_t)(&v23) + 2);
  v19 = (void *)gll_operator_new(0x10u, (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorDelay.cpp"), 41);
  grapher::ActorVariable::Construct(v19, v27, 1, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v39), "Elapsed", (int)(uintptr_t)(&v23) + 3);
  grapher::ActorBase::AddProperty((int)(uintptr_t)(self), 1, (int)(uintptr_t)(&v39), v19, 1, 0, (int)(uintptr_t)(v28), 2);
  v11 = (void *)(v39 - 12);
  if ( (uint32_t *)(v39 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v39 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v11);
  }
  v12 = (void *)(v27[0] - 12);
  if ( (uint32_t *)(v27[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v27[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v12);
  }
  v13 = (void *)(v28[0] - 12);
  if ( (uint32_t *)(v28[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v28[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v13);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v30), (char *)&unk_1B15112, (int)(uintptr_t)(&v24) + 3);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v29), "Start will Restart", (int)(uintptr_t)(&v24) + 1);
  v20 = (void *)gll_operator_new(0x10u, (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/grapher/src/Actors/ActorDelay.cpp"), 42);
  grapher::ActorVariable::Construct(v20, v29, 0, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v40), "Start will restart", (int)(uintptr_t)(&v24) + 2);
  grapher::ActorBase::AddProperty((int)(uintptr_t)(self), 2, (int)(uintptr_t)(v40), v20, 0, 0, (int)(uintptr_t)(v30), 1);
  v14 = (void *)(v40[0] - 12);
  if ( (uint32_t *)(v40[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v40[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v14);
  }
  v15 = (void *)(v29[0] - 12);
  if ( (uint32_t *)(v29[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v29[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v15);
  }
  result = v30[0];
  v17 = (void *)(v30[0] - 12);
  if ( (uint32_t *)(v30[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v30[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    { g4_std::string::Rep::M_destroy(v17); return 0; }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorDelay::Update  (binary VA: 0x13a5160)
// Original: grapher::ActorDelay::Update
// ----------------------------------------------------------------------------
int * grapher::ActorDelay::Update(grapher::ActorDelay::Self *self, int a2, grapher::ActorContext::Self *a3)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_13a5160)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorDelay::Construct  (binary VA: 0x13a5a90)
// Original: grapher::ActorDelay::ActorDelay
// ----------------------------------------------------------------------------
grapher::ActorDelay::Self * grapher::ActorDelay::Construct(grapher::ActorDelay::Self *self, unsigned int a2)
{
  char *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  int v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  char *v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  int v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  char *v18;
  uint32_t *v19;
  int v20;
  int v21;
  uint32_t *v22;
  uint32_t *v23;
  grapher::ActorDelay::Self *result;
  typedef uint32_t *_g4_t_v25;
  typedef uint32_t *_g4_t_v26;
  typedef uint32_t *_g4_t_v27;
  typedef uint32_t *_g4_t_v28;
  typedef uint32_t *_g4_t_v29;
  typedef int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef uint32_t *_g4_t_v32;
  typedef uint32_t *_g4_t_v33;
  typedef int _g4_t_v34;
  typedef char _g4_t_v35;
  typedef int _g4_t_v36[3];
  typedef unsigned int _g4_t_v37[2];
  typedef unsigned int _g4_t_v38[2];
  typedef unsigned int _g4_t_v39[9];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (12u + sizeof(_g4_t_v25)) > _g4_s0 ? (12u + sizeof(_g4_t_v25)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v26)) > _g4_s1 ? (12u + sizeof(_g4_t_v26)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v27)) > _g4_s2 ? (12u + sizeof(_g4_t_v27)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v28)) > _g4_s3 ? (12u + sizeof(_g4_t_v28)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v29)) > _g4_s4 ? (12u + sizeof(_g4_t_v29)) : _g4_s4,
    _g4_s6 = (12u + sizeof(_g4_t_v30)) > _g4_s5 ? (12u + sizeof(_g4_t_v30)) : _g4_s5,
    _g4_s7 = (12u + sizeof(_g4_t_v31)) > _g4_s6 ? (12u + sizeof(_g4_t_v31)) : _g4_s6,
    _g4_s8 = (12u + sizeof(_g4_t_v32)) > _g4_s7 ? (12u + sizeof(_g4_t_v32)) : _g4_s7,
    _g4_s9 = (12u + sizeof(_g4_t_v33)) > _g4_s8 ? (12u + sizeof(_g4_t_v33)) : _g4_s8,
    _g4_s10 = (16u + sizeof(_g4_t_v34)) > _g4_s9 ? (16u + sizeof(_g4_t_v34)) : _g4_s9,
    _g4_s11 = (16u + sizeof(_g4_t_v35)) > _g4_s10 ? (16u + sizeof(_g4_t_v35)) : _g4_s10,
    _g4_s12 = (28u + sizeof(_g4_t_v36)) > _g4_s11 ? (28u + sizeof(_g4_t_v36)) : _g4_s11,
    _g4_s13 = (40u + sizeof(_g4_t_v37)) > _g4_s12 ? (40u + sizeof(_g4_t_v37)) : _g4_s12,
    _g4_s14 = (48u + sizeof(_g4_t_v38)) > _g4_s13 ? (48u + sizeof(_g4_t_v38)) : _g4_s13,
    _g4_s15 = (56u + sizeof(_g4_t_v39)) > _g4_s14 ? (56u + sizeof(_g4_t_v39)) : _g4_s14
  };
  alignas(16) uint8_t _g4_sf[_g4_s15];
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 12u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 12u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 12u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 12u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 12u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 12u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 12u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 12u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 12u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 16u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 16u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 28u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 40u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 48u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 56u);

  grapher::ActorBase::Construct(self, a2);
  *((uint32_t *)self + 13) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20942A8);
  *((uint32_t *)self + 14) = 0;
  *((uint8_t *)self + 60) = 0;
  v2 = (char *)self + 56;
  if ( byte_20D6700 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6700) != 0 )
  {
    grapher::ActorContext::Construct((grapher::ActorContext::Self *)&unk_20D6720, "default");
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6700);
    __cxa_atexit((void (*)(void *))grapher::ActorContext::Destroy, &unk_20D6720, &unk_20D1280);
  }
  v3 = (uint32_t *)dword_20D672C;
  if ( dword_20D672C == 0 )
    goto LABEL_56;
  v4 = (uint32_t *)(&unk_20D6728);
  do
  {
    while ( (unsigned int)(uintptr_t)(v2) <= v3[4] )
    {
      v4 = v3;
      v3 = (uint32_t *)v3[2];
      if ( v3 == nullptr )
        goto LABEL_7;
    }
    v3 = (uint32_t *)v3[3];
  }
  while ( v3 != nullptr );
LABEL_7:
  if ( v4 == (uint32_t *)&unk_20D6728 || (unsigned int)(uintptr_t)(v2) < v4[4] )
  {
LABEL_56:
    v5 = (uint32_t *)gll_operator_new(8u, (int)(uintptr_t)("../../../../../lib/grapher/inc/grapher/Core/ActorContext.h"), 141);
    v5[1] = 0;
    *v5 = (uint32_t)(uintptr_t)(&off_205CD10);
  }
  else
  {
    v25 = v4;
    v5 = (uint32_t *)gll_operator_new(8u, (int)(uintptr_t)("../../../../../lib/grapher/inc/grapher/Core/ActorContext.h"), 141);
    *v5 = (uint32_t)(uintptr_t)(&off_205CD10);
    v5[1] = 0;
    v6 = v25[5];
    if ( v6 != 0 )
    {
      v26 = v5;
      G4_VCALL<void>(v6, 4);
      v5 = v26;
    }
  }
  v7 = (uint32_t *)dword_20D672C;
  v8 = (uint32_t *)(&unk_20D6728);
  if ( dword_20D672C == 0 )
    goto LABEL_63;
  do
  {
    while ( (unsigned int)(uintptr_t)(v2) <= v7[4] )
    {
      v8 = v7;
      v7 = (uint32_t *)v7[2];
      if ( v7 == nullptr )
        goto LABEL_16;
    }
    v7 = (uint32_t *)v7[3];
  }
  while ( v7 != nullptr );
LABEL_16:
  if ( v8 == (uint32_t *)&unk_20D6728 || (unsigned int)(uintptr_t)(v2) < v8[4] )
  {
LABEL_63:
    v32 = v5;
    v37[0] = (unsigned int)(uintptr_t)(self) + 56;
    v37[1] = 0;
    sub_13A4C00(v36, &dword_20D6724, v8, v37);
    v8 = (uint32_t *)v36[0];
    v5 = v32;
  }
  v8[5] = (uint32_t)(uintptr_t)(v5);
  v9 = *((uint32_t *)self + 13);
  *((uint32_t *)self + 14) = 0;
  v34 = v9;
  v10 = (char *)self + 52;
  if ( byte_20D6700 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6700) != 0 )
  {
    grapher::ActorContext::Construct((grapher::ActorContext::Self *)&unk_20D6720, "default");
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6700);
    __cxa_atexit((void (*)(void *))grapher::ActorContext::Destroy, &unk_20D6720, &unk_20D1280);
  }
  v11 = (uint32_t *)dword_20D672C;
  if ( dword_20D672C == 0 )
    goto LABEL_55;
  v12 = (uint32_t *)(&unk_20D6728);
  do
  {
    while ( (unsigned int)(uintptr_t)(v10) <= v11[4] )
    {
      v12 = v11;
      v11 = (uint32_t *)v11[2];
      if ( v11 == nullptr )
        goto LABEL_24;
    }
    v11 = (uint32_t *)v11[3];
  }
  while ( v11 != nullptr );
LABEL_24:
  if ( v12 == (uint32_t *)&unk_20D6728 || (unsigned int)(uintptr_t)(v10) < v12[4] )
  {
LABEL_55:
    v13 = (uint32_t *)gll_operator_new(8u, (int)(uintptr_t)("../../../../../lib/grapher/inc/grapher/Core/ActorContext.h"), 141);
    *v13 = (uint32_t)(uintptr_t)(&off_205CD10);
    v13[1] = v34;
  }
  else
  {
    v27 = v12;
    v13 = (uint32_t *)gll_operator_new(8u, (int)(uintptr_t)("../../../../../lib/grapher/inc/grapher/Core/ActorContext.h"), 141);
    *v13 = (uint32_t)(uintptr_t)(&off_205CD10);
    v13[1] = v34;
    v14 = v27[5];
    if ( v14 != 0 )
    {
      v28 = v13;
      G4_VCALL<void>(v14, 4);
      v13 = v28;
    }
  }
  v15 = (uint32_t *)dword_20D672C;
  v16 = (uint32_t *)(&unk_20D6728);
  if ( dword_20D672C == 0 )
    goto LABEL_64;
  do
  {
    while ( (unsigned int)(uintptr_t)(v10) <= v15[4] )
    {
      v16 = v15;
      v15 = (uint32_t *)v15[2];
      if ( v15 == nullptr )
        goto LABEL_33;
    }
    v15 = (uint32_t *)v15[3];
  }
  while ( v15 != nullptr );
LABEL_33:
  if ( v16 == (uint32_t *)&unk_20D6728 || (unsigned int)(uintptr_t)(v10) < v16[4] )
  {
LABEL_64:
    v33 = v13;
    v38[0] = (unsigned int)(uintptr_t)(self) + 52;
    v38[1] = 0;
    sub_13A4C00(v36, &dword_20D6724, v16, v38);
    v16 = (uint32_t *)v36[0];
    v13 = v33;
  }
  v16[5] = (uint32_t)(uintptr_t)(v13);
  *((uint32_t *)self + 13) = v34;
  v35 = *((uint8_t *)self + 60);
  if ( byte_20D6700 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6700) != 0 )
  {
    grapher::ActorContext::Construct((grapher::ActorContext::Self *)&unk_20D6720, "default");
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6700);
    __cxa_atexit((void (*)(void *))grapher::ActorContext::Destroy, &unk_20D6720, &unk_20D1280);
  }
  v17 = (uint32_t *)dword_20D672C;
  v18 = (char *)self + 60;
  if ( dword_20D672C == 0 )
    goto LABEL_54;
  v19 = (uint32_t *)(&unk_20D6728);
  do
  {
    while ( v17[4] >= (unsigned int)(uintptr_t)(v18) )
    {
      v19 = v17;
      v17 = (uint32_t *)v17[2];
      if ( v17 == nullptr )
        goto LABEL_41;
    }
    v17 = (uint32_t *)v17[3];
  }
  while ( v17 != nullptr );
LABEL_41:
  if ( v19 == (uint32_t *)&unk_20D6728 || v19[4] > (unsigned int)(uintptr_t)(v18) )
  {
LABEL_54:
    v20 = gll_operator_new(8u, (int)(uintptr_t)("../../../../../lib/grapher/inc/grapher/Core/ActorContext.h"), 141);
    *(uint32_t *)v20 = (uint32_t)(uintptr_t)(&off_206CC10);
    *(uint8_t *)(v20 + 4) = v35;
  }
  else
  {
    v29 = v19;
    v20 = gll_operator_new(8u, (int)(uintptr_t)("../../../../../lib/grapher/inc/grapher/Core/ActorContext.h"), 141);
    *(uint32_t *)v20 = (uint32_t)(uintptr_t)(&off_206CC10);
    *(uint8_t *)(v20 + 4) = v35;
    v21 = v29[5];
    if ( v21 != 0 )
    {
      v30 = v20;
      G4_VCALL<void>(v21, 4);
      v20 = v30;
    }
  }
  v22 = (uint32_t *)dword_20D672C;
  v23 = (uint32_t *)(&unk_20D6728);
  if ( dword_20D672C == 0 )
    goto LABEL_52;
  do
  {
    while ( v22[4] >= (unsigned int)(uintptr_t)(v18) )
    {
      v23 = v22;
      v22 = (uint32_t *)v22[2];
      if ( v22 == nullptr )
        goto LABEL_50;
    }
    v22 = (uint32_t *)v22[3];
  }
  while ( v22 != nullptr );
LABEL_50:
  result = (grapher::ActorDelay::Self *)&unk_20D6728;
  if ( v23 == (uint32_t *)&unk_20D6728 || v23[4] > (unsigned int)(uintptr_t)(v18) )
  {
LABEL_52:
    v31 = v20;
    v39[0] = (unsigned int)(uintptr_t)(self) + 60;
    v39[1] = 0;
    result = (grapher::ActorDelay::Self *)sub_13A4C00(v36, &dword_20D6724, v23, v39);
    v23 = (uint32_t *)v36[0];
    v20 = v31;
  }
  v23[5] = v20;
  *((uint8_t *)self + 60) = v35;
  return result;
}

// ----------------------------------------------------------------------------
// Function: grapher::ActorDelay::Event  (binary VA: 0x13a6000)
// Original: grapher::ActorDelay::Event
// ----------------------------------------------------------------------------
int * grapher::ActorDelay::Event(grapher::ActorDelay::Self *self, int *a2, grapher::ActorContext::Self *a3)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_13a6000)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}


