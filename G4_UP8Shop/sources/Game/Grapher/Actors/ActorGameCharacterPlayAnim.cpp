#include "Game/Grapher/GameActorLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "Game/Grapher/Actors/ActorGameCharacterPlayAnim.h"
extern "C" void g4r_c6a920(void);

// ----------------------------------------------------------------------------
// Function: ActorGameCharacterPlayAnim::CreateInstance  (binary VA: 0x0)
// Original: ActorGameCharacterPlayAnim::CreateInstance
// ----------------------------------------------------------------------------
int ActorGameCharacterPlayAnim::CreateInstance(int a1, int a2, int a3)
{
  int v3;
  uint8_t v5[4];

  if ( a1 == -1 )
  {
    v3 = gll_operator_new(0x34u, (int)(uintptr_t)("../../../../../lib/grapher/inc/grapher/Core/ActorManager.h"), 30);
    ActorGameCharacterPlayAnim::ActorGameCharacterPlayAnim(v3, -1);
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
    ActorGameCharacterPlayAnim::ActorGameCharacterPlayAnim(v3, a1);
  }
  return v3;
}



// Constructor (0xc665e0):
int (**ActorGameCharacterPlayAnim::ActorGameCharacterPlayAnim(grapher::ActorBase::Self *a1, unsigned int a2))(int)
{
  ActorGamePlayerRemoveItem::ActorGamePlayerRemoveItem(a1, a2);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_206CF28);
  return (int (**)(int))(uintptr_t)(&off_206CF28);
}
// ----------------------------------------------------------------------------
// Function: ActorGameCharacterPlayAnim::Destroy  (binary VA: 0x0)
// Original: ActorGameCharacterPlayAnim::~ActorGameCharacterPlayAnim
// ----------------------------------------------------------------------------
void ActorGameCharacterPlayAnim::Destroy(grapher::ActorBase::Self *a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_206CF28);
  ActorGameBase::Destroy(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C5B410  (binary VA: 0x0)
// Original: sub_C5B410
// ----------------------------------------------------------------------------
void sub_C5B410(grapher::ActorBase::Self *a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_206CF28);
  ActorGameBase::Destroy(a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C60230  (binary VA: 0x0)
// Original: sub_C60230
// ----------------------------------------------------------------------------
int sub_C60230(grapher::ActorBase::Self *a1)
{
  uint32_t *v1;
  uint32_t *v2;
  uint32_t *v3;
  void *v5;
  void *v6;
  void *v7;
  uint32_t *v8;
  void *v9;
  uint32_t *v10;
  void *v11;
  uint32_t *v12;
  void *v13;
  void *v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  uint8_t v21[20];
  uint32_t *v22;
  uint32_t *v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;
  int v31;
  int v32;
  int v33;
  int v34;
  int v35;
  int v36;
  int v37;
  int v38;
  int v39;
  int v40;
  int v41;
  int v42;
  int v43;
  int v44;
  int v45;
  int v46;
  int v47;
  int v48[4];

  sub_84C720(a1);
  grapher::ActorBase::SetArraySize(a1, 2, 7);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v24), "Play Anim", (int)(uintptr_t)(&v15));
  grapher::ActorBase::SetDisplayName(a1, &v24);
  g4_std::string::Destroy(&v24);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v25), "Characters", (int)(uintptr_t)(&v16));
  grapher::ActorBase::SetCategoryName(a1, &v25);
  g4_std::string::Destroy(&v25);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v47), "In", (int)(uintptr_t)(&v21[2]));
  grapher::ActorBase::AddPin(a1, 0, &v47, 1, -1);
  g4_std::string::Destroy(&v47);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v48), "Out", (int)(uintptr_t)(&v21[3]));
  grapher::ActorBase::AddPin(a1, 1, v48, 0, -1);
  g4_std::string::Destroy(v48);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v28), "List of characters who will play the animation", (int)(uintptr_t)(&v16) + 3);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v26), "Target", (int)(uintptr_t)(&v16) + 1);
  v1 = (uint32_t *)gll_operator_new(8u, (int)(uintptr_t)("../../../../../lib/grapher/inc/grapher/Core/Any.h"), 104);
  *v1 = (uint32_t)(uintptr_t)(&off_205C408);
  v1[1] = (uint32_t)(uintptr_t)(&dword_213B814);
  v8 = v1;
  grapher::HolderT_string_e830be::From(v1, &unk_20D67EC);
  *(uint32_t *)&v21[4] = (uint32_t)(uintptr_t)(v8);
  v9 = (void *)sub_4EBBF0(0x10u, 1);
  grapher::ActorVariable::Construct(v9, &v26, 9, &v21[4]);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v27), "Target", (int)(uintptr_t)(&v16) + 2);
  grapher::ActorBase::AddProperty((int)(uintptr_t)(a1), 0, (int)(uintptr_t)(&v27), v9, 1, 1, (int)(uintptr_t)(&v28), 3);
  g4_std::string::Destroy(&v27);
  if ( *(uint32_t *)&v21[4] != 0 )
    (*(void (**)(uint32_t))(**(uint32_t **)&v21[4] + 44))(*(uint32_t *)&v21[4]);
  g4_std::string::Destroy(&v26);
  g4_std::string::Destroy(&v28);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v31), "The animation name to play", (int)(uintptr_t)(&v17) + 2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v29), "Animation name", (int)(uintptr_t)(&v17));
  v2 = (uint32_t *)gll_operator_new(8u, (int)(uintptr_t)("../../../../../lib/grapher/inc/grapher/Core/Any.h"), 104);
  *v2 = (uint32_t)(uintptr_t)(&off_205C408);
  v2[1] = (uint32_t)(uintptr_t)(&dword_213B814);
  v10 = v2;
  grapher::HolderT_string_e830be::From(v2, &unk_20D67EC);
  v22 = v10;
  v11 = (void *)sub_4EBBF0(0x10u, 1);
  grapher::ActorVariable::Construct(v11, &v29, 4, &v22);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v30), "Animation", (int)(uintptr_t)(&v17) + 1);
  grapher::ActorBase::AddProperty((int)(uintptr_t)(a1), 1, (int)(uintptr_t)(&v30), v11, 1, 1, (int)(uintptr_t)(&v31), 3);
  g4_std::string::Destroy(&v30);
  if ( v22 != nullptr )
    G4_VCALL<void>(v22, 44);
  g4_std::string::Destroy(&v29);
  g4_std::string::Destroy(&v31);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v34), "The animation id to play", (int)(uintptr_t)(&v18) + 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v32), "Animation id", (int)(uintptr_t)(&v17) + 3);
  v5 = (void *)sub_4EBBF0(0x10u, 1);
  grapher::ActorVariable::Construct(v5, &v32, 1, -1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v33), "Animation id", (int)(uintptr_t)(&v18));
  grapher::ActorBase::AddProperty((int)(uintptr_t)(a1), 2, (int)(uintptr_t)(&v33), v5, 1, 0, (int)(uintptr_t)(&v34), 3);
  g4_std::string::Destroy(&v33);
  g4_std::string::Destroy(&v32);
  g4_std::string::Destroy(&v34);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v37), "Is the Animation picked randomly in the aniamtion list?", (int)(uintptr_t)(&v19));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v35), "Random", (int)(uintptr_t)(&v18) + 2);
  v6 = (void *)sub_4EBBF0(0x10u, 1);
  grapher::ActorVariable::Construct(v6, &v35, 0, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v36), "Random", (int)(uintptr_t)(&v18) + 3);
  grapher::ActorBase::AddProperty((int)(uintptr_t)(a1), 3, (int)(uintptr_t)(&v36), v6, 1, 0, (int)(uintptr_t)(&v37), 3);
  g4_std::string::Destroy(&v36);
  g4_std::string::Destroy(&v35);
  g4_std::string::Destroy(&v37);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v40), "Speed of the animation", (int)(uintptr_t)(&v19) + 3);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v38), "Speed", (int)(uintptr_t)(&v19) + 1);
  v7 = (void *)sub_4EBBF0(0x10u, 1);
  grapher::ActorVariable::Construct((int)(uintptr_t)(v7), (int)(uintptr_t)(&v38), 2, 1.0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v39), "Speed", (int)(uintptr_t)(&v19) + 2);
  grapher::ActorBase::AddProperty((int)(uintptr_t)(a1), 4, (int)(uintptr_t)(&v39), v7, 1, 0, (int)(uintptr_t)(&v40), 3);
  g4_std::string::Destroy(&v39);
  g4_std::string::Destroy(&v38);
  g4_std::string::Destroy(&v40);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v43), "The generic container for the animation", (int)(uintptr_t)(&v20) + 2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v41), "Generic", (int)(uintptr_t)(&v20));
  v3 = (uint32_t *)gll_operator_new(8u, (int)(uintptr_t)("../../../../../lib/grapher/inc/grapher/Core/Any.h"), 104);
  *v3 = (uint32_t)(uintptr_t)(&off_205C408);
  v3[1] = (uint32_t)(uintptr_t)(&dword_213B814);
  v12 = v3;
  grapher::HolderT_string_e830be::From(v3, &unk_20D67EC);
  v23 = v12;
  v13 = (void *)sub_4EBBF0(0x10u, 1);
  grapher::ActorVariable::Construct(v13, &v41, 4, &v23);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v42), "Generic", (int)(uintptr_t)(&v20) + 1);
  grapher::ActorBase::AddProperty((int)(uintptr_t)(a1), 5, (int)(uintptr_t)(&v42), v13, 1, 0, (int)(uintptr_t)(&v43), 3);
  g4_std::string::Destroy(&v42);
  if ( v23 != nullptr )
    G4_VCALL<void>(v23, 44);
  g4_std::string::Destroy(&v41);
  g4_std::string::Destroy(&v43);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v46), "The transition time in ms.", (int)(uintptr_t)(&v21[1]));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v44), "Transition", (int)(uintptr_t)(&v20) + 3);
  v14 = (void *)sub_4EBBF0(0x10u, 1);
  grapher::ActorVariable::Construct(v14, &v44, 1, 500);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v45), "Transition", (int)(uintptr_t)(v21));
  grapher::ActorBase::AddProperty((int)(uintptr_t)(a1), 6, (int)(uintptr_t)(&v45), v14, 1, 0, (int)(uintptr_t)(&v46), 3);
  g4_std::string::Destroy(&v45);
  g4_std::string::Destroy(&v44);
  return ((g4_std::string::Destroy(&v46)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_C6A920  (binary VA: 0x0)
// Original: sub_C6A920
// ----------------------------------------------------------------------------
void sub_C6A920(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_c6a920)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}


