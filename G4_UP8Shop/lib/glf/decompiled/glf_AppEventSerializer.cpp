#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "glf_AppEventSerializer.h"



// recovered bodies (sources/Recovered)
extern "C" void g4r_c74ac0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_c740e0(void);
extern "C" void g4r_c74b70(void);
extern "C" void g4r_c7a7c0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_c740e0(void);
extern "C" void g4r_c74b70(void);
extern "C" void g4r_c7a7c0(void);

// ----------------------------------------------------------------------------
// Function: glf::AppEventSerializer::StaticTextSerialize  (binary VA: 0xc740e0)
// Original: glf::AppEventSerializer::StaticTextSerialize
// ----------------------------------------------------------------------------
int glf::AppEventSerializer::StaticTextSerialize(int a1, uint16_t *a2, uint16_t a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_c740e0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glf::AppEventSerializer::StaticTextUnserialize  (binary VA: 0xc747b0)
// Original: glf::AppEventSerializer::StaticTextUnserialize
// ----------------------------------------------------------------------------
unsigned int glf::AppEventSerializer::StaticTextUnserialize(uint16_t *a1, uint16_t a2, int a3, unsigned int a4)
{
  int v7;
  uint16_t v8;
  glf::InputManager::Self *v9;
  int v10;
  int v11;
  unsigned int result;
  glf::InputManager::Self *InputMgr;
  int v14;
  int v15;
  int v16;
  glf::App::Self *Instance;
  uint32_t *v18;
  glf::InputManager::Self *v19;
  int v20;
  int v21;
  int v22;
  glf::InputManager::Self *v23;
  int v24;
  int v25;
  int v26;
  glf::App::Self *v27;
  uint16_t screenPos[2];
  uint32_t *tokenStr;
  unsigned int devIdx;
  float normPos[2];

  *a1 = a2;
  tokenStr = &dword_213B814;
  v7 = sub_19056D0(a3, &tokenStr);
  sub_19150E0(v7, a4);
  v8 = *a1;
  if ( *a1 > 0xCDu )
  {
    if ( v8 < 0xD5u )
      goto LABEL_5;
    if ( v8 > 0xD7u )
    {
      if ( v8 <= 0xDAu )
      {
        sub_1914710(a3, &devIdx);
        InputMgr = (glf::InputManager::Self *)glf::GetInputMgr();
        *((uint32_t *)a1 + 1) = glf::InputManager::GetGamepad(InputMgr, devIdx);
        v14 = (int)(uintptr_t)(sub_1914710(a3, a1 + 8));
        v15 = (int)(uintptr_t)(sub_1915980(v14, a1 + 10));
        v16 = (int)(uintptr_t)(sub_1915AF0(v15, &normPos[0]));
        sub_1915AF0(v16, &normPos[1]);
        Instance = (glf::App::Self *)glf::App::GetInstance();
        glf::App::ConvertPosNormalizedScreenToScreen(screenPos, Instance, normPos);
        a1[14] = screenPos[0];
        a1[15] = screenPos[1];
        result = (unsigned int)(uintptr_t)(a1);
        goto LABEL_13;
      }
      goto LABEL_5;
    }
    sub_1914710(a3, &devIdx);
    v19 = (glf::InputManager::Self *)glf::GetInputMgr();
    *((uint32_t *)a1 + 1) = glf::InputManager::GetGamepad(v19, devIdx);
    v20 = (int)(uintptr_t)(sub_1914710(a3, a1 + 8));
    v21 = (int)(uintptr_t)(sub_1915AF0(v20, a1 + 10));
    v22 = (int)(uintptr_t)(sub_1915AF0(v21, a1 + 12));
    sub_1915AF0(v22, a1 + 14);
    result = (unsigned int)(uintptr_t)(a1);
  }
  else
  {
    if ( v8 >= 0xCCu )
    {
      sub_1914710(a3, &devIdx);
      v9 = (glf::InputManager::Self *)glf::GetInputMgr();
      *((uint32_t *)a1 + 1) = glf::InputManager::GetKeyboard(v9, devIdx);
      v10 = (int)(uintptr_t)(sub_19150E0(a3, a1 + 8));
      v11 = (int)(uintptr_t)(sub_1914710(v10, a1 + 10));
      sub_1914710(v11, a1 + 12);
      result = (unsigned int)(uintptr_t)(a1);
      goto LABEL_13;
    }
    if ( v8 == 101 )
      goto LABEL_12;
    if ( v8 <= 0x65u )
    {
      if ( v8 == 100 )
      {
LABEL_12:
        sub_1914710(a3, a1 + 2);
        result = (unsigned int)(uintptr_t)(a1);
        goto LABEL_13;
      }
LABEL_5:
      result = 0;
      goto LABEL_13;
    }
    if ( v8 < 0xC8u )
      goto LABEL_5;
    sub_1914710(a3, &devIdx);
    v23 = (glf::InputManager::Self *)glf::GetInputMgr();
    *((uint32_t *)a1 + 1) = glf::InputManager::GetMouse(v23, devIdx);
    v24 = (int)(uintptr_t)(sub_1914710(a3, a1 + 8));
    v25 = (int)(uintptr_t)(sub_1915AF0(v24, &normPos[0]));
    v26 = (int)(uintptr_t)(sub_1915AF0(v25, &normPos[1]));
    sub_1915AF0(v26, a1 + 12);
    v27 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::ConvertPosNormalizedScreenToScreen(screenPos, v27, normPos);
    a1[10] = screenPos[0];
    a1[11] = screenPos[1];
    result = (unsigned int)(uintptr_t)(a1);
  }
LABEL_13:
  v18 = tokenStr - 3;
  if ( tokenStr - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(tokenStr - 1, 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v18);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glf::AppEventSerializer::StaticTextUnserialize  (binary VA: 0xc74ac0)
// Original: glf::AppEventSerializer::StaticTextUnserialize
// ----------------------------------------------------------------------------
unsigned int glf::AppEventSerializer::StaticTextUnserialize(uint16_t *a1, int a2, unsigned int a3)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_c74ac0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glf::AppEventSerializer::StaticUnserialize  (binary VA: 0xc74b70)
// Original: glf::AppEventSerializer::StaticUnserialize
// ----------------------------------------------------------------------------
uint16_t * glf::AppEventSerializer::StaticUnserialize(uint16_t *a1, int a2, uint16_t *a3)
{
  return (uint16_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_c74b70)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glf::AppEventSerializer::StaticSerialize  (binary VA: 0xc7a7c0)
// Original: glf::AppEventSerializer::StaticSerialize
// ----------------------------------------------------------------------------
int glf::AppEventSerializer::StaticSerialize(glf::App::Self *a1, int16_t *a2, int16_t a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_c7a7c0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glf::AppEventSerializer::Destroy  (binary VA: 0xc7afe0)
// Original: glf::AppEventSerializer::~AppEventSerializer
// ----------------------------------------------------------------------------
void glf::AppEventSerializer::Destroy(glf::AppEventSerializer::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_206D830);
}

// ----------------------------------------------------------------------------
// Function: glf::AppEventSerializer::Destroy_eac7b230  (binary VA: 0xc7b230)
// Original: glf::AppEventSerializer::~AppEventSerializer
// ----------------------------------------------------------------------------
void glf::AppEventSerializer::Destroy_eac7b230(glf::AppEventSerializer::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_206D830);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glf::AppEventSerializer::Unserialize  (binary VA: 0xc7bad0)
// Original: glf::AppEventSerializer::Unserialize
// ----------------------------------------------------------------------------
uint16_t * glf::AppEventSerializer::Unserialize(const void *a1_ptr, uint16_t *a2, void *a3_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int a3 = (int)(uintptr_t)a3_ptr;
  uint16_t *EventFlags;

  EventFlags = (uint16_t *)glf::EventSerializer::GetEventFlags_eac740d0(a1, (int)(uintptr_t)(a2));
  return glf::AppEventSerializer::StaticUnserialize(a2, a3, EventFlags);
}

// ----------------------------------------------------------------------------
// Function: glf::AppEventSerializer::Serialize  (binary VA: 0xc7ce00)
// Original: glf::AppEventSerializer::Serialize
// ----------------------------------------------------------------------------
int glf::AppEventSerializer::Serialize(const void *a1_ptr, glf::App::Self *a2, int16_t *a3)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int16_t *EventFlags;

  EventFlags = (int16_t *)glf::EventSerializer::GetEventFlags(a1, (int)(uintptr_t)(a3));
  return glf::AppEventSerializer::StaticSerialize(a2, a3, *EventFlags);
}


