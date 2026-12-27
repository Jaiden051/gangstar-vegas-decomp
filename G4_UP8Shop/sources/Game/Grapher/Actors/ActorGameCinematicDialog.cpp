#include "Core/Utils/DecompTypes.h"
#include "Game/Grapher/Actors/ActorGameCinematicDialog.h"
extern "C" void g4r_843e30(void);
extern "C" void g4r_847b80(void);

// ----------------------------------------------------------------------------
// Function: ActorGameCinematicDialog::CreateInstance  (binary VA: 0x0)
// Original: ActorGameCinematicDialog::CreateInstance
// ----------------------------------------------------------------------------
int ActorGameCinematicDialog::CreateInstance(int a1, int a2, int a3)
{
  int v3;
  uint8_t v5[4];

  if ( a1 == -1 )
  {
    v3 = gll_operator_new(0x34u, (int)(uintptr_t)("../../../../../lib/grapher/inc/grapher/Core/ActorManager.h"), 30);
    ActorGameCinematicDialog::ActorGameCinematicDialog(v3, -1);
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
    ActorGameCinematicDialog::ActorGameCinematicDialog(v3, a1);
  }
  return v3;
}



// Constructor (0x845440):
int (**ActorGameCinematicDialog::ActorGameCinematicDialog(grapher::ActorBase::Self *a1, unsigned int a2))(int)
{
  ActorGamePlayerRemoveItem::ActorGamePlayerRemoveItem(a1, a2);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205CA88);
  return (int (**)(int))(uintptr_t)(&off_205CA88);
}
// ----------------------------------------------------------------------------
// Function: ActorGameCinematicDialog::Destroy  (binary VA: 0x0)
// Original: ActorGameCinematicDialog::~ActorGameCinematicDialog
// ----------------------------------------------------------------------------
int ActorGameCinematicDialog::Destroy(grapher::ActorBase::Self *a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205CA88);
  { ActorGameBase::Destroy(a1); return 0; }
}

// ----------------------------------------------------------------------------
// Function: sub_839930  (binary VA: 0x0)
// Original: sub_839930
// ----------------------------------------------------------------------------
void sub_839930(grapher::ActorBase::Self *a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205CA88);
  ActorGameBase::Destroy(a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_8400C0  (binary VA: 0x0)
// Original: sub_8400C0
// ----------------------------------------------------------------------------
int sub_8400C0(grapher::ActorBase::Self *a1)
{
  uint32_t *v1;
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v7;
  void *v8;
  uint32_t *v9;
  void *v10;
  uint32_t *v11;
  void *v12;
  void *v13;
  uint32_t *v14;
  void *v15;
  void *v16;
  uint32_t *v17;
  void *v18;
  void *v19;
  void *v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  uint8_t v29[20];
  uint32_t *v30;
  uint32_t *v31;
  uint32_t *v32;
  uint32_t *v33;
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
  int v64;
  int v65;
  int v66[4];

  sub_84C720(a1);
  grapher::ActorBase::SetArraySize(a1, 3, 9);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v34), "Dialog", (int)(uintptr_t)(&v21));
  grapher::ActorBase::SetDisplayName(a1, &v34);
  g4_std::string::Destroy(&v34);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v35), "Cinematics", (int)(uintptr_t)(&v22));
  grapher::ActorBase::SetCategoryName(a1, &v35);
  g4_std::string::Destroy(&v35);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v64), "In", (int)(uintptr_t)(&v29[1]));
  grapher::ActorBase::AddPin(a1, 0, &v64, 1, -1);
  g4_std::string::Destroy(&v64);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v65), "Out", (int)(uintptr_t)(&v29[2]));
  grapher::ActorBase::AddPin(a1, 1, &v65, 0, -1);
  g4_std::string::Destroy(&v65);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v66), "Completed", (int)(uintptr_t)(&v29[3]));
  grapher::ActorBase::AddPin(a1, 2, v66, 0, -1);
  g4_std::string::Destroy(v66);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v38), "The character who will talk", (int)(uintptr_t)(&v22) + 3);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v36), "Speaker", (int)(uintptr_t)(&v22) + 1);
  v1 = (uint32_t *)gll_operator_new(8u, (int)(uintptr_t)("../../../../../lib/grapher/inc/grapher/Core/Any.h"), 104);
  *v1 = (uint32_t)(uintptr_t)(&off_205C408);
  v1[1] = (uint32_t)(uintptr_t)(&dword_213B814);
  v7 = v1;
  grapher::HolderT_string_e830be::From(v1, &unk_20D67EC);
  *(uint32_t *)&v29[4] = (uint32_t)(uintptr_t)(v7);
  v8 = (void *)sub_4EBBF0(0x10u, 1);
  grapher::ActorVariable::Construct(v8, &v36, 9, &v29[4]);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v37), "Speaker", (int)(uintptr_t)(&v22) + 2);
  grapher::ActorBase::AddProperty((int)(uintptr_t)(a1), 0, (int)(uintptr_t)(&v37), v8, 1, 1, (int)(uintptr_t)(&v38), 3);
  g4_std::string::Destroy(&v37);
  if ( *(uint32_t *)&v29[4] != 0 )
    (*(void (**)(uint32_t))(**(uint32_t **)&v29[4] + 44))(*(uint32_t *)&v29[4]);
  g4_std::string::Destroy(&v36);
  g4_std::string::Destroy(&v38);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v41), "The text label specified as PACK_ID.TEXT_ID", (int)(uintptr_t)(&v23) + 2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v39), "Text", (int)(uintptr_t)(&v23));
  v2 = (uint32_t *)gll_operator_new(8u, (int)(uintptr_t)("../../../../../lib/grapher/inc/grapher/Core/Any.h"), 104);
  *v2 = (uint32_t)(uintptr_t)(&off_205C408);
  v2[1] = (uint32_t)(uintptr_t)(&dword_213B814);
  v9 = v2;
  grapher::HolderT_string_e830be::From(v2, &unk_20D67EC);
  v30 = v9;
  v10 = (void *)sub_4EBBF0(0x10u, 1);
  grapher::ActorVariable::Construct(v10, &v39, 4, &v30);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v40), "Text", (int)(uintptr_t)(&v23) + 1);
  grapher::ActorBase::AddProperty((int)(uintptr_t)(a1), 1, (int)(uintptr_t)(&v40), v10, 1, 1, (int)(uintptr_t)(&v41), 3);
  g4_std::string::Destroy(&v40);
  if ( v30 != nullptr )
    G4_VCALL<void>(v30, 44);
  g4_std::string::Destroy(&v39);
  g4_std::string::Destroy(&v41);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v44), "How many time the dialog stay displayed", (int)(uintptr_t)(&v24) + 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v42), "Time", (int)(uintptr_t)(&v23) + 3);
  v20 = (void *)sub_4EBBF0(0x10u, 1);
  grapher::ActorVariable::Construct(v20, &v42, 1, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v43), "Time", (int)(uintptr_t)(&v24));
  grapher::ActorBase::AddProperty((int)(uintptr_t)(a1), 2, (int)(uintptr_t)(&v43), v20, 1, 0, (int)(uintptr_t)(&v44), 3);
  g4_std::string::Destroy(&v43);
  g4_std::string::Destroy(&v42);
  g4_std::string::Destroy(&v44);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v47), "The single animation when talking", (int)(uintptr_t)(&v25));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v45), "TalkAnimation", (int)(uintptr_t)(&v24) + 2);
  v3 = (uint32_t *)gll_operator_new(8u, (int)(uintptr_t)("../../../../../lib/grapher/inc/grapher/Core/Any.h"), 104);
  *v3 = (uint32_t)(uintptr_t)(&off_205C408);
  v3[1] = (uint32_t)(uintptr_t)(&dword_213B814);
  v11 = v3;
  grapher::HolderT_string_e830be::From(v3, &unk_20D67EC);
  v31 = v11;
  v12 = (void *)sub_4EBBF0(0x10u, 1);
  grapher::ActorVariable::Construct(v12, &v45, 4, &v31);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v46), "Talk Animation", (int)(uintptr_t)(&v24) + 3);
  grapher::ActorBase::AddProperty((int)(uintptr_t)(a1), 4, (int)(uintptr_t)(&v46), v12, 1, 1, (int)(uintptr_t)(&v47), 3);
  g4_std::string::Destroy(&v46);
  if ( v31 != nullptr )
    G4_VCALL<void>(v31, 44);
  g4_std::string::Destroy(&v45);
  g4_std::string::Destroy(&v47);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v50), "Pick one animation randomly from this list", (int)(uintptr_t)(&v25) + 3);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v48), "TARandom", (int)(uintptr_t)(&v25) + 1);
  v13 = (void *)sub_4EBBF0(0x10u, 1);
  grapher::ActorVariable::Construct(v13, &v48, 1, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v49), "T.Anim Random", (int)(uintptr_t)(&v25) + 2);
  grapher::ActorBase::AddProperty((int)(uintptr_t)(a1), 5, (int)(uintptr_t)(&v49), v13, 1, 0, (int)(uintptr_t)(&v50), 3);
  g4_std::string::Destroy(&v49);
  g4_std::string::Destroy(&v48);
  g4_std::string::Destroy(&v50);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v53), "The single animation when listening", (int)(uintptr_t)(&v26) + 2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v51), "ListenAnimation", (int)(uintptr_t)(&v26));
  v4 = (uint32_t *)gll_operator_new(8u, (int)(uintptr_t)("../../../../../lib/grapher/inc/grapher/Core/Any.h"), 104);
  *v4 = (uint32_t)(uintptr_t)(&off_205C408);
  v4[1] = (uint32_t)(uintptr_t)(&dword_213B814);
  v14 = v4;
  grapher::HolderT_string_e830be::From(v4, &unk_20D67EC);
  v32 = v14;
  v15 = (void *)sub_4EBBF0(0x10u, 1);
  grapher::ActorVariable::Construct(v15, &v51, 4, &v32);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v52), "Listen Animation", (int)(uintptr_t)(&v26) + 1);
  grapher::ActorBase::AddProperty((int)(uintptr_t)(a1), 6, (int)(uintptr_t)(&v52), v15, 1, 1, (int)(uintptr_t)(&v53), 3);
  g4_std::string::Destroy(&v52);
  if ( v32 != nullptr )
    G4_VCALL<void>(v32, 44);
  g4_std::string::Destroy(&v51);
  g4_std::string::Destroy(&v53);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v56), "Pick one animation randomly from this list", (int)(uintptr_t)(&v27) + 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v54), "LARandom", (int)(uintptr_t)(&v26) + 3);
  v16 = (void *)sub_4EBBF0(0x10u, 1);
  grapher::ActorVariable::Construct(v16, &v54, 1, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v55), "L.Anim Random", (int)(uintptr_t)(&v27));
  grapher::ActorBase::AddProperty((int)(uintptr_t)(a1), 7, (int)(uintptr_t)(&v55), v16, 1, 0, (int)(uintptr_t)(&v56), 3);
  g4_std::string::Destroy(&v55);
  g4_std::string::Destroy(&v54);
  g4_std::string::Destroy(&v56);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v60), "Type of dialog from dialogs_.xml", (int)(uintptr_t)(&v28) + 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v58), "Dialog Type", (int)(uintptr_t)(&v27) + 3);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v57), "Dialogs.SubtitleDialog", (int)(uintptr_t)(&v27) + 2);
  v5 = (uint32_t *)gll_operator_new(8u, (int)(uintptr_t)("../../../../../lib/grapher/inc/grapher/Core/Any.h"), 104);
  *v5 = (uint32_t)(uintptr_t)(&off_205C408);
  v5[1] = (uint32_t)(uintptr_t)(&dword_213B814);
  v17 = v5;
  grapher::HolderT_string_e830be::From(v5, &v57);
  v33 = v17;
  v18 = (void *)sub_4EBBF0(0x10u, 1);
  grapher::ActorVariable::Construct(v18, &v58, 11, &v33);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v59), "Dialog Type", (int)(uintptr_t)(&v28));
  grapher::ActorBase::AddProperty((int)(uintptr_t)(a1), 8, (int)(uintptr_t)(&v59), v18, 1, 1, (int)(uintptr_t)(&v60), 3);
  g4_std::string::Destroy(&v59);
  if ( v33 != nullptr )
    G4_VCALL<void>(v33, 44);
  g4_std::string::Destroy(&v57);
  g4_std::string::Destroy(&v58);
  g4_std::string::Destroy(&v60);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v63), "What % of sound duration to leave after sound finished", (int)(uintptr_t)(v29));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v61), "PercentAfterSound", (int)(uintptr_t)(&v28) + 2);
  v19 = (void *)sub_4EBBF0(0x10u, 1);
  grapher::ActorVariable::Construct(v19, &v61, 1, -1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v62), "% After Sound", (int)(uintptr_t)(&v28) + 3);
  grapher::ActorBase::AddProperty((int)(uintptr_t)(a1), 3, (int)(uintptr_t)(&v62), v19, 1, 0, (int)(uintptr_t)(&v63), 3);
  g4_std::string::Destroy(&v62);
  g4_std::string::Destroy(&v61);
  return ((g4_std::string::Destroy(&v63)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_843E30  (binary VA: 0x0)
// Original: sub_843E30
// ----------------------------------------------------------------------------
int sub_843E30(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_843e30)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_843D70  (binary VA: 0x0)
// Original: sub_843D70
// ----------------------------------------------------------------------------
int sub_843D70(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2)
{
  int *v2;
  vox::EmitterHandle::Self *v3;
  void *obj;

  grapher::ActorBase::Cancel(a1, a2);
  if ( byte_20D5220 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5220) != 0 )
  {
    sub_976230(&dword_20D5240);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5220);
    __cxa_atexit((void (*)(void *))sub_992DE0, &dword_20D5240, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D5248 == 0 )
    v2 = (int *)(&dword_20D5240);
  v3 = (vox::EmitterHandle::Self *)sub_977870(v2, obj);
  return ((sub_99BC10(v3)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_847B80  (binary VA: 0x0)
// Original: sub_847B80
// ----------------------------------------------------------------------------
int sub_847B80(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_847b80)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}


