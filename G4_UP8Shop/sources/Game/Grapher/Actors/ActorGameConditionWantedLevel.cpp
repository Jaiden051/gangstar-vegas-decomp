#include "Game/Grapher/GameActorLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "Game/Grapher/Actors/ActorGameConditionWantedLevel.h"
extern "C" void g4r_c4e300(void);
extern "C" void g4r_c52e40(void);

// ----------------------------------------------------------------------------
// Function: ActorGameConditionWantedLevel::CreateInstance  (binary VA: 0x0)
// Original: ActorGameConditionWantedLevel::CreateInstance
// ----------------------------------------------------------------------------
int ActorGameConditionWantedLevel::CreateInstance(int a1, int a2, int a3)
{
  int v3;
  uint8_t v5[4];

  if ( a1 == -1 )
  {
    v3 = gll_operator_new(0x40u, (int)(uintptr_t)("../../../../../lib/grapher/inc/grapher/Core/ActorManager.h"), 30);
    ActorGameConditionWantedLevel::ActorGameConditionWantedLevel(v3, -1);
    if ( v3 != 0 )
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
    v3 = gll_operator_new(0x40u, (int)(uintptr_t)("../../../../../lib/grapher/inc/grapher/Core/ActorManager.h"), 43);
    ActorGameConditionWantedLevel::ActorGameConditionWantedLevel(v3, a1);
  }
  return v3;
}



// Constructor (0xc4f0c0):
int (**ActorGameConditionWantedLevel::ActorGameConditionWantedLevel(int a1, unsigned int a2))(int)
{
  ActorGamePlayerRemoveItem::ActorGamePlayerRemoveItem((grapher::ActorBase::Self *)a1, a2);
  *(uint32_t *)(a1 + 52) = -1;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_206C548);
  *(uint32_t *)(a1 + 56) = -1;
  *(uint8_t *)(a1 + 60) = 0;
  return (int (**)(int))(uintptr_t)(&off_206C548);
}
// ----------------------------------------------------------------------------
// Function: ActorGameConditionWantedLevel::Destroy  (binary VA: 0x0)
// Original: ActorGameConditionWantedLevel::~ActorGameConditionWantedLevel
// ----------------------------------------------------------------------------
void ActorGameConditionWantedLevel::Destroy(grapher::ActorBase::Self *a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_206C548);
  ActorGameBase::Destroy(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C3FE90  (binary VA: 0x0)
// Original: sub_C3FE90
// ----------------------------------------------------------------------------
void sub_C3FE90(grapher::ActorBase::Self *a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_206C548);
  ActorGameBase::Destroy(a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C426B0  (binary VA: 0x0)
// Original: sub_C426B0
// ----------------------------------------------------------------------------
int sub_C426B0(grapher::ActorBase::Self *a1)
{
  void *v2;
  void *v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21[8];

  sub_84C720(a1);
  grapher::ActorBase::SetArraySize(a1, 6, 2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v8), "Wanted (Imm=%Immediate) [C]", (int)(uintptr_t)(&v4));
  grapher::ActorBase::SetDisplayName(a1, &v8);
  g4_std::string::Destroy(&v8);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v9), "Conditions", (int)(uintptr_t)(&v4) + 1);
  grapher::ActorBase::SetCategoryName(a1, &v9);
  g4_std::string::Destroy(&v9);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v16), "In", (int)(uintptr_t)(&v6) + 2);
  grapher::ActorBase::AddPin(a1, 0, &v16, 1, -1);
  g4_std::string::Destroy(&v16);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v17), "Out", (int)(uintptr_t)(&v6) + 3);
  grapher::ActorBase::AddPin(a1, 1, &v17, 0, -1);
  g4_std::string::Destroy(&v17);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v18), "<", (int)(uintptr_t)(&v7));
  grapher::ActorBase::AddPin(a1, 2, &v18, 0, -1);
  g4_std::string::Destroy(&v18);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v19), ">", (int)(uintptr_t)(&v7) + 1);
  grapher::ActorBase::AddPin(a1, 3, &v19, 0, -1);
  g4_std::string::Destroy(&v19);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v20), "==", (int)(uintptr_t)(&v7) + 2);
  grapher::ActorBase::AddPin(a1, 4, &v20, 0, -1);
  g4_std::string::Destroy(&v20);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v21), "!=", (int)(uintptr_t)(&v7) + 3);
  grapher::ActorBase::AddPin(a1, 5, v21, 0, -1);
  g4_std::string::Destroy(v21);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v12), "Is this condtion tested once? (at the firing of this event)", (int)(uintptr_t)(&v5) + 2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v10), "Immediate", (int)(uintptr_t)(&v5));
  v2 = (void *)sub_4EBBF0(0x10u, 1);
  grapher::ActorVariable::Construct(v2, &v10, 0, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v11), "Immediate", (int)(uintptr_t)(&v5) + 1);
  grapher::ActorBase::AddProperty((int)(uintptr_t)(a1), 0, (int)(uintptr_t)(&v11), v2, 1, 0, (int)(uintptr_t)(&v12), 3);
  g4_std::string::Destroy(&v11);
  g4_std::string::Destroy(&v10);
  g4_std::string::Destroy(&v12);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v15), "Watend level to compare from", (int)(uintptr_t)(&v6) + 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v13), "Wanted Level", (int)(uintptr_t)(&v5) + 3);
  v3 = (void *)sub_4EBBF0(0x10u, 1);
  grapher::ActorVariable::Construct(v3, &v13, 1, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v14), "Level", (int)(uintptr_t)(&v6));
  grapher::ActorBase::AddProperty((int)(uintptr_t)(a1), 1, (int)(uintptr_t)(&v14), v3, 1, 1, (int)(uintptr_t)(&v15), 3);
  g4_std::string::Destroy(&v14);
  g4_std::string::Destroy(&v13);
  { g4_std::string::Destroy(&v15); return 0; }
}

// ----------------------------------------------------------------------------
// Function: sub_C4E300  (binary VA: 0x0)
// Original: sub_C4E300
// ----------------------------------------------------------------------------
int sub_C4E300(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_c4e300)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_C52E40  (binary VA: 0x0)
// Original: sub_C52E40
// ----------------------------------------------------------------------------
int sub_C52E40(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_c52e40)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}


