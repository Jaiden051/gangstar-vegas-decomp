#include "Game/Grapher/GameActorLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "Game/Grapher/Actors/ActorGameScriptExec.h"
extern "C" void g4r_8347d0(void);
extern "C" void g4r_834050(void);

// ----------------------------------------------------------------------------
// Function: ActorGameScriptExec::CreateInstance  (binary VA: 0x0)
// Original: ActorGameScriptExec::CreateInstance
// ----------------------------------------------------------------------------
int ActorGameScriptExec::CreateInstance(int a1, int a2, int a3)
{
  int v3;
  uint8_t v5[4];

  if ( a1 == -1 )
  {
    v3 = gll_operator_new(0x34u, (int)(uintptr_t)("../../../../../lib/grapher/inc/grapher/Core/ActorManager.h"), 30);
    ActorGameScriptExec::ActorGameScriptExec(v3, -1);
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
    ActorGameScriptExec::ActorGameScriptExec(v3, a1);
  }
  return v3;
}



// Constructor (0x829990):
int (**ActorGameScriptExec::ActorGameScriptExec(grapher::ActorBase::Self *a1, unsigned int a2))(int)
{
  ActorGamePlayerRemoveItem::ActorGamePlayerRemoveItem(a1, a2);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205BA28);
  return (int (**)(int))(uintptr_t)(&off_205BA28);
}
// ----------------------------------------------------------------------------
// Function: ActorGameScriptExec::Destroy  (binary VA: 0x0)
// Original: ActorGameScriptExec::~ActorGameScriptExec
// ----------------------------------------------------------------------------
int ActorGameScriptExec::Destroy(grapher::ActorBase::Self *a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205BA28);
  { ActorGameBase::Destroy(a1); return 0; }
}

// ----------------------------------------------------------------------------
// Function: sub_8205F0  (binary VA: 0x0)
// Original: sub_8205F0
// ----------------------------------------------------------------------------
void sub_8205F0(grapher::ActorBase::Self *a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_205BA28);
  ActorGameBase::Destroy(a1);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_824CD0  (binary VA: 0x0)
// Original: sub_824CD0
// ----------------------------------------------------------------------------
int sub_824CD0(grapher::ActorBase::Self *a1)
{
  uint32_t *v1;
  uint32_t *v3;
  void *v4;
  int v5;
  int v6;
  uint32_t *v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15[4];

  sub_84C720(a1);
  grapher::ActorBase::SetArraySize(a1, 3, 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v8), "ScriptExec", (int)(uintptr_t)(&v5));
  grapher::ActorBase::SetDisplayName(a1, &v8);
  g4_std::string::Destroy(&v8);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v9), (char *)&unk_1B15112, (int)(uintptr_t)(&v5) + 1);
  grapher::ActorBase::SetCategoryName(a1, &v9);
  g4_std::string::Destroy(&v9);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v13), "In", (int)(uintptr_t)(&v6) + 1);
  grapher::ActorBase::AddPin(a1, 0, &v13, 1, -1);
  g4_std::string::Destroy(&v13);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v14), "Out", (int)(uintptr_t)(&v6) + 2);
  grapher::ActorBase::AddPin(a1, 1, &v14, 0, -1);
  g4_std::string::Destroy(&v14);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v15), "Completed", (int)(uintptr_t)(&v6) + 3);
  grapher::ActorBase::AddPin(a1, 2, v15, 0, -1);
  g4_std::string::Destroy(v15);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v12), "Script to execute", (int)(uintptr_t)(&v6));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v10), "Object", (int)(uintptr_t)(&v5) + 2);
  v1 = (uint32_t *)gll_operator_new(8u, (int)(uintptr_t)("../../../../../lib/grapher/inc/grapher/Core/Any.h"), 104);
  *v1 = (uint32_t)(uintptr_t)(&off_205C408);
  v1[1] = (uint32_t)(uintptr_t)(&dword_213B814);
  v3 = v1;
  grapher::HolderT_string_e830be::From(v1, &unk_20D67EC);
  v7 = v3;
  v4 = (void *)sub_4EBBF0(0x10u, 1);
  grapher::ActorVariable::Construct(v4, &v10, 4, &v7);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v11), "Script name", (int)(uintptr_t)(&v5) + 3);
  grapher::ActorBase::AddProperty((int)(uintptr_t)(a1), 0, (int)(uintptr_t)(&v11), v4, 1, 1, (int)(uintptr_t)(&v12), 3);
  g4_std::string::Destroy(&v11);
  if ( v7 != nullptr )
    G4_VCALL<void>(v7, 44);
  g4_std::string::Destroy(&v10);
  { g4_std::string::Destroy(&v12); return 0; }
}

// ----------------------------------------------------------------------------
// Function: sub_8347D0  (binary VA: 0x0)
// Original: sub_8347D0
// ----------------------------------------------------------------------------
int sub_8347D0(grapher::ActorBase::Self *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_8347d0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_834450  (binary VA: 0x0)
// Original: sub_834450
// ----------------------------------------------------------------------------
int sub_834450(grapher::ActorBase::Self *a1, grapher::ActorContext::Self *a2)
{
  uint16_t v2[3];
  int v3;
  uint8_t v4[4];
  int v5;
  int v6;
  int v7[8];


  sub_837C70((uint32_t *)(v4), (int)(uintptr_t)(a1), (grapher::ActorVariable::Self *)(uintptr_t)grapher::ActorBase::GetVariable((grapher::ActorBase::Self *)(a1), 0), a2, 0, 0, 0, 0, 0, 0, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v3), "END_", (int)(uintptr_t)(v2));
  g4_std::string::construct_copy(&v2[1], &v3);
  g4_std::string::append_str(&v2[1], v4);
  g4_std::string::Destroy(&v3);
  g4_std::string::Destroy(v4);
  if ( byte_20D5B50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5B50) != 0 )
  {
    grapher::ActorManager::Construct((grapher::ActorManager::Self *)&unk_20D5B60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5B50);
    __cxa_atexit((void (*)(void *))grapher::ActorManager::Destroy, &unk_20D5B60, &unk_20D1280);
  }
  if ( (uint8_t)grapher::ActorManager::IsActorRegisteredForManualEvent(&unk_20D5B60, &v2[1], a1, 2) != 0 )
  {
    if ( byte_20D5B50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5B50) != 0 )
    {
      grapher::ActorManager::Construct((grapher::ActorManager::Self *)&unk_20D5B60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5B50);
      __cxa_atexit((void (*)(void *))grapher::ActorManager::Destroy, &unk_20D5B60, &unk_20D1280);
    }
    grapher::ActorManager::DeregisterActorForManualEvent(&unk_20D5B60, &v2[1]);
  }
  if ( dword_20DA2A0 == 0 )
  {

    sub_837C70((uint32_t *)(&v5), (int)(uintptr_t)(a1), (grapher::ActorVariable::Self *)(uintptr_t)grapher::ActorBase::GetVariable((grapher::ActorBase::Self *)(a1), 0), nullptr, 0, 0, 0, 0, 0, 0, 0);
    v6 = (int)(uintptr_t)(&dword_213B814);
    sub_1939B80(&v6, *(uint32_t *)(v5 - 12) + 10);
    g4_std::string::append((int)(uintptr_t)(&v6), "COMPLETED_", 0xAu);
    g4_std::string::append_str(&v6, &v5);
    g4_std::string::assign_str(&v2[1], &v6);
    g4_std::string::Destroy(&v6);
    g4_std::string::Destroy(&v5);
    if ( byte_20D5B50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5B50) != 0 )
    {
      grapher::ActorManager::Construct((grapher::ActorManager::Self *)&unk_20D5B60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5B50);
      __cxa_atexit((void (*)(void *))grapher::ActorManager::Destroy, &unk_20D5B60, &unk_20D1280);
    }
    if ( (uint8_t)grapher::ActorManager::IsActorRegisteredForManualEvent(&unk_20D5B60, &v2[1], a1, 2) != 0 )
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(v7), *(char **)&v2[1], (int)(uintptr_t)(v2) + 1);
      if ( byte_20D5B50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5B50) != 0 )
      {
        grapher::ActorManager::Construct((grapher::ActorManager::Self *)&unk_20D5B60);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5B50);
        __cxa_atexit((void (*)(void *))grapher::ActorManager::Destroy, &unk_20D5B60, &unk_20D1280);
      }
      grapher::ActorManager::DeregisterActorForManualEvent(&unk_20D5B60, v7);
      g4_std::string::Destroy(v7);
    }
  }
  return ((g4_std::string::Destroy(&v2[1])), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_834050  (binary VA: 0x0)
// Original: sub_834050
// ----------------------------------------------------------------------------
int sub_834050(grapher::ActorBase::Self *a1, int a2, grapher::ActorContext::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_834050)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}


