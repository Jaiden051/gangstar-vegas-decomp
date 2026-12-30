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
  uint16_t *v4;
  unsigned int v5;
  int v6;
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
  typedef unsigned int _g4_t_v28;
  typedef unsigned int _g4_t_v29;
  typedef unsigned int _g4_t_v30;
  typedef unsigned int _g4_t_v31;
  typedef unsigned int _g4_t_v32;
  typedef unsigned int _g4_t_v33;
  typedef uint32_t _g4_t_v34[4];
  typedef uint32_t *_g4_t_v35;
  typedef unsigned int _g4_t_v36;
  typedef float _g4_t_v37;
  typedef uint8_t _g4_t_v38[12];
  typedef uint16_t **_g4_t_v39;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v28)) > _g4_s0 ? (8u + sizeof(_g4_t_v28)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v29)) > _g4_s1 ? (8u + sizeof(_g4_t_v29)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v30)) > _g4_s2 ? (8u + sizeof(_g4_t_v30)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v31)) > _g4_s3 ? (8u + sizeof(_g4_t_v31)) : _g4_s3,
    _g4_s5 = (8u + sizeof(_g4_t_v32)) > _g4_s4 ? (8u + sizeof(_g4_t_v32)) : _g4_s4,
    _g4_s6 = (8u + sizeof(_g4_t_v33)) > _g4_s5 ? (8u + sizeof(_g4_t_v33)) : _g4_s5,
    _g4_s7 = (12u + sizeof(_g4_t_v34)) > _g4_s6 ? (12u + sizeof(_g4_t_v34)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v35)) > _g4_s7 ? (32u + sizeof(_g4_t_v35)) : _g4_s7,
    _g4_s9 = (36u + sizeof(_g4_t_v36)) > _g4_s8 ? (36u + sizeof(_g4_t_v36)) : _g4_s8,
    _g4_s10 = (40u + sizeof(_g4_t_v37)) > _g4_s9 ? (40u + sizeof(_g4_t_v37)) : _g4_s9,
    _g4_s11 = (44u + sizeof(_g4_t_v38)) > _g4_s10 ? (44u + sizeof(_g4_t_v38)) : _g4_s10,
    _g4_s12 = (56u + sizeof(_g4_t_v39)) > _g4_s11 ? (56u + sizeof(_g4_t_v39)) : _g4_s11
  };
  alignas(16) uint8_t _g4_sf[_g4_s12];
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 8u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 8u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 8u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 8u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 8u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 8u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 12u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 32u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 36u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 40u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 44u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 56u);

  v39 = &a1;
  v4 = a1;
  v5 = a4;
  v6 = a3;
  *a1 = a2;
  v28 = v5;
  v35 = &dword_213B814;
  v7 = sub_19056D0(v6, &v35);
  sub_19150E0(v7, v28);
  v8 = *v4;
  if ( *v4 > 0xCDu )
  {
    if ( v8 < 0xD5u )
      goto LABEL_5;
    if ( v8 > 0xD7u )
    {
      if ( v8 <= 0xDAu )
      {
        sub_1914710(v6, &v36);
        v30 = v36;
        InputMgr = (glf::InputManager::Self *)glf::GetInputMgr();
        *((uint32_t *)v4 + 1) = glf::InputManager::GetGamepad(InputMgr, v30);
        v14 = (int)(uintptr_t)(sub_1914710(v6, v4 + 8));
        v15 = (int)(uintptr_t)(sub_1915980(v14, v4 + 10));
        v16 = (int)(uintptr_t)(sub_1915AF0(v15, &v37));
        sub_1915AF0(v16, v38);
        Instance = (glf::App::Self *)glf::App::GetInstance();
        glf::App::ConvertPosNormalizedScreenToScreen(v34, Instance, &v37);
        *((uint32_t *)v4 + 7) = v34[0];
        result = (unsigned int)(uintptr_t)(v4);
        goto LABEL_13;
      }
      goto LABEL_5;
    }
    sub_1914710(v6, &v36);
    v31 = v36;
    v19 = (glf::InputManager::Self *)glf::GetInputMgr();
    *((uint32_t *)v4 + 1) = glf::InputManager::GetGamepad(v19, v31);
    v20 = (int)(uintptr_t)(sub_1914710(v6, v4 + 8));
    v21 = (int)(uintptr_t)(sub_1915AF0(v20, v4 + 10));
    v22 = (int)(uintptr_t)(sub_1915AF0(v21, v4 + 12));
    sub_1915AF0(v22, v4 + 14);
    result = (unsigned int)(uintptr_t)(v4);
  }
  else
  {
    if ( v8 >= 0xCCu )
    {
      sub_1914710(v6, &v36);
      v29 = v36;
      v9 = (glf::InputManager::Self *)glf::GetInputMgr();
      *((uint32_t *)v4 + 1) = glf::InputManager::GetKeyboard(v9, v29);
      v10 = (int)(uintptr_t)(sub_19150E0(v6, v4 + 8));
      v11 = (int)(uintptr_t)(sub_1914710(v10, v4 + 10));
      sub_1914710(v11, v4 + 12);
      result = (unsigned int)(uintptr_t)(v4);
      goto LABEL_13;
    }
    if ( v8 == 101 )
      goto LABEL_12;
    if ( v8 <= 0x65u )
    {
      if ( v8 == 100 )
      {
LABEL_12:
        sub_1914710(v6, v4 + 2);
        result = (unsigned int)(uintptr_t)(v4);
        goto LABEL_13;
      }
LABEL_5:
      result = 0;
      goto LABEL_13;
    }
    if ( v8 < 0xC8u )
      goto LABEL_5;
    sub_1914710(v6, &v36);
    v32 = v36;
    v23 = (glf::InputManager::Self *)glf::GetInputMgr();
    *((uint32_t *)v4 + 1) = glf::InputManager::GetMouse(v23, v32);
    v24 = (int)(uintptr_t)(sub_1914710(v6, v4 + 8));
    v25 = (int)(uintptr_t)(sub_1915AF0(v24, &v37));
    v26 = (int)(uintptr_t)(sub_1915AF0(v25, v38));
    sub_1915AF0(v26, v4 + 12);
    v27 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::ConvertPosNormalizedScreenToScreen(v34, v27, &v37);
    *((uint32_t *)v4 + 5) = v34[0];
    result = (unsigned int)(uintptr_t)(v4);
  }
LABEL_13:
  v18 = v35 - 3;
  if ( v35 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v35 - 1, 0xFFFFFFFF) <= 0 )
  {
    v33 = result;
    g4_std::string::Rep::M_destroy(v18);
    return v33;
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


