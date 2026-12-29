#include "Game/Grapher/GameActorLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "Game/Grapher/Actors/ActorGameConditionIsAlive.h"
extern "C" void g4r_c4dd40(void);
extern "C" void g4r_c514c0(void);

// ----------------------------------------------------------------------------
// Function: ActorGameConditionIsAlive::CreateInstance  (binary VA: 0x0)
// Original: ActorGameConditionIsAlive::CreateInstance
// ----------------------------------------------------------------------------
int ActorGameConditionIsAlive::CreateInstance(int a1, int a2, int a3)
{
  int v3;
  uint8_t v5[4];

  if ( a1 == -1 )
  {
    v3 = gll_operator_new(0x4Cu, (int)(uintptr_t)("../../../../../lib/grapher/inc/grapher/Core/ActorManager.h"), 30);
    ActorGameConditionIsAlive::Construct((grapher::ActorBase::Self *)(uintptr_t)(v3), -1);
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
    v3 = gll_operator_new(0x4Cu, (int)(uintptr_t)("../../../../../lib/grapher/inc/grapher/Core/ActorManager.h"), 43);
    ActorGameConditionIsAlive::Construct((grapher::ActorBase::Self *)(uintptr_t)(v3), a1);
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: ActorGameConditionIsAlive::Construct  (binary VA: 0x0)
// Original: ActorGameConditionIsAlive::ActorGameConditionIsAlive
// ----------------------------------------------------------------------------
uint32_t * ActorGameConditionIsAlive::Construct(grapher::ActorBase::Self *a1, unsigned int a2)
{
  ActorGamePlayerRemoveItem::ActorGamePlayerRemoveItem(a1, a2);
  *((uint32_t *)a1 + 14) = 0;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_206C408);
  *((uint32_t *)a1 + 15) = 0;
  *((uint32_t *)a1 + 18) = 0;
  *((uint32_t *)a1 + 16) = (uint32_t)(uintptr_t)((char *)a1 + 56);
  *((uint32_t *)a1 + 17) = (uint32_t)(uintptr_t)((char *)a1 + 56);
  return (uint32_t *)((char *)a1 + 56);
}

// ----------------------------------------------------------------------------
// Function: ActorGameConditionIsAlive::Destroy  (binary VA: 0x0)
// Original: ActorGameConditionIsAlive::~ActorGameConditionIsAlive
// ----------------------------------------------------------------------------
void ActorGameConditionIsAlive::Destroy(int a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_206C408);
  g4_std::Rb_tree_LevelObject_const_pair_L_08e0f1::M_erase(
    a1 + 52,
    *(void **)(a1 + 60));
  *(uint32_t *)(a1 + 60) = 0;
  *(uint32_t *)(a1 + 64) = a1 + 56;
  *(uint32_t *)(a1 + 68) = a1 + 56;
  *(uint32_t *)(a1 + 72) = 0;
  g4_std::Rb_tree_LevelObject_const_pair_L_08e0f1::M_erase(
    a1 + 52,
    nullptr);
  ActorGameBase::Destroy((grapher::ActorBase::Self *)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C573A0  (binary VA: 0x0)
// Original: sub_C573A0
// ----------------------------------------------------------------------------
void sub_C573A0(void **a1)
{
  *a1 = &off_206C408;
  g4_std::Rb_tree_LevelObject_const_pair_L_08e0f1::M_erase(
    (int)(uintptr_t)(a1 + 13),
    a1[15]);
  a1[15] = nullptr;
  a1[16] = a1 + 14;
  a1[17] = a1 + 14;
  a1[18] = nullptr;
  g4_std::Rb_tree_LevelObject_const_pair_L_08e0f1::M_erase(
    (int)(uintptr_t)(a1 + 13),
    nullptr);
  ActorGameBase::Destroy((grapher::ActorBase::Self *)a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C4C0E0  (binary VA: 0x0)
// Original: sub_C4C0E0
// ----------------------------------------------------------------------------
int sub_C4C0E0(grapher::ActorBase::Self *a1)
{
  uint32_t *v1;
  void *v3;
  uint32_t *v4;
  void *v5;
  int v6;
  int v7;
  int v8;
  g4_int128_t v9;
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
  int v21;
  int v22[4];

  sub_84C720(a1);
  grapher::ActorBase::SetArraySize(a1, 5, 2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v10), "Alive (Imm=%Immediate) [C]", (int)(uintptr_t)(&v6));
  grapher::ActorBase::SetDisplayName(a1, &v10);
  g4_std::string::Destroy(&v10);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v11), "Conditions", (int)(uintptr_t)(&v7));
  grapher::ActorBase::SetCategoryName(a1, &v11);
  g4_std::string::Destroy(&v11);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v12), "In", (int)(uintptr_t)(&v7) + 1);
  grapher::ActorBase::AddPin(a1, 0, &v12, 1, -1);
  g4_std::string::Destroy(&v12);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v13), "Out", (int)(uintptr_t)(&v7) + 2);
  grapher::ActorBase::AddPin(a1, 1, &v13, 0, -1);
  g4_std::string::Destroy(&v13);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v14), "Alive", (int)(uintptr_t)(&v7) + 3);
  grapher::ActorBase::AddPin(a1, 2, &v14, 0, -1);
  g4_std::string::Destroy(&v14);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v15), "Dead", (int)(uintptr_t)(&v8));
  grapher::ActorBase::AddPin(a1, 3, &v15, 0, -1);
  g4_std::string::Destroy(&v15);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v16), "All Dead", (int)(uintptr_t)(&v8) + 1);
  grapher::ActorBase::AddPin(a1, 4, &v16, 0, -1);
  g4_std::string::Destroy(&v16);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v19), "List of targets to kill or to keep alive.", (int)(uintptr_t)(&v9));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v17), "Target", (int)(uintptr_t)(&v8) + 2);
  v1 = (uint32_t *)gll_operator_new(8u, (int)(uintptr_t)("../../../../../lib/grapher/inc/grapher/Core/Any.h"), 104);
  *v1 = (uint32_t)(uintptr_t)(&off_205C408);
  v1[1] = (uint32_t)(uintptr_t)(&dword_213B814);
  v4 = v1;
  grapher::HolderT_string_e830be::From(v1, &unk_20D67EC);
  DWORD1(v9) = (uint32_t)(uintptr_t)(v4);
  v5 = (void *)sub_4EBBF0(0x10u, 1);
  grapher::ActorVariable::Construct(v5, &v17, 9, (char *)&v9 + 4);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v18), "Target", (int)(uintptr_t)(&v8) + 3);
  grapher::ActorBase::AddProperty((int)(uintptr_t)(a1), 0, (int)(uintptr_t)(&v18), v5, 1, 1, (int)(uintptr_t)(&v19), 3);
  g4_std::string::Destroy(&v18);
  if ( DWORD1(v9) != 0 )
    G4_VCALL<void>(DWORD1(v9), 44);
  g4_std::string::Destroy(&v17);
  g4_std::string::Destroy(&v19);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v22), "Is this condtion tested once? (at the firing of this event)", (int)(uintptr_t)(&v9) + 3);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v20), "Immediate", (int)(uintptr_t)(&v9) + 1);
  v3 = (void *)sub_4EBBF0(0x10u, 1);
  grapher::ActorVariable::Construct(v3, &v20, 0, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v21), "Immediate", (int)(uintptr_t)(&v9) + 2);
  grapher::ActorBase::AddProperty((int)(uintptr_t)(a1), 1, (int)(uintptr_t)(&v21), v3, 1, 0, (int)(uintptr_t)(v22), 3);
  g4_std::string::Destroy(&v21);
  g4_std::string::Destroy(&v20);
  { g4_std::string::Destroy(v22); return 0; }
}

// ----------------------------------------------------------------------------
// Function: sub_C4DD40  (binary VA: 0x0)
// Original: sub_C4DD40
// ----------------------------------------------------------------------------
void sub_C4DD40(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_c4dd40)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_C57240  (binary VA: 0x0)
// Original: sub_C57240
// ----------------------------------------------------------------------------
void sub_C57240(void **a1, grapher::ActorContext::Self *a2)
{
  void **i;
  void *v3;
  void **v4;
  bool v5;
  void **v6;
  void *v7[9];

  grapher::ActorBase::Cancel((grapher::ActorBase::Self *)a1, a2);
  v7[0] = v7;
  v7[1] = v7;
  sub_8560A0((grapher::ActorBase::Self *)a1, 0, (int)(uintptr_t)(v7), (int)(uintptr_t)(a2), 0x7FFFFFFF);
  for ( i = (void **)v7[0]; i != v7; i = (void **)*i )
  {
    v3 = i[2];
    if ( v3 != nullptr )
      G4_VCALL<void>(v3, 272, 0);
  }
  g4_std::Rb_tree_LevelObject_const_pair_L_08e0f1::M_erase(
    (int)(uintptr_t)(a1 + 13),
    a1[15]);
  a1[16] = a1 + 14;
  a1[17] = a1 + 14;
  v4 = (void **)v7[0];
  v5 = v7[0] == v7;
  a1[15] = nullptr;
  a1[18] = nullptr;
  if ( !v5 )
  {
    while ( 1 )
    {
      v6 = (void **)*v4;
      opDelete(v4);
      if ( v6 == v7 )
        break;
      v4 = v6;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_C514C0  (binary VA: 0x0)
// Original: sub_C514C0
// ----------------------------------------------------------------------------
void sub_C514C0(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_c514c0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}


