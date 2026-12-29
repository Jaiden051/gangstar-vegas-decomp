#include "Game/Grapher/GameActorLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "Game/Grapher/Actors/ActorGameCharacterWantedLevel.h"
extern "C" void g4r_846140(void);

// ----------------------------------------------------------------------------
// Function: ActorGameCharacterWantedLevel::CreateInstance  (binary VA: 0x0)
// Original: ActorGameCharacterWantedLevel::CreateInstance
// ----------------------------------------------------------------------------
int ActorGameCharacterWantedLevel::CreateInstance(int a1, int a2, int a3)
{
  int v3;
  uint8_t v5[4];

  if ( a1 == -1 )
  {
    v3 = gll_operator_new(0x34u, (int)(uintptr_t)("../../../../../lib/grapher/inc/grapher/Core/ActorManager.h"), 30);
    ActorGameCharacterWantedLevel::ActorGameCharacterWantedLevel(v3, -1);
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
    v3 = gll_operator_new(0x34u, (int)(uintptr_t)("../../../../../lib/grapher/inc/grapher/Core/ActorManager.h"), 43);
    ActorGameCharacterWantedLevel::ActorGameCharacterWantedLevel(v3, a1);
  }
  return v3;
}



// Constructor (0x8453c0):
int (**ActorGameCharacterWantedLevel::ActorGameCharacterWantedLevel(grapher::ActorBase::Self *a1, unsigned int a2))(int)
{
  ActorGamePlayerRemoveItem::ActorGamePlayerRemoveItem(a1, a2);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205CA08);
  return (int (**)(int))(uintptr_t)(&off_205CA08);
}
// ----------------------------------------------------------------------------
// Function: ActorGameCharacterWantedLevel::Destroy  (binary VA: 0x0)
// Original: ActorGameCharacterWantedLevel::~ActorGameCharacterWantedLevel
// ----------------------------------------------------------------------------
int ActorGameCharacterWantedLevel::Destroy(grapher::ActorBase::Self *a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205CA08);
  { ActorGameBase::Destroy(a1); return 0; }
}

// ----------------------------------------------------------------------------
// Function: sub_8398B0  (binary VA: 0x0)
// Original: sub_8398B0
// ----------------------------------------------------------------------------
void sub_8398B0(grapher::ActorBase::Self *a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205CA08);
  ActorGameBase::Destroy(a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_83AE90  (binary VA: 0x0)
// Original: sub_83AE90
// ----------------------------------------------------------------------------
int sub_83AE90(grapher::ActorBase::Self *a1)
{
  void *v2;
  int v3;
  int v4;
  uint8_t v5[7];
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13[8];

  sub_84C720(a1);
  grapher::ActorBase::SetArraySize(a1, 4, 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v5[4]), "Wanted Level", (int)(uintptr_t)(&v3));
  grapher::ActorBase::SetDisplayName(a1, &v5[4]);
  g4_std::string::Destroy(&v5[4]);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v6), "Characters", (int)(uintptr_t)(&v4));
  grapher::ActorBase::SetCategoryName(a1, &v6);
  g4_std::string::Destroy(&v6);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v10), "Set", (int)(uintptr_t)(v5));
  grapher::ActorBase::AddPin(a1, 0, &v10, 1, -1);
  g4_std::string::Destroy(&v10);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v11), "Raise", (int)(uintptr_t)(&v5[1]));
  grapher::ActorBase::AddPin(a1, 1, &v11, 1, -1);
  g4_std::string::Destroy(&v11);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v12), "Lower", (int)(uintptr_t)(&v5[2]));
  grapher::ActorBase::AddPin(a1, 2, &v12, 1, -1);
  g4_std::string::Destroy(&v12);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v13), "Out", (int)(uintptr_t)(&v5[3]));
  grapher::ActorBase::AddPin(a1, 3, v13, 0, -1);
  g4_std::string::Destroy(v13);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v9), "The wanted level to set.", (int)(uintptr_t)(&v4) + 3);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v7), "Amount", (int)(uintptr_t)(&v4) + 1);
  v2 = (void *)sub_4EBBF0(0x10u, 1);
  grapher::ActorVariable::Construct(v2, &v7, 1, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v8), "Amount", (int)(uintptr_t)(&v4) + 2);
  grapher::ActorBase::AddProperty((int)(uintptr_t)(a1), 0, (int)(uintptr_t)(&v8), v2, 1, 0, (int)(uintptr_t)(&v9), 3);
  g4_std::string::Destroy(&v8);
  g4_std::string::Destroy(&v7);
  { g4_std::string::Destroy(&v9); return 0; }
}

// ----------------------------------------------------------------------------
// Function: sub_846140  (binary VA: 0x0)
// Original: sub_846140
// ----------------------------------------------------------------------------
int sub_846140(grapher::ActorBase::Self *a2, int a3, grapher::ActorContext::Self *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_846140)((uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}


