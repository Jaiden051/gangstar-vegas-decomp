#include "Game/Grapher/GameActorLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "Game/Grapher/Actors/ActorGameCharacterSpawnAI.h"
extern "C" void g4r_849fa0(void);
extern "C" void g4r_849570(void);

// ----------------------------------------------------------------------------
// Function: ActorGameCharacterSpawnAI::CreateInstance  (binary VA: 0x0)
// Original: ActorGameCharacterSpawnAI::CreateInstance
// ----------------------------------------------------------------------------
int ActorGameCharacterSpawnAI::CreateInstance(int a1, int a2, int a3)
{
  int v3;
  uint8_t v5[4];

  if ( a1 == -1 )
  {
    v3 = gll_operator_new(0x48u, (int)(uintptr_t)("../../../../../lib/grapher/inc/grapher/Core/ActorManager.h"), 30);
    ActorGameCharacterSpawnAI::Construct((grapher::ActorBase::Self *)(uintptr_t)(v3), -1);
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
    v3 = gll_operator_new(0x48u, (int)(uintptr_t)("../../../../../lib/grapher/inc/grapher/Core/ActorManager.h"), 43);
    ActorGameCharacterSpawnAI::Construct((grapher::ActorBase::Self *)(uintptr_t)(v3), a1);
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: ActorGameCharacterSpawnAI::Construct  (binary VA: 0x0)
// Original: ActorGameCharacterSpawnAI::ActorGameCharacterSpawnAI
// ----------------------------------------------------------------------------
int ActorGameCharacterSpawnAI::Construct(grapher::ActorBase::Self *a1, unsigned int a2)
{
  int v3;

  ActorGamePlayerRemoveItem::ActorGamePlayerRemoveItem(a1, a2);
  *((uint32_t *)a1 + 15) = -1;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205C648);
  *((uint32_t *)a1 + 16) = 0;
  v3 = *((uint32_t *)a1 + 14);
  *((uint32_t *)a1 + 17) = 0;
  sub_84BB20((char *)a1 + 56, v3);
  sub_84BB20((char *)a1 + 52, *((uint32_t *)a1 + 13));
  sub_84BB20((char *)a1 + 60, *((uint32_t *)a1 + 15));
  return sub_84BB20((char *)a1 + 64, *((uint32_t *)a1 + 16));
}

// ----------------------------------------------------------------------------
// Function: ActorGameCharacterSpawnAI::Destroy  (binary VA: 0x0)
// Original: ActorGameCharacterSpawnAI::~ActorGameCharacterSpawnAI
// ----------------------------------------------------------------------------
int ActorGameCharacterSpawnAI::Destroy(grapher::ActorBase::Self *a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205C648);
  { ActorGameBase::Destroy(a1); return 0; }
}

// ----------------------------------------------------------------------------
// Function: sub_8394F0  (binary VA: 0x0)
// Original: sub_8394F0
// ----------------------------------------------------------------------------
void sub_8394F0(grapher::ActorBase::Self *a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205C648);
  ActorGameBase::Destroy(a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_83B8D0  (binary VA: 0x0)
// Original: sub_83B8D0
// ----------------------------------------------------------------------------
int sub_83B8D0(grapher::ActorBase::Self *a1)
{
  uint32_t *v1;
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v6;
  void *v7;
  uint32_t *v8;
  void *v9;
  void *v10;
  void *v11;
  void *v12;
  uint32_t *v13;
  void *v14;
  void *v15;
  uint32_t *v16;
  void *v17;
  void *v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  uint8_t v27[20];
  uint32_t *v28;
  uint32_t *v29;
  uint32_t *v30;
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
  int v48;
  int v49;
  int v50;
  int v51;
  int v52;
  int v53;
  int v54;
  int v55;
  int v56;
  int v57;
  int v58;
  int v59;
  int v60;
  int v61;
  int v62;
  int v63;
  int v64[4];

  sub_84C720(a1);
  grapher::ActorBase::SetArraySize(a1, 4, 9);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v31), "Spawn AI [C]", (int)(uintptr_t)(&v19));
  grapher::ActorBase::SetDisplayName(a1, &v31);
  g4_std::string::Destroy(&v31);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v32), "Characters", (int)(uintptr_t)(&v19) + 1);
  grapher::ActorBase::SetCategoryName(a1, &v32);
  g4_std::string::Destroy(&v32);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v61), "In", (int)(uintptr_t)(v27));
  grapher::ActorBase::AddPin(a1, 0, &v61, 1, -1);
  g4_std::string::Destroy(&v61);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v62), "All Spawned", (int)(uintptr_t)(&v27[1]));
  grapher::ActorBase::AddPin(a1, 1, &v62, 0, -1);
  g4_std::string::Destroy(&v62);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v63), "New Spawn", (int)(uintptr_t)(&v27[2]));
  grapher::ActorBase::AddPin(a1, 2, &v63, 0, -1);
  g4_std::string::Destroy(&v63);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v64), "Out", (int)(uintptr_t)(&v27[3]));
  grapher::ActorBase::AddPin(a1, 3, v64, 0, -1);
  g4_std::string::Destroy(v64);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v35), "Base name of the object. A number will be appended, starting from 01.", (int)(uintptr_t)(&v20) + 2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v33), "Base Name", (int)(uintptr_t)(&v20));
  v1 = (uint32_t *)gll_operator_new(8u, (int)(uintptr_t)("../../../../../lib/grapher/inc/grapher/Core/Any.h"), 104);
  *v1 = (uint32_t)(uintptr_t)(&off_205C408);
  v1[1] = (uint32_t)(uintptr_t)(&dword_213B814);
  v6 = v1;
  grapher::HolderT_string_e830be::From(v1, &unk_20D67EC);
  *(uint32_t *)&v27[4] = (uint32_t)(uintptr_t)(v6);
  v7 = (void *)sub_4EBBF0(0x10u, 1);
  grapher::ActorVariable::Construct(v7, &v33, 4, &v27[4]);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v34), "Base Name", (int)(uintptr_t)(&v20) + 1);
  grapher::ActorBase::AddProperty((int)(uintptr_t)(a1), 0, (int)(uintptr_t)(&v34), v7, 1, 1, (int)(uintptr_t)(&v35), 3);
  g4_std::string::Destroy(&v34);
  if ( *(uint32_t *)&v27[4] != 0 )
    (*(void (**)(uint32_t))(**(uint32_t **)&v27[4] + 44))(*(uint32_t *)&v27[4]);
  g4_std::string::Destroy(&v33);
  g4_std::string::Destroy(&v35);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v39), "Spawn group in which a random template will be picked.", (int)(uintptr_t)(&v21) + 2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v37), "SpawnGroup", (int)(uintptr_t)(&v21));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v36), "AllSpawnGroups", (int)(uintptr_t)(&v20) + 3);
  v2 = (uint32_t *)gll_operator_new(8u, (int)(uintptr_t)("../../../../../lib/grapher/inc/grapher/Core/Any.h"), 104);
  *v2 = (uint32_t)(uintptr_t)(&off_205C408);
  v2[1] = (uint32_t)(uintptr_t)(&dword_213B814);
  v8 = v2;
  grapher::HolderT_string_e830be::From(v2, &v36);
  v28 = v8;
  v9 = (void *)sub_4EBBF0(0x10u, 1);
  grapher::ActorVariable::Construct(v9, &v37, 11, &v28);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v38), "SpawnGroup", (int)(uintptr_t)(&v21) + 1);
  grapher::ActorBase::AddProperty((int)(uintptr_t)(a1), 1, (int)(uintptr_t)(&v38), v9, 1, 1, (int)(uintptr_t)(&v39), 3);
  g4_std::string::Destroy(&v38);
  if ( v28 != nullptr )
    G4_VCALL<void>(v28, 44);
  g4_std::string::Destroy(&v36);
  g4_std::string::Destroy(&v37);
  g4_std::string::Destroy(&v39);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v42), "How many ms in between spawns", (int)(uintptr_t)(&v22) + 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v40), "Frequency", (int)(uintptr_t)(&v21) + 3);
  v10 = (void *)sub_4EBBF0(0x10u, 1);
  grapher::ActorVariable::Construct(v10, &v40, 1, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v41), "Frequency", (int)(uintptr_t)(&v22));
  grapher::ActorBase::AddProperty((int)(uintptr_t)(a1), 2, (int)(uintptr_t)(&v41), v10, 1, 1, (int)(uintptr_t)(&v42), 3);
  g4_std::string::Destroy(&v41);
  g4_std::string::Destroy(&v40);
  g4_std::string::Destroy(&v42);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v45), "Max number of spawn at any time", (int)(uintptr_t)(&v23));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v43), "Max Live Spawns", (int)(uintptr_t)(&v22) + 2);
  v11 = (void *)sub_4EBBF0(0x10u, 1);
  grapher::ActorVariable::Construct(v11, &v43, 1, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v44), "Max Live Spawns", (int)(uintptr_t)(&v22) + 3);
  grapher::ActorBase::AddProperty((int)(uintptr_t)(a1), 3, (int)(uintptr_t)(&v44), v11, 1, 1, (int)(uintptr_t)(&v45), 3);
  g4_std::string::Destroy(&v44);
  g4_std::string::Destroy(&v43);
  g4_std::string::Destroy(&v45);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v48), "Total number of spawns this can produce", (int)(uintptr_t)(&v23) + 3);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v46), "Max Spawn", (int)(uintptr_t)(&v23) + 1);
  v12 = (void *)sub_4EBBF0(0x10u, 1);
  grapher::ActorVariable::Construct(v12, &v46, 1, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v47), "Max Spawn", (int)(uintptr_t)(&v23) + 2);
  grapher::ActorBase::AddProperty((int)(uintptr_t)(a1), 4, (int)(uintptr_t)(&v47), v12, 1, 1, (int)(uintptr_t)(&v48), 3);
  g4_std::string::Destroy(&v47);
  g4_std::string::Destroy(&v46);
  g4_std::string::Destroy(&v48);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v51), "Point to spawn the object on", (int)(uintptr_t)(&v24) + 2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v49), "Spawn Point", (int)(uintptr_t)(&v24));
  v3 = (uint32_t *)gll_operator_new(8u, (int)(uintptr_t)("../../../../../lib/grapher/inc/grapher/Core/Any.h"), 104);
  *v3 = (uint32_t)(uintptr_t)(&off_205C408);
  v3[1] = (uint32_t)(uintptr_t)(&dword_213B814);
  v13 = v3;
  grapher::HolderT_string_e830be::From(v3, &unk_20D67EC);
  v29 = v13;
  v14 = (void *)sub_4EBBF0(0x10u, 1);
  grapher::ActorVariable::Construct(v14, &v49, 9, &v29);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v50), "Spawn Point", (int)(uintptr_t)(&v24) + 1);
  grapher::ActorBase::AddProperty((int)(uintptr_t)(a1), 5, (int)(uintptr_t)(&v50), v14, 1, 1, (int)(uintptr_t)(&v51), 3);
  g4_std::string::Destroy(&v50);
  if ( v29 != nullptr )
    G4_VCALL<void>(v29, 44);
  g4_std::string::Destroy(&v49);
  g4_std::string::Destroy(&v51);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v54), "Spawn on a random point on the list instead of sequentially.", (int)(uintptr_t)(&v25) + 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v52), "Random Spawn Point", (int)(uintptr_t)(&v24) + 3);
  v15 = (void *)sub_4EBBF0(0x10u, 1);
  grapher::ActorVariable::Construct(v15, &v52, 0, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v53), "Random Spawn Point", (int)(uintptr_t)(&v25));
  grapher::ActorBase::AddProperty((int)(uintptr_t)(a1), 6, (int)(uintptr_t)(&v53), v15, 1, 1, (int)(uintptr_t)(&v54), 3);
  g4_std::string::Destroy(&v53);
  g4_std::string::Destroy(&v52);
  g4_std::string::Destroy(&v54);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v57), "Last object spawned.", (int)(uintptr_t)(&v26));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v55), "Spawned", (int)(uintptr_t)(&v25) + 2);
  v4 = (uint32_t *)gll_operator_new(8u, (int)(uintptr_t)("../../../../../lib/grapher/inc/grapher/Core/Any.h"), 104);
  *v4 = (uint32_t)(uintptr_t)(&off_205C408);
  v4[1] = (uint32_t)(uintptr_t)(&dword_213B814);
  v16 = v4;
  grapher::HolderT_string_e830be::From(v4, &unk_20D67EC);
  v30 = v16;
  v17 = (void *)sub_4EBBF0(0x10u, 1);
  grapher::ActorVariable::Construct(v17, &v55, 9, &v30);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v56), "Spawned", (int)(uintptr_t)(&v25) + 3);
  grapher::ActorBase::AddProperty((int)(uintptr_t)(a1), 7, (int)(uintptr_t)(&v56), v17, 1, 1, (int)(uintptr_t)(&v57), 2);
  g4_std::string::Destroy(&v56);
  if ( v30 != nullptr )
    G4_VCALL<void>(v30, 44);
  g4_std::string::Destroy(&v55);
  g4_std::string::Destroy(&v57);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v60), "Managed spawn. Setting this flag allows the object to be deleted.", (int)(uintptr_t)(&v26) + 3);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v58), "Managed", (int)(uintptr_t)(&v26) + 1);
  v18 = (void *)sub_4EBBF0(0x10u, 1);
  grapher::ActorVariable::Construct(v18, &v58, 0, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v59), "Managed", (int)(uintptr_t)(&v26) + 2);
  grapher::ActorBase::AddProperty((int)(uintptr_t)(a1), 8, (int)(uintptr_t)(&v59), v18, 1, 1, (int)(uintptr_t)(&v60), 3);
  g4_std::string::Destroy(&v59);
  g4_std::string::Destroy(&v58);
  return ((g4_std::string::Destroy(&v60)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_84ADB0  (binary VA: 0x0)
// Original: sub_84ADB0
// ----------------------------------------------------------------------------
void sub_84ADB0(int a1, int a2)
{
  int *v2;
  int *v3;
  int *v4;
  int *v5;
  uint32_t *v6;
  int *v7;
  int v8;
  int *v9;
  int *v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  int *v15;
  int *v16;
  void *v17;
  int *v18;
  int *v19;

  if ( dword_20DA2A0 != 0 )
    return;
  if ( byte_20D6700 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6700) != 0 )
  {
    grapher::ActorContext::Construct((grapher::ActorContext::Self *)&unk_20D6720, "default");
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6700);
    __cxa_atexit((void (*)(void *))grapher::ActorContext::Destroy, &unk_20D6720, &unk_20D1280);
  }
  if ( dword_20D6738 == 0 )
    return;
  sub_84BD50(a2, a1 + 60);
  v2 = sub_849360((int *)(a1 + 60));
  v3 = (int *)*v2;
  v4 = v2;
  if ( (int *)*v2 != v2 )
  {
    do
    {
      v6 = (uint32_t *)v3[2];
      if ( v6 != nullptr )
      {
        G4_VCALL<void>(v6, 40, 32, 1);
        if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
        {
          sub_5B3AF0((int)(uintptr_t)(&dword_20D4A60));
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
          __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
        }
        v5 = nullptr;
        if ( byte_20D4A64 == 0 )
          v5 = (int *)(&dword_20D4A60);
        sub_5D8870((int)(uintptr_t)(v5), v6, 1);
      }
      v3 = (int *)*v3;
    }
    while ( v4 != v3 );
  }
  if ( dword_20D67B8 == 0 )
  {
    v19 = (int *)(&dword_20D67B4);
    v9 = (int *)(&dword_20D67B4);
    goto LABEL_25;
  }
  v7 = (int *)dword_20D67B8;
  v8 = *(uint32_t *)(a1 + 60);
  v9 = (int *)(&dword_20D67B4);
  while ( v7[4] < v8 )
  {
    v7 = (int *)v7[3];
LABEL_18:
    if ( v7 == nullptr )
    {
      v19 = v9;
      goto LABEL_25;
    }
  }
  if ( v7[4] > v8 )
  {
    v9 = v7;
    v7 = (int *)v7[2];
    goto LABEL_18;
  }
  v15 = (int *)v7[3];
  v16 = (int *)v7[2];
  v19 = v9;
  if ( v15 != nullptr )
  {
    do
    {
      if ( v15[4] > v8 )
      {
        v9 = v15;
        v15 = (int *)v15[2];
      }
      else
      {
        v15 = (int *)v15[3];
      }
    }
    while ( v15 != nullptr );
    v19 = v9;
  }
  v9 = v7;
  while ( v16 != nullptr )
  {
    while ( v16[4] >= v8 )
    {
      v9 = v16;
      v16 = (int *)v16[2];
      if ( v16 == nullptr )
        goto LABEL_25;
    }
    v16 = (int *)v16[3];
  }
LABEL_25:
  if ( (int *)dword_20D67BC == v9 && v19 == (int *)(&dword_20D67B4) )
  {
    g4_std::Rb_tree_int_pair_int_const_list_277118::M_erase(
      (int)(uintptr_t)(v19 - 1),
      (void *)dword_20D67B8);
    dword_20D67B8 = 0;
    dword_20D67BC = (int)(uintptr_t)(v19);
    dword_20D67C0 = (int)(uintptr_t)(v19);
    dword_20D67C4 = 0;
  }
  else if ( v19 != v9 )
  {
    while ( 1 )
    {
      v10 = (int *)sub_19048E0(v9);
      v11 = (uint32_t *)sub_1904AE0(v9, &dword_20D67B4);
      v12 = (uint32_t *)v11[5];
      v17 = v11;
      if ( v12 != v11 + 5 )
      {
        v18 = v10;
        v13 = v11 + 5;
        while ( 1 )
        {
          v14 = (uint32_t *)*v12;
          sub_84BF80(v12 + 2, 0);
          opDelete(v12);
          if ( v14 == v13 )
            break;
          v12 = v14;
        }
        v10 = v18;
      }
      opDelete(v17);
      --*(uint32_t *)(&reinterpret_cast<G4Elf32Sym *>(stru_1C7C4)->st_info + (uint32_t)(uintptr_t)(&dword_20B9FF4));
      if ( v19 == v10 )
        break;
      v9 = v10;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_849FA0  (binary VA: 0x0)
// Original: sub_849FA0
// ----------------------------------------------------------------------------
uint32_t * sub_849FA0(grapher::ActorBase::Self *a1, int a2, uint32_t *a3)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_849fa0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_845CD0  (binary VA: 0x0)
// Original: sub_845CD0
// ----------------------------------------------------------------------------
int sub_845CD0(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2)
{
  sub_84BD50(a2, (char *)a1 + 60);
  return grapher::ActorBase::Cancel(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_849570  (binary VA: 0x0)
// Original: sub_849570
// ----------------------------------------------------------------------------
int sub_849570(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_849570)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}


