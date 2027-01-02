#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "grapher_ActorStart.h"

// ----------------------------------------------------------------------------
// Function: grapher::ActorStart::Loaded
// Binary VA: 0x13b2160
// ----------------------------------------------------------------------------
void grapher::ActorStart::Loaded()
{
  grapher::ActorVariable *variable;
  void *v2;
  int v3;
  char *v4;
  void *v5;
  void *v7;
  void *v8;
  int v9;
  uint32_t *v10;
  char *v11;
  void *v12;
  int v13;
  int v14;
  int v15;
  int v16;
  grapher::HolderT<int> *v17;
  char *v18;
  char *v19;
  grapher::HolderT<int> *v20;
  int v22;
  uint32_t *v23;
  int v24;
  int v25;
  uint32_t v26[1];
  int v27[1];
  const char *v28;
  const char *v29;
  int v30;
  int v31;
  int v32[1];

  variable = this->GetVariable(0);
  if ( byte_20D6700 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6700) != 0 )
  {
    new (&unk_20D6720) grapher::ActorContext("default");
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6700);
    __cxa_atexit((void (*)(void *))grapher::ActorContext::Destroy, &unk_20D6720, &unk_20D1280);
  }
  reinterpret_cast<grapher::ActorContext *>(&unk_20D6720)->LoadAVar(variable);
  if ( variable->m_type == grapher::ActorVariable::VAR_IRANDOM )
  {
    v27[0] = (int)(uintptr_t)(&dword_213B814);
    v12 = variable->m_value.m_holder;
    if ( v12 != nullptr )
      G4_VCALL<void>(v12, 32, v27);
    v13 = sub_1938090((int)(uintptr_t)(v27), "..", 0, 2u);
    if ( v13 == -1 )
    {
      v31 = 0;
      v20 = (grapher::HolderT<int> *)gll_operator_new(8u, "../../../../../lib/grapher/inc/grapher/Core/Any.h", 102);
      *(uint32_t *)v20 = (uint32_t)(uintptr_t)(&off_205C508);
      grapher::HolderT_int_id_fe4c74::From(v20, &v31);
      v26[0] = (uint32_t)(uintptr_t)(&dword_213B814);
      G4_VCALL<void>(v20, 32, v26);
      G4_VCALL<void>(v20, 44);
    }
    else
    {
      v24 = v13;
      sub_193A6F0(&v28, v27, 0, v13);
      if ( (unsigned int)(v24 + 2) > *(uint32_t *)(v27[0] - 12) )
        sub_1900210("basic_string::substr");
      sub_193A6F0(&v29, v27, v24 + 2, -1);
      v14 = atoi(v28);
      v15 = atoi(v29);
      v16 = v15;
      if ( v14 > v15 )
      {
        v16 = v14;
        v14 = v15;
      }
      v32[0] = lrand48() % (v16 - v14 + 1) + v14;
      v17 = (grapher::HolderT<int> *)gll_operator_new(8u, "../../../../../lib/grapher/inc/grapher/Core/Any.h", 102);
      *(uint32_t *)v17 = (uint32_t)(uintptr_t)(&off_205C508);
      grapher::HolderT_int_id_fe4c74::From(v17, v32);
      v26[0] = (uint32_t)(uintptr_t)(&dword_213B814);
      G4_VCALL<void>(v17, 32, v26);
      G4_VCALL<void>(v17, 44);
      v18 = (char *)(v29 - 12);
      if ( v29 - 12 != (const char *)dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)v29 - 1, 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v18);
      }
      v19 = (char *)(v28 - 12);
      if ( v28 - 12 != (const char *)dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)v28 - 1, 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v19);
      }
    }
    v11 = (char *)(v27[0] - 12);
    if ( (uint32_t *)(v27[0] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v27[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      goto LABEL_20;
    }
    goto LABEL_8;
  }
  if ( !grapher::IsGrapherModeOn(5u)
    && variable->m_type == grapher::ActorVariable::VAR_CONSTANT )
  {
    v8 = variable->m_value.m_holder;
    v9 = 0;
    if ( v8 != nullptr )
      v9 = G4_VCALL<int>(v8, 48);
    v29 = (const char *)&dword_213B814;
    if ( v9 != 0 )
    {
      v22 = v9;
      G4_VCALL<void>(v9, 32, &v29);
      G4_VCALL<void>(v22, 44);
    }
    v10 = (uint32_t *)gll_operator_new(8u, "../../../../../lib/grapher/inc/grapher/Core/Any.h", 104);
    *v10 = (uint32_t)(uintptr_t)(&off_205C408);
    v10[1] = (uint32_t)(uintptr_t)(&dword_213B814);
    v23 = v10;
    grapher::HolderT_string_e830be::From(v10, &v29);
    v26[0] = (uint32_t)(uintptr_t)(&dword_213B814);
    G4_VCALL<void>(v23, 32, v26);
    G4_VCALL<void>(v23, 44);
    v11 = (char *)(v29 - 12);
    if ( v29 - 12 != (const char *)dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)v29 - 1, 0xFFFFFFFF) <= 0 )
    {
LABEL_20:
      g4_std::string::Rep::M_destroy(v11);
      v4 = (char *)v26[0];
      goto LABEL_9;
    }
    goto LABEL_8;
  }
  v2 = variable->m_value.m_holder;
  v3 = 0;
  if ( v2 != nullptr )
    v3 = G4_VCALL<int>(v2, 48);
  v4 = (char *)&dword_213B814;
  v26[0] = (uint32_t)(uintptr_t)(&dword_213B814);
  if ( v3 != 0 )
  {
    G4_VCALL<void>(v3, 32, v26);
    G4_VCALL<void>(v3, 44);
LABEL_8:
    v4 = (char *)v26[0];
  }
LABEL_9:
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v30), v4, (int)(uintptr_t)(&v25));
  grapher::ActorManager::GetInstance()->RegisterActorForManualEvent(
    reinterpret_cast<char **>(&v30), this, 0);
  v5 = (void *)(v30 - 12);
  if ( (uint32_t *)(v30 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v30 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v5);
  }
  v7 = (void *)(v26[0] - 12);
  if ( (uint32_t *)(v26[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v26[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v7);
  }
}
