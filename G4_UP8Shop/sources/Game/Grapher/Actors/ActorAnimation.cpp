#include "Game/Grapher/GameActorLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "Game/Grapher/Actors/ActorAnimation.h"
extern "C" void g4r_858760(void);

// ----------------------------------------------------------------------------
// Function: ActorAnimation::CreateInstance  (binary VA: 0x0)
// Original: ActorAnimation::CreateInstance
// ----------------------------------------------------------------------------
grapher::ActorBase::Self * ActorAnimation::CreateInstance(unsigned int a1, int a2, int a3)
{
  grapher::ActorBase::Self *v3;
  uint8_t v5[4];

  if ( a1 == -1 )
  {
    v3 = (grapher::ActorBase::Self *)gll_operator_new(0x38u, (int)(uintptr_t)("../../../../../lib/grapher/inc/grapher/Core/ActorManager.h"), 30);
    ActorAnimation::Construct(v3, 0xFFFFFFFF);
    if ( v3 != nullptr )
    {
      G4_VCALL<void>(v3, 8);
      g4_std::string::construct_copy(v5, a2);
      grapher::ActorBase::SetTemplateName(v3, v5);
      g4_std::string::Destroy(v5);
      grapher::ActorBase::ParseAttributes(v3, a3);
    }
  }
  else
  {
    v3 = (grapher::ActorBase::Self *)gll_operator_new(0x38u, (int)(uintptr_t)("../../../../../lib/grapher/inc/grapher/Core/ActorManager.h"), 43);
    ActorAnimation::Construct(v3, a1);
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: ActorAnimation::Construct  (binary VA: 0x0)
// Original: ActorAnimation::ActorAnimation
// ----------------------------------------------------------------------------
int ActorAnimation::Construct(grapher::ActorBase::Self *a1, unsigned int a2)
{
  grapher::ActorBase::Construct(a1, a2);
  *((uint32_t *)a1 + 13) = -1;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_205D6E8);
  return sub_84BB20((char *)a1 + 52, -1);
}

// ----------------------------------------------------------------------------
// Function: ActorAnimation::Destroy  (binary VA: 0x0)
// Original: ActorAnimation::~ActorAnimation
// ----------------------------------------------------------------------------
void ActorAnimation::Destroy(grapher::ActorBase::Self *a1)
{
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_205D6A8);
  grapher::ActorBase::Destroy(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_84D310  (binary VA: 0x0)
// Original: sub_84D310
// ----------------------------------------------------------------------------
void sub_84D310(grapher::ActorBase::Self *a1)
{
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_205D6A8);
  grapher::ActorBase::Destroy(a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_84CB30  (binary VA: 0x0)
// Original: sub_84CB30
// ----------------------------------------------------------------------------
int sub_84CB30(grapher::ActorBase::Self *a1)
{
  void *v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11[8];

  grapher::ActorBase::SetArraySize(a1, 2, 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v5), "Animation", (int)(uintptr_t)(&v3));
  grapher::ActorBase::SetDisplayName(a1, &v5);
  g4_std::string::Destroy(&v5);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v6), "AI", (int)(uintptr_t)(&v3) + 1);
  grapher::ActorBase::SetCategoryName(a1, &v6);
  g4_std::string::Destroy(&v6);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v7), "Check", (int)(uintptr_t)(&v3) + 2);
  grapher::ActorBase::AddPin(a1, 0, &v7, 1, -1);
  g4_std::string::Destroy(&v7);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v8), "Ended", (int)(uintptr_t)(&v4));
  grapher::ActorBase::AddPin(a1, 1, &v8, 0, -1);
  g4_std::string::Destroy(&v8);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v11), "Sub anim.", (int)(uintptr_t)(&v4) + 3);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v9), "Sub anim", (int)(uintptr_t)(&v4) + 1);
  v2 = (void *)sub_4EBBF0(0x10u, 1);
  grapher::ActorVariable::Construct(v2, &v9, 0, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v10), "Sub anim", (int)(uintptr_t)(&v4) + 2);
  grapher::ActorBase::AddProperty((int)(uintptr_t)(a1), 0, (int)(uintptr_t)(&v10), v2, 1, 0, (int)(uintptr_t)(v11), 3);
  g4_std::string::Destroy(&v10);
  g4_std::string::Destroy(&v9);
  { g4_std::string::Destroy(v11); return 0; }
}

// ----------------------------------------------------------------------------
// Function: sub_858760  (binary VA: 0x0)
// Original: sub_858760
// ----------------------------------------------------------------------------
int * sub_858760(grapher::ActorBase::Self *a1, int *a2, grapher::ActorContext::Self *a3)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_858760)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}


